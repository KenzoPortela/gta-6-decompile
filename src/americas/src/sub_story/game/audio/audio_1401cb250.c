#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401cb250.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"

uint64_t sub_1401cb250(struct s_1401cb250_0 *a1)
{
    uint64_t v1, v3, v5, v8, v11, v13;
    struct s_1401cb250_32 *v2;
    struct s_144e7e0f0_0 *v4;
    uint32_t v6, v10, v12, v14;
    struct s_1401cb250_34 *v7;
    void *v9, *v15;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a1->f0x368_64;
    if (v1 == 0) {
        v2 = (struct s_1401cb250_32 *)sub_145103000(a1);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x2f0_64;
        }
        if (a1->f0x651_8 != 1) {
            if ((uint8_t)sub_1401cb450((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x64e_8, a1->f0x652_8) != 0) {
                v4 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
                v5 = 0x2be42a81;
                return sub_144e7e0f0(v4, v5, 28);
            }
            sub_144dd3330(*(uint32_u *)(a1->f0x360_64 + 24), &local_4c);
            v6 = local_4c;
            v7 = (struct s_1401cb250_34 *)sub_144dd3550(sub_144ddb100(2), v6, 30);
            if (v7 == NULL) {
                v4 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
                v5 = 0x2be42a81;
                return sub_144e7e0f0(v4, v5, 28);
            }
            if (v7->f0xc_8 != 0) {
                v8 = 0;
                do {
                    v9 = (void *)v7 + (v8 << 3);
                    sub_144dd3330(*(uint32_u *)(v9 + 16), &local_58);
                    v10 = local_58;
                    v11 = sub_144dd3550(sub_144ddb100(2), v10, 28);
                    if (v11 != 0 && v11 == v3) {
                        sub_144dd3330(*(uint32_u *)(v9 + 20), &local_50);
                        v12 = local_50;
                        v13 = sub_144dd3550(sub_144ddb100(2), v12, 31);
                        if (v13 == 0) break;
                        goto L_b14;
                    }
                    v8 = v8 + 1;
                } while (v8 < v7->f0xc_8);
            }
            sub_144dd3330(v7->f0x8_32, &local_54);
            v14 = local_54;
            v13 = sub_144dd3550(sub_144ddb100(2), v14, 31);
            if (v13 == 0) {
                return 0;
            }
        L_b14:
            *(uint128_t *)local_48 = 0;
            sub_1401cb460(a1, v13, local_48);
            v15 = *(ptr_u *)local_48;
            v1 = (uint8_t)sub_144dd33e0(v15, *(uint64_u *)&local_48[8], 28, 2) != 0 ? (uint64_t)v15 : 0;
            return v1;
        }
        v4 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
        v5 = 0x949f37d0;
        return sub_144e7e0f0(v4, v5, 28);
    }
    a1->f0x368_64 = 0;
    return v1;
}

int8_t sub_1401cb450(uint8_t a1, uint8_t a2)
{
    return (~a1 | a2) & 1;
}
