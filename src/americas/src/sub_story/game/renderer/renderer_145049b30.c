#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145049b30.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"

int32_t sub_145049b30(struct s_145049b30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v6;
    void *v2, *v4, *v7, *v9, *v10, *v13, *v16;
    struct s_144dd33e0_1 *v3, *v8, *v11;
    uint128_t v5;
    uint32_t v12, v15;
    struct s_144dd3390_0 *v14;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = sub_144dd33e0(a1->f0x0_64, a1->f0x8_64, 16, 0);
    v2 = (void *)a1->f0x0_64;
    v3 = (struct s_144dd33e0_1 *)a1->f0x8_64;
    if ((uint8_t)v1 != 0) {
        if ((uint8_t)sub_144dd33e0(v2, v3, 16, 0) == 0) {
            v4 = NULL;
        } else {
            v4 = (void *)a1->f0x0_64;
        }
        local_78 = 0;
        if ((uint8_t)sub_144e59620(*(uint32_u *)(v4 + 16), &local_78) == 0) {
            return 0;
        }
        v5 = local_78;
        v6 = (uint64_t)local_48;
    } else {
        if ((uint8_t)sub_144dd33e0(v2, v3, 0xfffffff6, 0) != 0) {
            v7 = (void *)a1->f0x0_64;
            v8 = (struct s_144dd33e0_1 *)a1->f0x8_64;
            if (a3 != -1) {
                if ((uint32_t)sub_144dd3460(v7, v8) != a3) {
                    return 0;
                }
            }
            if ((uint8_t)sub_144dd33e0(v7, v8, 0xfffffff6, 0) == 0) {
                v9 = NULL;
            } else {
                v9 = (void *)a1->f0x0_64;
            }
            return *(uint32_u *)(v9 + 8);
        }
        v10 = (void *)a1->f0x0_64;
        v11 = (struct s_144dd33e0_1 *)a1->f0x8_64;
        v12 = (uint32_t)sub_144dd3460(v10, v11);
        if (v12 == 235) {
            if ((uint8_t)sub_144dd33e0(v10, v11, 235, 0) == 0) {
                v13 = NULL;
            } else {
                v13 = (void *)a1->f0x0_64;
            }
            local_78 = 0;
            sub_144dd3330(*(uint32_u *)(v13 + ((uint64_t)((uint8_t)a2 == 2) << 2) + 8), &local_7c);
            v14 = (struct s_144dd3390_0 *)sub_144ddb100(0);
            if ((uint8_t)sub_144dd3360(v14, local_7c, &local_78) == 0) {
                return 0;
            }
            local_68 = local_78;
            v6 = (uint64_t)&local_68;
            v15 = (uint32_t)sub_145049b30(v6, a2, a3);
            return v15;
        }
        if (v12 != 234) {
            return 0;
        }
        if ((uint8_t)sub_144dd33e0(v10, v11, 234, 0) == 0) {
            v16 = NULL;
        } else {
            v16 = (void *)a1->f0x0_64;
        }
        local_78 = 0;
        if ((uint8_t)sub_144e59620(*(uint32_u *)(v16 + 8), &local_78) == 0) {
            return 0;
        }
        v5 = local_78;
        v6 = (uint64_t)local_58;
    }
    *(uint128_t *)v6 = v5;
    v15 = (uint32_t)sub_145049b30(v6, a2, a3);
    return v15;
}
