#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429ddc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/script/script_14196f130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1429ddc00(struct s_1429ddc00_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm7;
    uint64_t r11;
    uint32_t v1, v2, v14, v16, v17, v22, v23, v26, v27, v36, v45, v46, v64;
    struct s_1429ddc00_33 *v3, *v15, *v21, *v47, *v61, *v63;
    uint64_t v4, v5, v9, v10, v18, v20, v25, v28, v29, v30, v31, v34, v35, v38, v39, v40, v41, v42, v43,
        v44, v49, v54, v62, v65;
    uint8_t v6, v7, v24;
    void *v8, *v19, *v32, *v33, *v37, *v60, *v67;
    struct s_1429ddc00_36 *v11;
    struct s_1429ddc00_38 *v12;
    uint128_t v13, v52, v57, v59;
    v256_t v48, v50, v51, v53, v55, v56, v58;
    struct s_1429ddc00_39 *v66;
    uint8_t local_ad;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[40];

    v1 = a1->f0x18_32;
    if (((a3 == 0) | (v1 == 0)) == 0) {
        v2 = v1 - 1;
        v3 = (struct s_1429ddc00_33 *)a1->f0x20_64;
        v4 = v2 & (uint32_t)a3;
        v5 = *(uint64_u *)((void *)v3 + v4 * 40);
        v6 = v5 != 0;
        if (((v5 != a3) & v6) != 1) {
            v7 = v6;
        } else {
            v8 = (void *)v3 + 40;
            do {
                v4 = ((uint32_t)(((uint64_t)v8 + v4 * 40 - (uint64_t)v3) >> 3) * 0xcccccccd) & v2;
                v9 = *(uint64_u *)((void *)v3 + v4 * 40);
                v7 = v9 != 0;
            } while (v9 != 0 && v9 != a3);
        }
        if (v7 != 0) {
            return;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        r11 = __clobbered_r11;
    }
    v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240;
    v11 = *(ptr_u *)v10;
    if (v11 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = *(ptr_u *)v10;
        r11 = __clobbered_r11;
    }
    if (v11->f0x10_8 != 1) {
        return;
    }
    v12 = (struct s_1429ddc00_38 *)v11->f0x8_64;
    v13 = v_eq32x4(xmm7, xmm7);
    local_ad = a4;
    local_ac = v12->f0x348_32;
    *(v256_u *)&local_90[8] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    for (;;) {
        v14 = a1->f0x18_32;
        v15 = (struct s_1429ddc00_33 *)a1->f0x20_64;
        if (v14 == 0) {
            v16 = 0;
        } else {
            v17 = v14 - 1;
            v18 = v17 & (uint32_t)a3;
            v19 = (void *)v15 + v18 * 40;
            v20 = *(uint64_u *)v19;
            if (v20 != a3) {
                while (v20 != 0) {
                    v18 = ((uint32_t)(((uint64_t)v19 - (uint64_t)v15 + 40) >> 3) * 0xcccccccd) & v17;
                    v19 = (void *)v15 + v18 * 40;
                    v20 = *(uint64_u *)v19;
                    if (v20 == a3) goto L_b42;
                }
                if (a1->f0x1c_32 == v14 * 75 / 100) {
                    v16 = v14;
                    goto L_b20;
                }
                *(uint64_u *)v19 = a3;
                a1->f0x1c_32 = a1->f0x1c_32 + 1;
                v21 = (struct s_1429ddc00_33 *)a1->f0x20_64;
                v22 = a1->f0x18_32;
                v23 = (uint32_t)(((uint64_t)v19 - (uint64_t)v21) >> 3) * 0xcccccccd;
                if (v22 != v23) {
                    v24 = local_ad;
                    v25 = a5;
                    v26 = v23;
                    for (;;) {
                        if (*(uint64_u *)((void *)v21 + (uint64_t)v26 * 40) != 0) break;
                        v27 = v26 + 1;
                        if (v22 == v27) {
                            v26 = v22;
                            break;
                        }
                        v26 = v27;
                    }
                } else {
                    v26 = v23;
                    v25 = a5;
                    v24 = local_ad;
                }
                v28 = a6;
                v29 = *(uint64_u *)&g_14abce178;
                local_a0 = v28;
                if (((v29 + 0x1fffff >= v28) & (v29 <= v28)) == 1) {
                    v30 = *(uint64_u *)&g_14abce1e8;
                    v31 = (uint64_t)&local_a0 - v30;
                    if (((v31 > 0xffffff) | ((uint64_t)&local_a0 < v30)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v31 >> 9)) = 1;
                        v29 = *(uint64_u *)&g_14abce178;
                    }
                }
                v32 = (void *)v21 + (uint64_t)v26 * 40;
                v33 = v32 + 8;
                local_a8 = v25;
                if (((v29 + 0x1fffff >= v25) & (v29 <= v25)) == 1) {
                    v34 = *(uint64_u *)&g_14abce1e8;
                    v35 = (uint64_t)&local_a8 - v34;
                    if (((v35 > 0xffffff) | ((uint64_t)&local_a8 < v34)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v35 >> 9)) = 1;
                        v25 = local_a8;
                    }
                }
                v36 = local_ac;
                *(uint8_t *)v33 = a2;
                v37 = v32 + 28;
                *(uint32_u *)(v32 + 12) = v36;
                *(uint64_u *)(v32 + 16) = a3;
                *(uint8_t *)(v32 + 24) = v24;
                *(uint64_u *)local_90 = v25;
                v38 = *(uint64_u *)&g_14abce178;
                if (((v38 + 0x1fffff >= v25) & (v38 <= v25)) == 1) {
                    v39 = *(uint64_u *)&g_14abce1e8;
                    v40 = (uint64_t)local_90 - v39;
                    if (((v40 > 0xffffff) | ((uint64_t)local_90 < v39)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v40 >> 9)) = 1;
                        v25 = *(uint64_u *)local_90;
                    }
                }
                sub_14196f390(v37, v25);
                v41 = local_a0;
                v42 = *(uint64_u *)&g_14abce178;
                local_98 = v41;
                if (((v42 + 0x1fffff >= v41) & (v42 <= v41)) == 1) {
                    v43 = *(uint64_u *)&g_14abce1e8;
                    v44 = (uint64_t)&local_98 - v43;
                    if (((v44 > 0xffffff) | ((uint64_t)&local_98 < v43)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v44 >> 9)) = 1;
                        v41 = local_98;
                    }
                }
                sub_14196f390(v32 + 32, v41);
                return;
            }
        L_b42:
            if (v14 == (uint32_t)v18) {
                return;
            }
            for (;;) {
                if (*(uint64_u *)((void *)v15 + (uint64_t)(uint32_t)v18 * 40) != 0) {
                    return;
                }
                if (v17 == (uint32_t)v18) {
                    return;
                }
                v18 = (uint32_t)(v18 + 1);
            }
        }
    L_b20:
        v45 = v14 << 1;
        v46 = v45 < 33 ? 32 : v45;
        v47 = (struct s_1429ddc00_33 *)sub_144d9c140(8, ((uint64_t)v46 << 3) + ((uint64_t)v46 << 5));
        v48 = *(v256_u *)&local_90[8];
        a1->f0x20_64 = (uint64_t)v47;
        a1->f0x18_32 = v46;
        v49 = ((uint64_t)v46 + 3) & 0xfffffffffffffffc;
        v50 = zext256_64((uint64_t)v46 - 1);
        v51 = v_shuffle64x4(v50, v50, 0, 0, 0, 0);
        v52 = trunc128_256(v51) ^ u128(0x8000000000000000, 0x8000000000000000);
        v53 = xor256(v51, v48);
        v54 = 0;
        do {
            v55 = v_shuffle64x4(zext256_64(v54), zext256_64(v54), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v55) ^ u128(0x8000000000000000, 0x8000000000000000), v52) & 1) != 0) {
                v47->f0x0_64 = 0;
            }
            v56 = or256(v55, v256(0x3, 0x2, 0x1, 0x0));
            v57 = v_sgt64x2(trunc128_256(v56) ^ u128(0x8000000000000000, 0x8000000000000000), v52);
            if (((uint8_t)((v_shuffle32x4(v57, v57, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
                v47->f0x28_64 = 0;
            }
            v58 = v_sgt64x4(xor256(v56, v48), v53);
            v59 = extract64_256(v58, 128);
            if (((uint8_t)((v_shuffle64x2(v59, v59, 0, 0) ^ v13) >> 64) & 1) != 0) {
                v47->f0x50_64 = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v58, 128), extract128_256(v58, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
                v47->f0x78_64 = 0;
            }
            v54 = v54 + 4;
            v47 = (void *)v47 + 160;
        } while (v49 != v54);
        if (v16 != 0) {
            v60 = (void *)v15 + (uint64_t)v16 * 40;
            v61 = v15;
            for (;;) {
                v62 = v61->f0x0_64;
                if (v62 == 0) goto continue_b39;
                v63 = (struct s_1429ddc00_33 *)a1->f0x20_64;
                v64 = a1->f0x18_32 - 1;
                v65 = (uint32_t)v62 & v64;
                v66 = (void *)v63 + v65 * 40;
                if (v66->f0x0_64 != 0) {
                    v67 = (void *)v63 + 40;
                    do {
                        v65 = ((uint32_t)(((uint64_t)v67 + v65 * 40 - (uint64_t)v63) >> 3) * 0xcccccccd) & v64;
                        v66 = (void *)v63 + v65 * 40;
                    } while (v66->f0x0_64 != 0);
                }
                v66->f0x0_64 = v62;
                *(uint128_u *)((void *)v66 + 8) = *(uint128_u *)((void *)v61 + 8);
                v66->f0x18_8 = v61->f0x18_8;
                v66->f0x1c_32 = v61->f0x1c_32;
                v61->f0x1c_32 = 0;
                v66->f0x20_32 = v61->f0x20_32;
                v61->f0x20_32 = 0;
                sub_14131d9d0((void *)v61 + 32);
                sub_14131d9d0((void *)v61 + 28);
                v61->f0x0_64 = 0;
            continue_b39:
                if ((void *)&v61->f0x28_64 != v60) {
                    v61 = (void *)v61 + 40;
                } else {
                    break;
                }
            }
        }
        if (v15 == NULL) {
            r11 = __clobbered_r11;
        } else {
            sub_144d9c130(v15);
            r11 = __clobbered_r11;
        }
    }
}
