#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1406bcb70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1406bc0f0.h"
#include "americas/src/sub_story/game/camera/camera_1406bc8a0.h"
#include "americas/src/sub_story/game/camera/camera_1406bcd50.h"
#include "americas/src/sub_story/game/control/control_140c3b8f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1406bcb70(struct s_1406bcb70_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v9, v11, v13, v16;
    struct s_1406bcb70_32 *v3;
    struct s_1406bcb70_33 *v5;
    uint32_t v6, v7, v8, v10, v12, v15;
    bool v14;
    void *v17;

    v1 = a2;
    v2 = v1 << 3;
    v3 = *(ptr_u *)(a1->f0x8_64 + v2);
    sub_1406bccd0(v3);
    sub_1406bcc90(v3->f0x10_64);
    v4 = *(uint64_u *)&g_1492def88 + ((uint64_t)v3->f0x9c_32 << 2) + 40;
    *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
    sub_1406bcd50(v3);
    v5 = *(ptr_u *)&g_14a02e2d0;
    v6 = ((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        if (v9 != v13) {
            v9 = v14 ? v9 : v13;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, v3);
    }
    v15 = a1->f0x4_32 - 1;
    if (v15 == a2) {
        v16 = v15;
    } else {
        v17 = (void *)a1->f0x8_64;
        v16 = *(uint64_u *)(v17 + ((uint64_t)v15 << 3));
        *(uint64_u *)(v17 + v2) = v16;
        v1 = a1->f0x4_32 - 1;
    }
    a1->f0x4_32 = v1;
    return v16;
}

void sub_1406bcc90(struct s_1406bcc90_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    a1->f0x24_8 = 1;
    sub_1406bccb0(a1, 0); return;
}

struct s_1406bccb0_16 *sub_1406bccb0(void *a1, uint8_t a2)
{
    struct s_1406bccb0_16 *v1;

    v1 = (struct s_1406bccb0_16 *)sub_1406bcd00(a1);
    if (v1 != NULL) {
        v1->f0x30_8 = a2;
    }
    return v1;
}

void sub_1406bccd0(struct s_1406bccd0_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x18_16;
    if (v1 <= 2047) {
        sub_140c3b8f0(v1);
        a1->f0x18_16 = 0xffff;
    }
    return;
}

void *sub_1406bcd00(uint64_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    sub_140004b40(&g_1476d5b90);
    v1 = *(uint16_u *)&g_149096d00;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149096cf8;
        v3 = v1;
        do {
            if (*(uint64_u *)(v2 + 8) == a1) {
                sub_144d9dab0(&g_1476d5b90);
                return v2;
            }
            v2 = v2 + 64;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v2 = NULL;
    sub_144d9dab0(&g_1476d5b90);
    return v2;
}
