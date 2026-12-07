#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b590.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"

void sub_143c29e20(struct s_143c29e20_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v13, v15;
    struct s_143c29e20_32 *v3;
    struct s_143c29e20_33 *v4;
    uint32_t v5, v8, v9, v12;
    struct s_143c29e20_35 *v7;
    void *v10, *v11;
    struct s_140a0b590_0 *v14;
    struct s_140a0b590_0 *v16;
    uint8_t local_78[32];
    uint8_t local_58[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c29e20_32 *)sub_1407ba630(local_58);
    if (v3 == NULL) {
        return;
    }
    if (((a4 == 0) | a3) == 0) {
        v4 = (struct s_143c29e20_33 *)sub_144f3f020(v3->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        v5 = *(uint32_u *)(sub_140081ac0(v4->f0x30_64, v4->f0x40_64, a4) + 8);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            return;
        }
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            return;
        }
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) {
            return;
        }
        v9 = v7->f0x30_32;
        if ((v8 & v9) == v9) {
            v10 = (void *)v7->f0x0_64;
            if (v10 != NULL) {
                v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
                if ((uint32_t)sub_1401e85d0(v11) == a2) {
                    sub_140a0b590(v11); return;
                }
            }
        }
    } else {
        v12 = (uint32_t)sub_14522cfa0(v3, local_58, 6);
        if (v12 == 0) {
            return;
        }
        if (a3 == 0) {
            v13 = 0;
            do {
                v14 = *(ptr_u *)(local_78 + (v13 << 3) + 32);
                if (v14 == NULL) goto continue_b22;
                if ((uint32_t)sub_1401e85d0(v14) == a2) {
                    sub_140a0b590(v14);
                    return;
                }
            continue_b22:
                v13 = v13 + 1;
            } while (v12 != v13);
        } else {
            v15 = 0;
            do {
                v16 = *(ptr_u *)(local_78 + (v15 << 3) + 32);
                if (v16 == NULL) goto continue_b9;
                if ((uint32_t)sub_1401e85d0(v16) == a2) {
                    sub_140a0b590(v16);
                }
            continue_b9:
                v15 = v15 + 1;
            } while (v12 != v15);
        }
    }
    return;
}
