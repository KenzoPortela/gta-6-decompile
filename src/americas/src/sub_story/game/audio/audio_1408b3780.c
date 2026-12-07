#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408b3780.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406128c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c450.h"
#include "americas/src/sub_story/game/peds/peds_140de2fc0.h"
#include "americas/src/sub_story/game/system/system_143d170f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_145584dd0.h"

int32_t sub_1408b3780(struct s_1408b3780_0 *a1, struct s_1408b3780_1 *a2, struct s_1408b3780_2 *a3, struct s_1408b3780_3 *a4)
{
    struct s_1408b3780_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v11, v12, v13, v14, v15, v17, v18, v19, v22, v24, v25, v26, v27, v33,
        v34, v36, v37, v38, v41, v42, v43, v44, v45, v47, v48, v49, v52, v53, v54, v55;
    void *v3, *v7, *v10, *v16, *v20, *v23, *v35, *v39, *v46, *v50;
    uint128_t v8, v21, v28, v29, v40, v51;
    uint64_t v30, v31, v32;
    uint64_t local_138;
    uint8_t local_128[17];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[24];
    uint8_t local_c8[96];

    v1 = (struct s_1408b3780_32 *)sub_144e58940(a1->f0x9c_32);
    if (v1 != NULL) {
        if (v1->f0x30_8 == 2) {
            *(ptr_u *)&local_e8[16] = local_c8;
            *(uint64_u *)local_e8 = 2;
            *(uint64_u *)local_c8 = 0x8080808080808080;
            *(uint64_u *)&local_c8[8] = 0x8080808080808080;
            *(uint64_u *)&local_c8[80] = 0x8080808080808080;
            *(uint64_u *)&local_c8[88] = 0x8080808080808080;
            v2 = a3->f0x0_32;
            if (v2 != 0) {
                v3 = (void *)a3->f0x10_64;
                v4 = v2 - 1;
                v5 = 0xd8623c;
                for (;;) {
                    v6 = v5 & v4;
                    v7 = v3 + (uint64_t)v6 * 528;
                    v8 = *(uint128_t *)v7;
                    v9 = movemask8x16(v_eq8x16(v8, u128(0x3131313131313131, 0x3131313131313131)));
                    if (v9 != 0) {
                        v10 = v7 + 16;
                        v11 = (uint16_t)v9;
                        do {
                            v12 = ctz32(v11);
                            if (*(uint32_u *)(v10 + (v12 << 5)) != 0x6c311e31) goto continue_1408b3843;
                            if ((v12 | (v6 << 4)) == -1) {
                                v13 = v2;
                                goto break_b34;
                            }
                            sub_1404b14f0(local_e8, local_128, &g_1465e401c);
                            if (*(uint8_t *)&local_128[16] == 1) {
                                v14 = *(uint32_u *)&local_128[12];
                                *(uint32_u *)((uint64_t)(v14 >> 4) * 80 + *(uint64_u *)local_128 + ((uint64_t)(v14 & 0xf) << 2) + 16) = 0x6c311e31;
                            }
                            v13 = a3->f0x0_32;
                            goto break_b34;
                        continue_1408b3843:
                            v15 = (v11 - 1) & v11;
                            v11 = v15;
                        } while (v11 != 0);
                    }
                    if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                        v13 = v2;
                        break;
                    }
                    v5 = v6 + 1;
                }
            break_b34:
                if (v13 != 0) {
                    v16 = (void *)a3->f0x10_64;
                    v17 = v13 - 1;
                    v18 = 0x17ca74c;
                    for (;;) {
                        v19 = v18 & v17;
                        v20 = v16 + (uint64_t)v19 * 528;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, u128(0x7b7b7b7b7b7b7b7b, 0x7b7b7b7b7b7b7b7b)));
                        if (v22 != 0) {
                            v23 = v20 + 16;
                            v24 = (uint16_t)v22;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(v23 + (v25 << 5)) != 0xbe53a67b) goto continue_1408b3a28;
                                if ((v25 | (v19 << 4)) == -1) goto break_1408b3a8e;
                                sub_1404b14f0(local_e8, local_128, &g_1465e4020);
                                if (*(uint8_t *)&local_128[16] != 1) goto break_1408b3a8e;
                                v26 = *(uint32_u *)&local_128[12];
                                *(uint32_u *)((uint64_t)(v26 >> 4) * 80 + *(uint64_u *)local_128 + ((uint64_t)(v26 & 0xf) << 2) + 16) = 0xbe53a67b;
                                goto break_1408b3a8e;
                            continue_1408b3a28:
                                v27 = (v24 - 1) & v24;
                                v24 = v27;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                        v18 = v19 + 1;
                    }
                }
            }
        break_1408b3a8e:
            v28 = *(uint128_t *)((void *)v1 + 112);
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_f8 = u128(0x3f800000, 0x0);
            *(uint128_t *)local_128 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
            local_108 = *(uint128_t *)local_128;
            if ((uint8_t)sub_145584dd0(v1, &local_108, a3, local_128, &local_f8) == 0) {
                local_138 = 0;
                v30 = 0;
            } else {
                local_138 = (uint64_t)&local_f8;
                v30 = (uint64_t)local_128;
            }
            v31 = sub_143d170f0(v1, a1, local_e8, v30, local_138);
            sub_140de2fc0(local_e8);
            v32 = *(uint64_u *)&local_e8[16];
            if (((v32 == 0) | ((uint64_t)local_c8 == v32)) == 0) {
                sub_144d9c130(v32);
            }
            return v31;
        }
    }
    v33 = a4->f0x0_32;
    v34 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if (v33 == 0) {
        return v34;
    }
    v35 = (void *)a4->f0x10_64;
    v36 = v33 - 1;
    v37 = 0xd8623c;
    for (;;) {
        v38 = v37 & v36;
        v39 = v35 + (uint64_t)v38 * 80;
        v40 = *(uint128_t *)v39;
        v41 = movemask8x16(v_eq8x16(v40, u128(0x3131313131313131, 0x3131313131313131)));
        if (v41 != 0) {
            v42 = (uint16_t)v41;
            do {
                v43 = ctz32(v42);
                if (*(uint32_u *)(v39 + ((uint64_t)v43 << 2) + 16) != 0x6c311e31) goto continue_1408b38b8;
                if ((v43 | (v38 << 4)) == -1) {
                    v44 = v33;
                    goto break_b20;
                }
                v34 = (sub_140a6c450(a2->f0x20_64, 0x6c311e31) & 0xffffffffffffff00) | 1;
                v44 = a4->f0x0_32;
                goto break_b20;
            continue_1408b38b8:
                v45 = (v42 - 1) & v42;
                v42 = v45;
            } while (v42 != 0);
        }
        if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) {
            v44 = v33;
            break;
        }
        v37 = v38 + 1;
    }
break_b20:
    if (v44 == 0) {
        return v34;
    }
    v46 = (void *)a4->f0x10_64;
    v47 = v44 - 1;
    v48 = 0x17ca74c;
    for (;;) {
        v49 = v48 & v47;
        v50 = v46 + (uint64_t)v49 * 80;
        v51 = *(uint128_t *)v50;
        v52 = movemask8x16(v_eq8x16(v51, u128(0x7b7b7b7b7b7b7b7b, 0x7b7b7b7b7b7b7b7b)));
        if (v52 != 0) {
            v53 = (uint16_t)v52;
            do {
                v54 = ctz32(v53);
                if (*(uint32_u *)(v50 + ((uint64_t)v54 << 2) + 16) != 0xbe53a67b) goto continue_1408b393e;
                if ((v54 | (v49 << 4)) == -1) {
                    return v34;
                }
                v34 = (sub_140a6c450(a2->f0x20_64, 0xbe53a67b) & 0xffffffffffffff00) | 1;
                return v34;
            continue_1408b393e:
                v55 = (v53 - 1) & v53;
                v53 = v55;
            } while (v53 != 0);
        }
        if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) {
            return v34;
        }
        v48 = v49 + 1;
    }
}
