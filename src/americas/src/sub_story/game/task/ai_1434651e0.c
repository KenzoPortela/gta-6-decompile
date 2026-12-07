#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434651e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1409962c0.h"
#include "americas/src/sub_story/game/control/control_141037450.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1434651e0(void)
{
    uint32_t v1, v38, v41, v42;
    v256_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    uint128_t v36, v37;
    uint64_t v39, v40;

    sub_140004b40(&g_148764e48);
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 == 0) {
        v2 = zext256_32(*(uint32_u *)&g_1487634ac);
        v3 = zext256_32(*(uint32_u *)&g_14876356c);
        v4 = zext256_32(*(uint32_u *)&g_1487636ec);
        v5 = zext256_32(*(uint32_u *)&g_1487637ac);
        v6 = zext256_32(*(uint32_u *)&g_1487637c4);
        v7 = zext256_32(*(uint32_u *)&g_1487634c4);
        v8 = zext256_32(*(uint32_u *)&g_1487634dc);
        v9 = zext256_32(*(uint32_u *)&g_1487634f4);
        v10 = zext256_32(*(uint32_u *)&g_148763584);
        v11 = zext256_32(*(uint32_u *)&g_14876359c);
        v12 = zext256_32(*(uint32_u *)&g_1487635b4);
        v13 = zext256_32(*(uint32_u *)&g_14876362c);
        v14 = zext256_32(*(uint32_u *)&g_148763644);
        v15 = zext256_32(*(uint32_u *)&g_14876365c);
        v16 = zext256_32(*(uint32_u *)&g_148763674);
        v17 = zext256_32(*(uint32_u *)&g_148763704);
        v18 = zext256_32(*(uint32_u *)&g_14876371c);
        v19 = zext256_32(*(uint32_u *)&g_148763734);
        v20 = zext256_32(*(uint32_u *)&g_1487637dc);
        v21 = zext256_32(*(uint32_u *)&g_1487638b4);
        v22 = zext256_32(*(uint32_u *)&g_1487637f4);
        v23 = zext256_32(*(uint32_u *)&g_14876386c);
        v24 = zext256_32(*(uint32_u *)&g_148763884);
        v25 = zext256_32(*(uint32_u *)&g_14876389c);
        v26 = zext256_32(*(uint32_u *)&g_14876392c);
        v27 = zext256_32(*(uint32_u *)&g_148763944);
        v28 = zext256_32(*(uint32_u *)&g_148763974);
        v29 = zext256_32(*(uint32_u *)&g_14876395c);
        v30 = zext256_32(*(uint32_u *)&g_1487639ec);
        v31 = zext256_32(*(uint32_u *)&g_148763a04);
        v32 = v_add32x8(v_add32x8(v_add32x8(v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(insert128(*(uint128_u *)&g_14876350c, *(uint32_u *)&g_148763524, 32, 32), *(uint32_u *)&g_14876353c, 64, 32), *(uint32_u *)&g_148763554, 96, 32)), v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v256(0, 0, 0, 0)), v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(insert128(*(uint128_u *)&g_14876344c, *(uint32_u *)&g_148763464, 32, 32), *(uint32_u *)&g_14876347c, 64, 32), *(uint32_u *)&g_148763494, 96, 32)), v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v256(0, 0, 0, 0))), v_add32x8(v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(insert128(*(uint128_u *)&g_1487635cc, *(uint32_u *)&g_1487635e4, 32, 32), *(uint32_u *)&g_1487635fc, 64, 32), *(uint32_u *)&g_148763614, 96, 32)), v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v256(0, 0, 0, 0)), v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(insert128(*(uint128_u *)&g_14876368c, *(uint32_u *)&g_1487636a4, 32, 32), *(uint32_u *)&g_1487636bc, 64, 32), *(uint32_u *)&g_1487636d4, 96, 32)), v_shuffle32x8(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v256(0, 0, 0, 0)))), v_add32x8(v_add32x8(v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(insert128(*(uint128_u *)&g_14876374c, *(uint32_u *)&g_148763764, 32, 32), *(uint32_u *)&g_14876377c, 64, 32), *(uint32_u *)&g_148763794, 96, 32)), v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v256(0, 0, 0, 0)), v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(insert128(*(uint128_u *)&g_14876380c, *(uint32_u *)&g_148763824, 32, 32), *(uint32_u *)&g_14876383c, 64, 32), *(uint32_u *)&g_148763854, 96, 32)), v_shuffle32x8(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v256(0, 0, 0, 0))), v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(insert128(*(uint128_u *)&g_1487638cc, *(uint32_u *)&g_1487638e4, 32, 32), *(uint32_u *)&g_1487638fc, 64, 32), *(uint32_u *)&g_148763914, 96, 32)), v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v256(0, 0, 0, 0))));
        v33 = zext256_32(*(uint32_u *)&g_148763a1c);
        v34 = zext256_32(*(uint32_u *)&g_148763a34);
        v35 = v_add32x8(v32, v_add32x8(v_eq32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(zext256_128(insert128(insert128(insert128(*(uint128_u *)&g_14876398c, *(uint32_u *)&g_1487639a4, 32, 32), *(uint32_u *)&g_1487639bc, 64, 32), *(uint32_u *)&g_1487639d4, 96, 32)), v_shuffle32x8(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 12, 5, 6, 7), v_shuffle32x8(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), v_shuffle32x8(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 7), v_shuffle32x8(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15), v256(0, 0, 0, 0)), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008)));
        v36 = v_add32x4(v_shuffle32x4(extract128_256(v35, 128), trunc128_256(v35), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v35, 128), trunc128_256(v35), 1, 3, 5, 7));
        v37 = v_add32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_add32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    } else {
        v39 = 12;
        v38 = 0;
        do {
            v40 = v39 + (uint64_t)g_148763440;
            v41 = *(uint32_u *)v40;
            if (v41 == 0) {
                v42 = v41;
                goto continue_b7;
            }
            if (v41 != -1) {
                if (v41 > v1) {
                    v42 = 1;
                } else {
                    *(uint32_u *)v40 = 0;
                    *(uint64_u *)(g_148763434 + v39) = 0;
                    v42 = 0;
                }
            } else {
                v42 = 1;
            }
        continue_b7:
            v38 = v38 + v42;
            v39 = v39 + 24;
        } while (v39 != 1548);
    }
    sub_144d9dab0(&g_148764e48);
    return v38;
}
