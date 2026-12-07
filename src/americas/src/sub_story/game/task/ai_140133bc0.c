#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140133bc0.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t sub_140133bc0(struct s_140133bc0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v6, v11;
    struct s_140133bc0_32 *v2;
    struct s_140133bc0_33 *v3;
    uint64_t v5, v10;
    struct s_140133bc0_34 *v7;
    struct s_140133bc0_35 *v8;
    uint8_t v9, v13;
    struct s_140133bc0_36 *v12;
    uint8_t local_58[52];
    uint32_t local_24;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140133bc0_32 *)sub_144e24670(v1);
    if (v2 != NULL && (v2->f0x12_8 & 2) != 0) {
        return 0;
    }
    v3 = (struct s_140133bc0_33 *)sub_144db7a10(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x4bc_32;
    if (v4 == 0) {
        return 0;
    }
    if (v4 != 1) {
        memcpy(&local_24, (void *)v3 + 1216, (uint64_t)v4 << 2);
    } else {
        local_24 = v3->f0x4c0_32;
    }
    if (a2 == 0) {
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(local_58 + (v5 << 2) + 52);
            if (v6 == 0) goto continue_b15;
            v7 = (struct s_140133bc0_34 *)sub_144f1f810(v6);
            if (v7 == NULL) goto continue_b15;
            v8 = (struct s_140133bc0_35 *)sub_144f93d60(v7->f0x24_32, v7->f0x28_64, 194);
            if (v8 == NULL) goto continue_b15;
            if (v8->f0x44_32 != 0) {
                return 1;
            }
            if (v8->f0x1a_8 != 1) goto continue_b15;
            if (v8->f0x1b_8 != 0) {
                return 1;
            }
            v9 = a1->f0xfa_8 - 5;
            if (v9 < 2) {
                v8 = (struct s_140133bc0_35 *)(((uint64_t)v8 & 0xffffffffffffff00) | v9);
                return 1;
            }
        continue_b15:
            v5 = v5 + 1;
            if (v4 == v5) {
                return 0;
            }
        }
    }
    v10 = 0;
    for (;;) {
        v11 = *(uint32_u *)(local_58 + (v10 << 2) + 52);
        if (v11 != 0) {
            v12 = (struct s_140133bc0_36 *)sub_144f1f810(v11);
            if (v12 != NULL) {
                v8 = (struct s_140133bc0_35 *)sub_144f93d60(v12->f0x24_32, v12->f0x28_64, 194);
                if (v8 != NULL) {
                    if (v8->f0x44_32 != 0) {
                        return 1;
                    }
                    if (v8->f0x1a_8 == 1 && v8->f0x18_8 == 1) {
                        if (v8->f0x1b_8 != 0) {
                            return 1;
                        }
                        v13 = a1->f0xfa_8 - 5;
                        if (v13 < 2) {
                            v8 = (struct s_140133bc0_35 *)(((uint64_t)v8 & 0xffffffffffffff00) | v13);
                            return 1;
                        }
                    }
                }
            }
        }
        v10 = v10 + 1;
        if (v4 == v10) break;
    }
    return 0;
}
