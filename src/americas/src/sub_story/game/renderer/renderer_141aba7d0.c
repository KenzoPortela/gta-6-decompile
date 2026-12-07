#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aba7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"

void sub_141aba7d0(struct class_1463c9130 *a1, struct s_141aba830_1 *a2, struct s_141aba7d0_2 *a3, struct s_141aba7d0_3 *a4)
{
    if (a3 != NULL) {
        sub_141aba830(a1, a2, a3->f0x8_32, a3->f0xc_32);
    }
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        sub_141aba830(a1, a2, a4->f0x8_32, a4->f0xc_32);
    }
    a1->f0x4fe_8 = a1->f0x4fe_8 | 0x40;
    return;
}

void sub_141aba830(struct class_1463c9130 *a1, struct s_141aba830_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1452fbe00_1 *v1;

    v1 = (struct s_1452fbe00_1 *)sub_144f3f020(a2->f0x9c_32);
    if (__builtin_expect(!!(((a3 == 0) & (v1 != NULL)) != 1), 0)) {
        return;
    }
    if (__builtin_expect(!!(a4 != 2), 1)) {
        if (__builtin_expect(!!(a4 != 3), 1)) {
            if (a4 != 1) {
                return;
            }
            sub_1430b5220(a1, a2, v1); return;
        }
        sub_1430b5220(a1, a2, v1);
    }
    sub_141aba8d0(a1, a2, v1); return;
}

void sub_141aba8d0(struct class_1463c9130 *a1, struct s_141779710_0 *a2, struct s_1452fbe00_1 *a3)
{
    uint32_t v1, v3, v4, v7, v10, v11, v14;
    struct s_141aba8d0_32 *v2;
    uint64_t v5, v6, v8, v12, v13;
    struct s_141aba8d0_34 *v9;
    uint8_t local_98[48];
    uint8_t local_68[48];

    v1 = a1->f0x380_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v2->f0x0_64;
            if (v5 != 0) {
                v6 = v3 * v2->f0x8_32;
                sub_1452fbe00(local_98, a3);
                sub_1400b2e00(local_98, local_68, 0xe4b1cf68, 1, 0);
                v7 = *(uint32_u *)(sub_144f3f090(local_68) + 8);
                v8 = (uint64_t)v7 & 0x1ffff;
                if (__builtin_expect(!!(v8 != 0x1ffff), 0)) {
                    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
                    if (v9 != NULL) {
                        v10 = v9->f0x30_32;
                        v11 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                        if (v5 + v6 == ((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0)) {
                            v12 = a1->f0x3f8_32;
                            sub_1430b53b0(a1, a2, 2, v12);
                            return;
                        }
                    }
                }
            }
        }
    }
    v13 = sub_141779710(a2, a3, 0, 1, 0);
    v14 = a1->f0x3f8_32;
    if (__builtin_expect(!!((((uint32_t)v13 == v14) | ((uint32_t)v13 == 0)) == 0), 0)) {
        a1->f0x4f8_8 = a1->f0x4f8_8 | 0x40;
        return;
    }
    v12 = v14;
    sub_1430b53b0(a1, a2, 2, v12);
    return;
}
