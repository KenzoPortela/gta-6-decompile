#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450385b0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"

int32_t sub_140086d80(struct s_140086d80_0 *a1, uint8_t a2)
{
    struct s_140086d80_32 *v1;
    uint32_t v2, v4, v8, v11, v13, v20;
    uint8_t v3, v18;
    struct s_140086d80_33 *v5;
    struct s_140086d80_34 *v6;
    struct s_1450385b0_0 *v7;
    struct s_140086d80_39 *v9;
    struct s_140086d80_40 *v10;
    struct s_140086d80_35 *v12;
    void *v14;
    uint64_t v15, v16;
    struct s_140086d80_36 *v17;
    struct s_140086d80_37 *v19;

    v1 = (struct s_140086d80_32 *)a1->f0x28_64;
    if (v1 == NULL) {
    L_b19:
        v2 = 0;
    L_b20:
        return v2;
    }
    v3 = a1->f0x30_8;
    if (v3 == 2) {
        v4 = a1->f0x9c_32;
        v5 = (struct s_140086d80_33 *)sub_144e681d0(v4);
        if (v5 == NULL) {
            return 0;
        }
        if (v5->f0x304_32 == 0) {
            return 0;
        }
        if (v5->f0x169_8 != 1) {
            return 0;
        }
        v6 = (struct s_140086d80_34 *)sub_144e34680(v4);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct s_1450385b0_0 *)v6->f0x10_64;
        if (v7 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1450385b0(v7) == 0) {
            v8 = (uint32_t)sub_1452f8e30(v1->f0x854_32, v1->f0xb14_16, 1);
            if (((v8 == 0) | a2) != 0) {
                if (v8 != 0) {
                    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                }
                return 0;
            }
        } else if (a2 != 0) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_140452090(*(uint64_u *)(a1->f0x20_64 + 672)) == 0) {
            a1 = (struct s_140086d80_0 *)__clobbered_rcx;
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        v9 = (struct s_140086d80_39 *)sub_144e2a2d0(a1->f0x9c_32);
        if (v9 == NULL) {
            return 0;
        }
        v10 = (struct s_140086d80_40 *)v9->f0x30_64;
        if (v10 == NULL || v10->f0x408_32 == 0) {
            return 0;
        }
        if (v10->f0x40c_32 == 0) {
            return 0;
        }
        a1 = (struct s_140086d80_0 *)__clobbered_rcx;
    } else {
        if (v3 != 4) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        if (v1->f0x138_8 == 17 && v1->f0xa60_8 != 0) {
            return 0;
        }
        if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        v11 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v11, v11 >> 16) != 0) {
            a1 = (struct s_140086d80_0 *)__clobbered_rcx;
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        if (a1->f0x80_64 == 0) {
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        v12 = (struct s_140086d80_35 *)sub_145162130(a1->f0x9c_32);
        if (v12 == NULL) {
            a1 = (struct s_140086d80_0 *)__clobbered_rcx;
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        if ((v12->f0x59_8 & 4) == 0) goto L_b19;
        a1 = (struct s_140086d80_0 *)(v12->f0x18_64 | v12->f0x10_64 | v12->f0x20_64);
        if (a1 != NULL && (v12->f0x58_8 & 1) == 0) {
            v13 = v12->f0x3c_32;
            if (v13 != 0) {
                v14 = (void *)v12->f0x40_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                do {
                    v17 = *(ptr_u *)(v14 + v16);
                    if (v17->f0x28_64 == 0) {
                        v18 = v17->f0x30_8;
                        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3));
                        v20 = (uint32_t)(((uint64_t)v17 - v19->f0x0_64) / v19->f0x8_32) << 2;
                        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v18 << 4)) + ((uint64_t)(v20 >> 5) << 2)) >> (v20 & 0x1f)) & 1) {
                            v2 = 0;
                            goto L_b20;
                        }
                        a1 = NULL;
                    }
                    v16 = v16 + 8;
                } while (v15 != v16);
            }
        }
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}
