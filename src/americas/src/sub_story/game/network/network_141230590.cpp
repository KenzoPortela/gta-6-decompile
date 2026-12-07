#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141230590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_140557010.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/scene/scene_140ec0cc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

uint64_t sub_141230590(struct s_141230590_0 *a1, uint32_t a2, struct s_1412306f0_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_141230590_32 *v5;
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
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 76) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 175);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_1412306f0(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab270));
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

void sub_1412306f0(struct s_1412306f0_0 *a1)
{
    struct s_1412306f0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v8, v9, v17, v18, v19, v20;
    struct s_1450cb0e0_0 *v5;
    void *v6, *v10, *v11, *v12, *v13, *v14, *v15;
    uint32_t v7, v16;

    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    a1->f0xe8_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x100_64 != 0) {
        v1 = (struct s_1412306f0_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 232)));
        if (v1 != NULL) {
            v2 = a1->f0xf8_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0xf0_64 + (v3 << 2)), a1->f0x100_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0xf8_16 = 0;
    a1->f0x108_64 = 0;
    a1->f0xe8_64 = (uint64_t)&g_146187b70;
    if (a1->f0xfa_16 != 0) {
        v4 = a1->f0xf0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)a1 + 200)))->dtor();
    a1->f0xa0_64 = (uint64_t)&g_14652d500;
    v5 = (struct s_1450cb0e0_0 *)a1->f0xc0_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 192);
    }
    a1->f0xc0_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&a1->f0xa0_64))->dtor();
    v6 = (void *)a1->f0x90_64;
    v7 = a1->f0x88_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 * 656 + (uint64_t)v6;
        do {
            v9 = 0;
            do {
                v10 = ((char *)(v6)) + v9;
                if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b20;
                *(uint8_t *)v10 = 128;
                v11 = ((char *)(v6)) + v9 * 40;
                v12 = ((char *)(v11)) + 40;
                v13 = ((char *)(v11)) + 48;
                v14 = *(ptr_u *)v13;
                v15 = ((char *)(v11)) + 44;
                v16 = *(uint32_u *)v15;
                if (v16 != 0) {
                    v17 = (uint64_t)v16 << 5;
                    do {
                        sub_140e6c1c0(v14);
                        v14 = ((char *)(v14)) + 32;
                        v17 = v17 - 32;
                    } while (v17 != 0);
                    v14 = *(ptr_u *)v13;
                }
                *(uint32_u *)v15 = 0;
                if (v14 != NULL) {
                    sub_144d9c130(((uint64_t)(v14)));
                }
                *(uint32_u *)v12 = 0;
                *(uint64_u *)v13 = 0;
            continue_b20:
                v9 = v9 + 1;
            } while (v9 != 16);
            v6 = ((char *)(v6)) + 656;
        } while ((uint64_t)v6 != v8);
        v6 = (void *)a1->f0x90_64;
    }
    a1->f0x8c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x7c_32 = 0;
    v18 = a1->f0x80_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x6c_32 = 0;
    v19 = a1->f0x70_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x5c_32 = 0;
    v20 = a1->f0x60_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    return;
}
