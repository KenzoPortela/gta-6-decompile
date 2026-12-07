#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416cfbc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_140675a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa770.h"
#include "americas/src/sub_story/game/physics/physics_1416cff10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_1416cfbc0(struct s_1416cfbc0_0 *a1, uint32_t a2, struct s_1416cfdb0_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_1416cfbc0_32 *v5;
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
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 20) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 196);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_1416cfdb0(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aada0));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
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

void sub_1416cfd20(struct s_1416cfd20_0 *a1, struct s_1416cfd20_1 *a2)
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
    ((struct class_146544790 *)((struct class_146544790 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_146544790::vf2()
{
    struct s_1416cff10_0 *v1;

    v1 = (struct s_1416cff10_0 *)this->f0x310_64;
    if (v1 != NULL) {
        sub_1416cff10(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 240);
        this->f0x310_64 = 0;
    }
    return;
}

void sub_1416cfdb0(struct s_1416cfdb0_0 *a1)
{
    uint64_t v1, v4;
    struct s_144e510e0_0 *v2;
    uint32_t v3;

    a1->f0x34c_32 = 0;
    v1 = a1->f0x350_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x348_32 = 0;
    a1->f0x350_64 = 0;
    sub_1416cff10(((struct s_1403b7d80_0 *)(((char *)((void *)a1)) + 32)));
    v2 = (struct s_144e510e0_0 *)a1->f0x18_64;
    v3 = a1->f0x14_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        do {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
        v2 = (struct s_144e510e0_0 *)a1->f0x18_64;
    }
    a1->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}
