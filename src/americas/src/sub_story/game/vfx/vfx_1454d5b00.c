#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d5b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30100.h"
#include "americas/src/sub_story/game/vfx/vfx_140f149a0.h"
#include "americas/src/sub_story/game/camera/camera_144a5b090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68100.h"

void sub_1454d5b00(void)
{
    uint64_t v1, v2, v3, v4, v15, v20, v26, v27, v32, v33, v36, v38, v39, v40, v44, v48;
    void *v5;
    uint32_t v6, v7, v8, v9, v10, v11, v13, v14, v17, v18, v19, v21, v22, v23, v24, v25, v29, v30, v31,
        v34, v35, v37, v42, v43, v45, v46, v47;
    uint128_t v12, v16, v28, v41;
    uint8_t local_70[8];
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;

    v1 = 0;
    do {
        v2 = (uint64_t)((uint32_t)v1 >> 5) << 2;
        v3 = v2 + (uint64_t)g_14a04ebb8;
        if (!((*(uint32_u *)v3 >> ((uint32_t)v1 & 0x1f)) & 1)) goto continue_b2;
        v4 = v1 * 368;
        if (!(*(float_u *)(g_14a031990 + v4) > 10.0f)) goto continue_b2;
        v5 = (void *)&g_14a031828 + v4;
        v6 = *(uint32_u *)&g_14a04c770;
        if (v6 != 0) {
            v7 = *(uint32_u *)(g_14a031988 + v4);
            if ((uint16_t)v7 != 0xffff) {
                v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v10 = (v9 >> 16) ^ v9;
                v11 = v6 - 1;
                v12 = (uint8_t)v10 & 0x7f;
                v13 = v10 >> 7;
                for (;;) {
                    v14 = v13 & v11;
                    v15 = (uint64_t)v14 * 144 + (uint64_t)g_14a04c780;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            v20 = v15 + ((uint64_t)v19 << 3) + 16;
                            if (*(uint16_u *)v20 == 0xffff || *(uint32_u *)v20 != v7) goto continue_1454d5cd4;
                            v21 = (v14 << 4) | v19;
                            if (v21 == -1) goto break_b1;
                            v22 = v21 >> 4;
                            v23 = v22;
                            v24 = v19 & 0xf;
                            v25 = v11;
                            for (;;) {
                                v26 = v22;
                                v27 = v26 * 144 + (uint64_t)g_14a04c780;
                                v28 = *(uint128_t *)v27;
                                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                                v30 = v29 == 0 ? 16 : ctz32(v29);
                                if (v22 != v23) {
                                    local_68 = v25;
                                    if (v30 == 0) break;
                                    v31 = v25;
                                    local_60 = v30;
                                    v32 = 0;
                                    for (;;) {
                                        v33 = v27 + (v32 << 3) + 16;
                                        *(uint32_u *)local_70 = *(uint32_u *)v33;
                                        *(uint32_u *)local_70 = ((*(uint32_u *)local_70 >> 16) ^ *(uint32_u *)local_70) * 0x85ebca6b;
                                        v34 = ((*(uint32_u *)local_70 >> 13) ^ *(uint32_u *)local_70) * 0xc2b2ae35;
                                        *(uint32_u *)local_70 = v34;
                                        *(uint32_u *)local_70 = *(uint32_u *)local_70 >> 23;
                                        v35 = ((v34 >> 7) ^ *(uint32_u *)local_70) & v25;
                                        v36 = v23;
                                        *(uint64_u *)local_70 = v36;
                                        local_64 = v35;
                                        v37 = *(uint64_u *)local_70;
                                        *(uint64_u *)local_70 = v37 - v35;
                                        *(uint32_u *)local_70 = (v37 < v35 ? v6 : 0) + (uint32_t)*(uint64_u *)local_70;
                                        if (*(uint32_u *)local_70 <= (v22 < v35 ? v6 : 0) + (v22 - v35)) break;
                                        v32 = v32 + 1;
                                        if (v30 == v32) {
                                            v38 = v30;
                                            v25 = v31;
                                            goto L_b18;
                                        }
                                    }
                                    v39 = v24;
                                    v40 = v36 * 144 + (uint64_t)g_14a031820;
                                    *(uint8_t *)(v39 + v40 + 0x1af60) = *(uint8_t *)(v27 + v32);
                                    *(uint64_u *)(v40 + (v39 << 3) + 0x1af70) = *(uint64_u *)v33;
                                    v41 = *(uint128_t *)v27;
                                    v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                    v38 = v42 != 0 ? ctz32(v42) : 16;
                                    v25 = v31;
                                } else {
                                    v38 = v30;
                                    v32 = v24;
                                }
                                v43 = v38 - 1;
                                if (v43 == (uint32_t)v32) {
                                    v23 = v26;
                                    v24 = v32;
                                } else {
                                    v44 = (uint32_t)v32;
                                    *(uint8_t *)(v27 + v44) = *(uint8_t *)(v27 + v43);
                                    *(uint64_u *)(v27 + (v44 << 3) + 16) = *(uint64_u *)(v27 + ((uint64_t)v43 << 3) + 16);
                                    v23 = v26;
                                    v24 = v43;
                                }
                            L_b18:
                                if ((uint32_t)v38 != 16) break;
                                v22 = (v22 + 1) & v25;
                            }
                            *(uint8_t *)(g_14a031820 + (uint64_t)v23 * 144 + v24 + 0x1af60) = 128;
                            *(uint32_u *)&g_14a04c774 = *(uint32_u *)&g_14a04c774 - 1;
                            goto break_b1;
                        continue_1454d5cd4:
                            v45 = (v18 - 1) & v18;
                            v18 = v45;
                        } while (v18 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            }
        }
    break_b1:
        v46 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
        sub_140f149a0(v5);
        v47 = ~v46;
        v48 = v2 + (uint64_t)g_14a04eb90;
        *(uint32_u *)v48 = *(uint32_u *)v48 & v47;
        *(uint32_u *)v3 = *(uint32_u *)v3 & v47;
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 300);
    return;
}
