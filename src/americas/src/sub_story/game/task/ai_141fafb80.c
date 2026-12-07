#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fafb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/text/text_1453883a0.h"

float sub_141fafb80(struct s_141fafb80_0 *a1)
{
    struct s_141fafb80_32 *v1, *v14;
    uint32_t v2, v4, v5, v6, v7, v9, v10;
    struct s_145309310_1 *v3;
    struct s_141fafb80_33 *v8;
    void *v11;
    struct s_141fafb80_34 *v12;
    struct s_141fafb80_35 *v13;
    uint128_t v15;

    v1 = (struct s_141fafb80_32 *)a1->f0x28_64;
    v2 = v1->f0x10_32;
    v3 = (struct s_145309310_1 *)v1->f0x48_64;
    if (sub_145309310(v2, v3) == 0) {
        v4 = 0x42c80000;
    } else {
        v5 = a1->f0x1b0_32;
        if (v5 == 0x1ffff) {
            v6 = v2;
            v7 = 0x1ffff;
        } else {
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = v5 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) {
                v6 = v2;
                v7 = v5;
            } else if ((v10 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = v2;
                v7 = v5;
            } else {
                v11 = (void *)v8->f0x0_64;
                if (v11 == NULL) {
                    v6 = v2;
                    v7 = v5;
                } else {
                    v12 = (struct s_141fafb80_34 *)sub_144ef6280(*(uint32_u *)(v11 + v9 * v8->f0x8_32 + 156));
                    if (v12 == NULL) {
                        v6 = v2;
                        v7 = v5;
                    } else {
                        v13 = (struct s_141fafb80_35 *)v12->f0x228_64;
                        if (v13 != NULL) {
                            if ((uint8_t)sub_1405480a0(v13) != 0) {
                                return as_f32(v13->f0x0_32);
                            }
                            v14 = (struct s_141fafb80_32 *)a1->f0x28_64;
                            v6 = v14->f0x10_32;
                            v3 = (struct s_145309310_1 *)v14->f0x48_64;
                            v7 = a1->f0x1b0_32;
                        } else {
                            v6 = v2;
                            v7 = v5;
                        }
                    }
                }
            }
        }
        v15 = sub_1405485f0(v6, v3, v7);
        v4 = as_u32(f32_min_x86(*(float_u *)(sub_1453883a0() + 48), as_f32((uint32_t)v15)));
    }
    return as_f32(v4);
}
