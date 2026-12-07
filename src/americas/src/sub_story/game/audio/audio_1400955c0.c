#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"

void sub_1400955c0(uint32_t a1, float a2, struct s_1400955c0_2 *a3)
{
    uint8_t v1, v11;
    struct s_1400955c0_32 *v2, *v12, *v13, *v15;
    int32_t v3;
    void *v4;
    uint64_t v5;
    uint16_t v6;
    struct s_1400955c0_34 *v7;
    struct s_1400955c0_35 *v8;
    struct s_1400955c0_36 *v9;
    struct s_1400955c0_33 *v10, *v14;

    v1 = a3->f0x5a_8;
    if (v1 > 2) {
        v2 = (struct s_1400955c0_32 *)a3->f0x0_64;
        if (v1 != 3) {
            v3 = v2->f0x24_32;
            if (v3 < 1) {
                return;
            }
            v4 = (void *)v2->f0x28_64;
            v5 = 0;
            do {
                v6 = *(uint16_u *)(v4 + (v5 << 1));
                v7 = (struct s_1400955c0_34 *)sub_145033d30();
                v8 = (struct s_1400955c0_35 *)sub_14507deb0(*(uint64_u *)(v7->f0x8_64 + v6 * v7->f0x14_32 + 56));
                if (v8 == NULL || v8->f0x156_8 != 1 || (v8->f0x1a_8 & 0x20) != 0) goto continue_b17;
                v9 = (struct s_1400955c0_36 *)v8->f0x20_64;
                if (v9 != NULL) {
                    v9->f0x2e4_32 = as_u32(a2);
                    v9->f0x2e8_32 = a1;
                }
            continue_b17:
                v5 = v5 + 1;
            } while ((uint64_t)v3 != v5);
            return;
        }
        if (__builtin_expect(!!(v2 == NULL || v2->f0x156_8 != 1 || (v2->f0x1a_8 & 0x20) != 0), 1)) {
            return;
        }
        v10 = (struct s_1400955c0_33 *)v2->f0x20_64;
    } else {
        v11 = a3->f0x18_8;
        if (__builtin_expect(!!((v11 & 1) == 0), 1)) {
            if ((v11 & 2) == 0) {
                v12 = NULL;
            } else {
                v12 = (struct s_1400955c0_32 *)a3->f0x8_64;
            }
            v13 = (struct s_1400955c0_32 *)a3->f0x0_64;
        } else {
            v13 = (struct s_1400955c0_32 *)a3->f0x0_64;
            v12 = v13;
        }
        if (v13 != NULL && v13->f0x156_8 == 1 && (v13->f0x1a_8 & 0x20) == 0 && v12 != v13) {
            v14 = (struct s_1400955c0_33 *)v13->f0x20_64;
            if (v14 != NULL) {
                v14->f0x2e4_32 = as_u32(a2);
                v14->f0x2e8_32 = a1;
            }
        }
        v15 = (struct s_1400955c0_32 *)a3->f0x8_64;
        if (v15 == NULL || v15->f0x156_8 != 1 || (v15->f0x1a_8 & 0x20) != 0 || v12 == v15) {
            return;
        }
        v10 = (struct s_1400955c0_33 *)v15->f0x20_64;
    }
    if (v10 == NULL) {
        return;
    }
    v10->f0x2e4_32 = as_u32(a2);
    v10->f0x2e8_32 = a1;
    return;
}
