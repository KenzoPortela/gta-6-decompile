#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141522000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/streaming/streaming_140511140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vfx/vfx_1456d02e0.h"

uint64_t sub_141522000(struct s_141522000_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_141522000_32 *v5;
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
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 57) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 156);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_141522160(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1c0));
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

void sub_141522160(void *a1)
{
    sub_141522170(((struct s_140054850_0 *)(((char *)(a1)) + 88))); return;
}

void sub_141522170(struct s_141522170_0 *a1)
{
    uint64_t v1, v2;

    sub_1415221d0(a1);
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1415221d0(struct s_1415221d0_0 *a1)
{
    uint32_t v1, v5, v9, v11, v12;
    void *v2, *v6, *v13, *v14;
    uint64_t v3, v4, v7, v8;
    struct s_1415221d0_32 *v10;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        for (;;) {
            sub_1456d02e0(*(uint32_u *)(((char *)(v2)) + v4));
            v4 = v4 + 4;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v5 = a1->f0x14_32;
    if (v5 == 0) {
        a1->f0x14_32 = 0;
        return;
    }
    v6 = (void *)a1->f0x18_64;
    v7 = (uint64_t)v5 << 2;
    v8 = 0;
    for (;;) {
        v9 = *(uint32_u *)(((char *)(v6)) + v8);
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = ((char *)(v13)) + v11 * v10->f0x8_32;
                        if ((uint8_t)sub_144f40610(*(uint32_u *)(((char *)(v14)) + 156)) != 0) {
                            ((struct class_1462e6510 *)((struct class_1462e6510 *)v14))->class_14633e180__vf79_off1();
                        }
                    }
                }
            }
        }
        v8 = v8 + 4;
        if (v7 == v8) break;
    }
    a1->f0x14_32 = 0;
    return;
}
