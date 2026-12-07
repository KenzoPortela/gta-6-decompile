#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145e6b880.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140a34c60.h"
#include "americas/src/sub_story/game/peds/peds_1446688f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

void sub_145e6b880(struct class_14665cbc0 *a1)
{
    uint64_t v1, v8;
    uint32_t v2, v5, v6, v7;
    struct s_145e6b880_33 *v3;
    struct s_145e6b880_34 *v4;

    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_145e6b880_33 *)sub_144dd7540(v2);
    if (v3 != NULL && v3->f0x898_64 != 0) {
        v4 = (struct s_145e6b880_34 *)sub_1450ed6c0(v2);
        v5 = v3->f0x10_32;
        if (v4 == NULL) {
            v6 = v5;
        } else if ((v5 & 0x20) == 0) {
            v6 = v5;
        } else if (v4->f0x14c_8 == 0) {
            v6 = v5;
        } else {
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v4 + 80))) & 7) == 0), 1)) {
                if (__builtin_expect(!!((v_fcmp_une32x4(u128(0x3f80000000000000, 0x0), *(uint128_u *)((void *)v4 + 96)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    v6 = v5;
                    goto L_b7;
                }
            }
            if ((v5 >> 14) & 1) {
                v6 = v5;
            } else {
                v7 = v5 | 0x4000;
                v3->f0x10_32 = v7;
                if ((v3->f0x28_64 | v3->f0x18_64) == 0) {
                    v6 = v7;
                } else {
                    ((fn_t)v3->f0x30_64)((void *)v3 + 24, 14);
                    v6 = v3->f0x10_32;
                }
            }
        }
    L_b7:
        if (!((v6 >> 13) & 1)) {
            v3->f0x10_32 = v6 | 0x2000;
            if ((v3->f0x28_64 | v3->f0x18_64) != 0) {
                ((fn_t)v3->f0x30_64)((void *)v3 + 24, 13);
            }
        }
    }
    v8 = sub_144ef6280(*(uint32_u *)v1);
    if (v8 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v8 + 60) & 0x40) != 0 || (*(uint8_t *)(v8 + 200) & 0x40) != 0), 0)) {
            a1->f0x25c_8 = a1->f0x25c_8 | 1;
        }
    }
    return;
}
