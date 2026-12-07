#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141535ec0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8cf50.h"
#include "americas/src/sub_story/game/text/text_141536070.h"

uint64_t sub_141535ec0(struct s_141535ec0_0 *a1, struct s_141535ec0_1 *a2)
{
    uint16_t v1, v7;
    uint32_t v2, v8, v11, v13, v14, v17, v19, v20, v21, v28;
    uint64_t v3, v4, v6, v9;
    uint128_t v5, v12, v16, v23, v24, v25, v26;
    void *v10, *v15, *v18;
    struct s_140a8d630_0 *v22;
    bool v27;
    uint128_t local_78;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a9b1a88;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2;
    v4 = 0;
    v5 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
    v6 = 0;
    v7 = v1;
    do {
        if ((uint32_t)v3 == 0) {
            v3 = 0;
        } else {
            v8 = v3 - 1;
            v9 = a1->f0x0_64 + v4 * 12;
            v10 = *(ptr_u *)&g_14a9b1a90;
            v11 = *(uint32_u *)v9;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v8;
                v15 = v10 + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v18 + (v20 << 4)) != v11) goto continue_141535f81;
                        v21 = (v14 << 4) | v20;
                        if (v21 == -1) goto break_b10;
                        v22 = *(ptr_u *)(v10 + (uint64_t)(v21 >> 4) * 272 + ((v20 & 0xf) << 4) + 24);
                        if (v22 == NULL) goto break_b10;
                        sub_141536070(v22, &local_78, *(uint32_u *)(a2->f0x10_64 + 156));
                        v23 = v_fsub32x4(local_78, *(uint128_u *)a2);
                        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v27 = (v_fcmp_uge32x4(v26, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        if (!v27) {
                            v26 = v5;
                        }
                        v7 = a1->f0x8_16;
                        v3 = *(uint32_u *)&g_14a9b1a88;
                        v5 = v26;
                        v6 = v27 ? v9 : v6;
                        goto break_b10;
                    continue_141535f81:
                        v28 = (v19 - 1) & v19;
                        v19 = v28;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        }
    break_b10:
        v4 = v4 + 1;
    } while (v4 < v7);
    return v6;
}
