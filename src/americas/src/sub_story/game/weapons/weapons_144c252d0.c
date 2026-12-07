#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144c252d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/weapons/weapons_142146a70.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_144c252d0(struct s_144c252d0_0 *a1, struct s_142146a70_2 *a2, uint32_t a3)
{
    struct s_144c252d0_33 *v1;
    struct s_145100c00_0 *v2;
    void *v3, *v6, *v11;
    struct s_144c252d0_34 *v4;
    uint32_t v5, v7, v9, v10, v13, v14, v15, v16, v18;
    uint128_t v8, v12;
    float v17;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    if (a2 == NULL) {
        return;
    }
    sub_142146a70(a1, &local_30, a2);
    v1 = (struct s_144c252d0_33 *)local_30;
    if (v1 == NULL) {
        v2 = (struct s_145100c00_0 *)a1->f0x48_64;
        sub_145100c00(v2, &local_40);
        if (local_40 != 0) {
            sub_145100c00(v2, &local_38);
            v3 = (void *)local_38;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3, &local_38)   == 80) {
                sub_145100c00(a1->f0x48_64, &local_40);
                sub_145100b00(local_40);
            }
        }
    } else {
        v4 = (struct s_144c252d0_34 *)v1->f0x8_64;
        v5 = v4->f0x48_32;
        if (v5 == 0) {
            return;
        }
        v6 = (void *)v4->f0x50_64;
        v7 = v5 - 1;
        v8 = (uint8_t)a3 & 0x7f;
        v9 = a3 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v6 + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != a3) goto continue_144c2536c;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) {
                        return;
                    }
                    v17 = *(float_u *)(v6 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20);
                    if (a1->f0xb3_8 != 1) {
                        return;
                    }
                    return;
                continue_144c2536c:
                    v18 = (v14 - 1) & v14;
                    v14 = v18;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
    return;
}
