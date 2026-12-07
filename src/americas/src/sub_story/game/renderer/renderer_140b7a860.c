#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7a860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b06f0.h"
#include "americas/src/sub_story/game/audio/audio_140323c20.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b7aae0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7530.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97680.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_140b7a860(void)
{
    int32_t v1;
    void *v2, *v8;
    uint64_t v3;
    uint32_t v4, v6, v7;
    struct s_140b7a860_32 *v5;

    sub_1400b06f0(1, 0);
    v1 = *(uint32_u *)&g_149588ad4;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        sub_140b7a920(*(uint64_u *)&g_149975a40); return;
    }
    v2 = *(ptr_u *)&g_149588ad8;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)(v2 + (v3 << 2));
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0) {
                if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        sub_140b7a9a0(sub_144f12500(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156)), 0);
                        v2 = *(ptr_u *)&g_149588ad8;
                    }
                }
            }
        }
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) break;
    }
    sub_140b7a920(*(uint64_u *)&g_149975a40); return;
}

void sub_140b7a920(struct s_140b7a920_0 *a1)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (__builtin_expect(!!(a1->f0x8070_16 != 0), 0)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = a1->f0x8068_64 + v1;
            v4 = (void *)(v3 + 23);
            ((fn_t)*(uint64_u *)(v3 + 88))((uint64_t)v4 & 0xfffffffffffffff0, *(uint64_u *)v3, v4);
            v2 = v2 + 1;
            v1 = v1 + 112;
            if (v2 >= a1->f0x8070_16) break;
        }
    }
    a1->f0x8070_16 = 0;
    a1->f0x0_8 = 254;
    a1->f0x20_64 = 0;
    a1->f0x11_8 = 0;
    a1->f0x8060_8 = 0;
    return;
}

uint64_t sub_140b7a9a0(struct s_140b7a9a0_0 *a1, uint8_t a2)
{
    uint64_t v1, v4, v15;
    struct s_144f979d0_0 *v2;
    uint128_t v3;
    void *v5, *v13;
    uint8_t v6, v7, v8, v9, v10, v11, v12, v14, v17;
    struct s_140323c20_0 *v16;

    v1 = a1->f0x8_64;
    sub_144eb7530((void *)a1 + 80);
    v2 = (struct s_144f979d0_0 *)a1->f0x30_64;
    sub_140b7aae0(v2);
    ((int8_t (*)(FD_ANYARGS))sub_144f7b570)(a1, 2 - (uint32_t)a2,   &v3);
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v5 = (void *)v2 + v4;
    v6 = *(uint8_t *)(v5 + 24);
    if (__builtin_expect(!!(v6 == 30), 0)) {
        v7 = *(uint8_t *)(v5 + 25);
        if (v7 != 30) {
            v8 = v7;
        } else {
            v9 = *(uint8_t *)(v5 + 26);
            if (v9 != 30) {
                v8 = v9;
            } else {
                v10 = *(uint8_t *)(v5 + 27);
                if (v10 != 30) {
                    v8 = v10;
                } else {
                    v11 = *(uint8_t *)(v5 + 28);
                    if (v11 != 30) {
                        v8 = v11;
                    } else {
                        v12 = *(uint8_t *)(v5 + 29);
                        if (v12 == 30) {
                            v13 = NULL;
                            goto L_b2;
                        }
                        v8 = v12;
                    }
                }
            }
        }
    } else {
        v8 = v6;
    }
    v13 = *(ptr_u *)((void *)v2 + ((uint64_t)v8 << 3) + 160);
L_b2:
    v14 = *(uint8_t *)(v13 + 281);
    if ((v14 & 0x10) == 0 && ((*(uint8_t *)(v13 + 278) == 0 && (*(uint8_t *)(v13 + 282) & 8) != 0) || (v14 & 8) != 0)) {
        v15 = v1 & 0xfffffffffffffff0;
        v16 = (struct s_140323c20_0 *)sub_1450f21c0(*(uint32_u *)(v15 + 156));
        if (v16 != NULL) {
            sub_140323c20(v16);
        }
        v17 = (uint8_t)sub_144ead9f0(*(uint32_u *)(*(uint64_u *)(v15 + 32) + 612)) ^ 1;
        v13 = (void *)sub_144f979d0(v2, v3, 1, *(uint64_u *)(*(uint64_u *)&g_149975a40 + 24), v17);
    }
    return (uint64_t)v13;
}
