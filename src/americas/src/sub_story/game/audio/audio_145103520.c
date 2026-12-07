#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145103520.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"

int32_t sub_145103520(struct s_145103520_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_145103520_32 *v2;
    uint32_t v3, v4, v5, v7, v9, v11, v13, v15, v16, v19, v21, v22, v23, v24;
    void *v6, *v8, *v12, *v17, *v20;
    struct s_145103520_33 *v10;
    uint128_t v14, v18;
    uint32_t local_24;

    v1 = VCALL(a1, 7)(a1);
    if ((uint8_t)v1 == 0) {
        *(uint8_t *)a2 = 0;
        v2 = (struct s_145103520_32 *)a1->f0x8_64;
        v3 = v2->f0x8_32;
        if (v2->f0x10_8 != 1) {
            if (v3 == 0) {
                *(uint8_t *)a2 = 1;
                return 0;
            }
            sub_140311360(&local_24, v3);
            v4 = local_24;
            v5 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v4 % *(uint32_u *)&g_14ab3ce90) << 2));
            if (v5 == -1) {
                *(uint8_t *)a2 = 1;
                return 0;
            }
            v6 = *(ptr_u *)&g_14ab3ce78;
            v7 = v5;
            for (;;) {
                v8 = v6 + (uint64_t)v7 * 12;
                if (*(uint32_u *)v8 == v4) break;
                v9 = *(uint32_u *)(v8 + 8);
                if (v9 == -1) {
                    *(uint8_t *)a2 = 1;
                    return 0;
                }
                v7 = v9;
            }
            if ((~*(uint32_u *)(v8 + 4) & 0x3fffff) == 0) {
                *(uint8_t *)a2 = 1;
                return 0;
            }
        } else {
            if (v3 == 0) {
                *(uint8_t *)a2 = 1;
                return 0;
            }
            v10 = *(ptr_u *)&g_14ab73ae8;
            v11 = v10->f0x20_32;
            if (v11 == 0) {
                *(uint8_t *)a2 = 1;
                return 0;
            }
            v12 = (void *)v10->f0x28_64;
            v13 = v11 - 1;
            v14 = (uint8_t)v3 & 0x7f;
            v15 = v3 >> 7;
            for (;;) {
                v16 = v15 & v13;
                v17 = v12 + (uint64_t)v16 * 272;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = v17 + 16;
                    v21 = (uint16_t)v19;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(v20 + (v22 << 4)) != v3) goto continue_1451035c3;
                        v23 = (v16 << 4) | v22;
                        if (v23 == -1) {
                            *(uint8_t *)a2 = 1;
                            return 0;
                        }
                        if ((uint8_t)sub_140244f40(v12 + (uint64_t)(v23 >> 4) * 272 + ((v22 & 0xf) << 4) + 20, 0) != 0) {
                            *(uint8_t *)a2 = 1;
                            return 0;
                        }
                        a1->f0x48_8 = a1->f0x48_8 & 0xef;
                        return sub_1402427b0(a1, a2, a3);
                    continue_1451035c3:
                        v24 = (v21 - 1) & v21;
                        v21 = v24;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                    *(uint8_t *)a2 = 1;
                    return 0;
                }
                v15 = v16 + 1;
            }
        }
        a1->f0x48_8 = a1->f0x48_8 & 0xef;
        return sub_1402427b0(a1, a2, a3);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
