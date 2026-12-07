#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

uint64_t sub_14094d340(struct s_14094d340_0 *a1, uint32_t a2, struct s_14094d540_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_14094d340_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 18) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 117);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_14094d540(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974c88));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v9 = v5->f0x20_64;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_14094d4a0(struct s_14094d4a0_0 *a1, struct s_14094d4a0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_14651efb0 *)((struct class_14651efb0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_14651efb0::vf2()
{
    sub_14094d510(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156)); return;
}

void sub_14094d510(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        *(uint8_t *)(*(uint64_u *)&g_147c331c8 + v1) = 0;
        *(uint8_t *)(*(uint64_u *)&g_147c331d8 + v1) = 0;
    }
    return;
}

void sub_14094d540(struct s_14094d540_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    void *v2;

    sub_14094d5c0(((struct s_14094d5c0_0 *)(a1)), 0);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x168_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 360);
    }
    a1->f0x168_64 = 0;
    a1->f0xd8_64 = 16;
    a1->f0x90_64 = 16;
    sub_1450422a0(((struct s_140d885d0_0 *)(((char *)((void *)a1)) + 108)));
    v2 = (void *)a1->f0x20_64;
    if (v2 != NULL) {
        sub_14094d5e0(((struct s_14034fa30_0 *)(*(uint64_u *)v2)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32); return;
    }
    return;
}

void sub_14094d5c0(struct s_14094d5c0_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0x15a_8 != a2), 0)) {
        a1->f0x15a_8 = a2;
        *(uint32_u *)&g_14926abe0 = *(uint32_u *)&g_14926abe0 + (((uint32_t)a2 - 1) | 1);
    }
    return;
}

void sub_14094d5e0(struct s_140995a30_0 *a1)
{
    if (a1 != NULL) {
        sub_140995a30(a1); return;
    }
    return;
}
