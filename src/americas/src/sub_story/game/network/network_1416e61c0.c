#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e61c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_140fb7a80.h"
#include "americas/src/sub_story/game/audio/audio_141349080.h"
#include "americas/src/sub_story/game/network/network_1416e6460.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"

int8_t sub_1416e61c0(struct s_1416e61e0_0 *a1, struct s_1416e61e0_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_1416e61e0(a1, a2) == 12;
    return v1;
}

int32_t sub_1416e61e0(struct s_1416e61e0_0 *a1, struct s_1416e61e0_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7, v11;
    struct s_1416e61e0_32 *v2;
    void *v5, *v9;
    uint64_t v8;
    struct s_1416e61e0_33 *v10;
    struct s_140377100_0 *v12;
    uint128_t v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        return 4;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 4;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 4;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 4;
    }
    v6 = a2->f0xe0_64;
    if ((v6 >> 19) & 1) {
        v7 = 11;
    } else if ((v6 >> 13) & 1) {
        v7 = 9;
    } else {
        v8 = v3 * v2->f0x8_32;
        if ((uint8_t)sub_1416e6460(a2) != 0) {
            v7 = 10;
        } else {
            v9 = v5 + v8;
            v10 = (struct s_1416e61e0_33 *)sub_144f68b80(*(uint32_u *)(v9 + 156));
            if (v10 == NULL) {
                v7 = 3;
            } else {
                v11 = v10->f0x10_32;
                if ((v11 >> 25) & 1) {
                    v7 = 6;
                } else if ((v11 >> 22) & 1) {
                    v7 = 7;
                } else {
                    if ((uint8_t)sub_141349120(v10->f0x5600_32, v10->f0x5608_64, 5) != 0) {
                        return 5;
                    }
                    if ((uint8_t)sub_140fb7c80(*(uint32_u *)(a1->f0x20_64 + 156)) == 0) {
                        v7 = 8;
                    } else {
                        v12 = (struct s_140377100_0 *)sub_1452a8db0(a1->f0x20_64, v9, 0);
                        if (v12 != NULL) {
                            local_68 = *(uint128_t *)(a1->f0x20_64 + 112);
                            sub_144dc3790(&local_68, &local_98);
                            sub_140377100(v12, &local_48);
                            v13 = v_fsub32x4(local_98, local_48);
                            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                            ((void (*)(FD_ANYARGS))sub_140377180)(v12,   &v16);
                            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > as_f32((uint32_t)v16) * as_f32((uint32_t)v16) ? (uint32_t)0 : 12;
                        } else if ((uint32_t)sub_144dc06c0(a2->f0xc4_32) > 0x7530) {
                            v7 = 1;
                        } else {
                            local_78 = *(uint128_t *)(a1->f0x20_64 + 112);
                            sub_144dc3790(&local_78, &local_98);
                            local_88 = *(uint128_t *)(v9 + 112);
                            sub_144dc3790(&local_88, &local_58);
                            v17 = v_fsub32x4(local_98, local_58);
                            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) > 900.0f ? (uint32_t)2 : 12;
                        }
                    }
                }
            }
        }
    }
    return v7;
}
