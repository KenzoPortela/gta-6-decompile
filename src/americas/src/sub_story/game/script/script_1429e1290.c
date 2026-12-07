#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e1290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138bf00.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/peds/peds_141a0b200.h"
#include "americas/src/sub_story/game/renderer/renderer_14223fdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1429e1290(uint32_t a1, void *a2)
{
    uint128_t xmm7;
    uint32_t v1, v3, v4, v5, v8, v12, v13, v17, v26, v27, v28, v30, v33, v34, v35, v36, v38, v39, v40,
        v62, v66, v67, v68, v69, v73, v75, v77, v82, v97, v100, v101;
    struct s_1429e1290_33 *v2, *v41, *v65;
    uint64_t v6, v11, v14, v19, v22, v23, v24, v31, v37, v43, v48, v52, v53, v56, v58, v59, v64, v70,
        v72, v74, v78, v79, v80, v81, v83, v85, v86, v87, v89, v90, v91, v92, v93, v94, v95, v96, v98,
        v103, v106, v107;
    void *v7, *v10, *v32, *v49, *v63, *v71;
    uint8_t v9;
    struct s_1429e1290_34 *v15;
    struct s_14139b230_0 *v16, *v18, *v20, *v21;
    uint128_t v25, v46, v54;
    bool v29;
    v256_t v42, v44, v45, v47, v50, v51, v55, v57, v60, v61;
    struct s_1429e1290_35 *v76;
    struct s_14138bfe0_0 *v84;
    struct s_14138bfe0_1 *v88;
    struct s_14139b230_0 *v99, *v102, *v104, *v105;
    uint64_t local_f0;
    uint8_t local_e8[12];
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[40];

    v1 = *(uint32_u *)&g_147bc47a8;
    if (((a1 == 0) | (v1 == 0)) == 0) {
        v2 = *(ptr_u *)&g_147bc47b0;
        v3 = v1 - 1;
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = ((v5 >> 16) ^ v5) & v3;
        v7 = (void *)v2 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v9 = v8 != 0;
        if (((v8 == a1) | (v8 == 0)) == 0) {
            v10 = (void *)v2 + 16;
            for (;;) {
                v6 = (uint32_t)(((v6 << 4) + (uint64_t)v10 - (uint64_t)v2) >> 4) & v3;
                v11 = v6 << 4;
                v7 = (void *)v2 + v11;
                v12 = *(uint32_u *)v7;
                v9 = v12 != 0;
                if (v12 == 0) break;
                if (v12 == a1) break;
            }
        }
        if (v9 != 0) {
            v13 = ((uint64_t)v7 - (uint64_t)v2) >> 4;
            for (;;) {
                if (v1 == v13) break;
                v14 = v13;
                if (*(uint32_u *)((void *)v2 + (v14 << 4)) != 0) {
                    if (v13 != v1) goto L_b66;
                    break;
                }
                v13 = v13 + 1;
            }
        }
    }
    local_f0 = (uint64_t)a2;
    v15 = (struct s_1429e1290_34 *)sub_144f97130(16);
    *(uint128_u *)v15 = 0;
    v16 = (struct s_14139b230_0 *)sub_144d9c140(4, 192);
    v17 = v15->f0x4_32;
    if (v17 != 0) {
        v18 = (struct s_14139b230_0 *)v15->f0x8_64;
        v19 = ((uint64_t)v17 << 2) + ((uint64_t)v17 << 3);
        v20 = v16;
        v21 = v18;
        v22 = v19;
        do {
            if (v20 != NULL) {
                sub_141a0c910(v20, v21);
            }
            v20 = (void *)v20 + 12;
            v21 = (void *)v21 + 12;
            v22 = v22 - 12;
        } while (v22 != 0);
        do {
            sub_14139b230(v18);
            v18 = (void *)v18 + 12;
            v19 = v19 - 12;
        } while (v19 != 0);
    }
    v23 = v15->f0x8_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    v24 = *(uint32_u *)&g_147bc47a8;
    v25 = v_eq32x4(xmm7, xmm7);
    v15->f0x8_64 = (uint64_t)v16;
    v15->f0x0_32 = 16;
    v26 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    *(v256_u *)&local_c0[8] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
    v28 = (v27 >> 16) ^ v27;
    v2 = *(ptr_u *)&g_147bc47b0;
    for (;;) {
        v29 = (uint32_t)v24 == 0;
        if (!v29) {
            v30 = v24 - 1;
            v31 = v28 & v30;
            v32 = (void *)v2 + (v31 << 4);
            v33 = *(uint32_u *)v32;
            if (v33 != a1) {
                v34 = v33;
                while (v34 != 0) {
                    v31 = (uint32_t)(((uint64_t)v32 - (uint64_t)v2 + 16) >> 4) & v30;
                    v32 = (void *)v2 + (v31 << 4);
                    v35 = *(uint32_u *)v32;
                    if (v35 == a1) goto L_b58;
                    v34 = v35;
                }
                v36 = *(uint32_u *)&g_147bc47ac;
                if (v36 != (uint32_t)v24 * 75 / 100) break;
                goto L_b30;
            }
        L_b58:
            if ((uint32_t)v24 != (uint32_t)v31) {
                a2 = (void *)local_f0;
                for (;;) {
                    v37 = (uint32_t)v31;
                    if (*(uint32_u *)((void *)v2 + (v37 << 4)) != 0) break;
                    v38 = (uint32_t)v31 + 1;
                    if ((uint32_t)v24 == v38) goto L_b65;
                    v31 = v38;
                }
                v24 = v37;
            } else {
                a2 = (void *)local_f0;
            }
        L_b65:
            v14 = (uint32_t)v24;
            goto L_b66;
        }
    L_b30:
        v39 = v24 << 1;
        v40 = v39 < 33 ? 32 : v39;
        v41 = (struct s_1429e1290_33 *)sub_144d9c140(8, (uint64_t)v40 << 4);
        v42 = *(v256_u *)&local_c0[8];
        *(ptr_u *)&g_147bc47b0 = v41;
        *(uint32_u *)&g_147bc47a8 = v40;
        v43 = ((uint64_t)v40 + 7) & 0xfffffffffffffff8;
        v44 = zext256_64((uint64_t)v40 - 1);
        v45 = v_shuffle64x4(v44, v44, 0, 0, 0, 0);
        v46 = trunc128_256(v45) ^ u128(0x8000000000000000, 0x8000000000000000);
        v47 = xor256(v42, v45);
        v48 = 0;
        v49 = (void *)v41 + 112;
        do {
            v50 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
            v51 = or256(v50, v256(0x3, 0x2, 0x1, 0x0));
            v52 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v51) ^ u128(0x8000000000000000, 0x8000000000000000), v46));
            v53 = v_truncsats32to16x4((((uint128_t)v52 << 64) | v52) ^ v25);
            if (((uint8_t)v53 & 1) != 0) {
                *(uint32_u *)(v49 - 112) = 0;
            }
            if (((uint8_t)(v53 >> 16) & 1) != 0) {
                *(uint32_u *)(v49 - 96) = 0;
            }
            v54 = v_truncsats32to16x8(zext256_128(v46));
            v55 = concat256_128(v54, v_truncsats32to16x8(v_sgt64x4(xor256(v42, v51), v47)));
            v56 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v55, v55, 0, 2, 1, 3), 128) ^ v25);
            if (((uint8_t)v56 & 1) != 0) {
                *(uint32_u *)(v49 - 80) = 0;
            }
            if (((uint8_t)(v56 >> 16) & 1) != 0) {
                *(uint32_u *)(v49 - 64) = 0;
            }
            v57 = or256(v50, v256(0x7, 0x6, 0x5, 0x4));
            v58 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v57) ^ u128(0x8000000000000000, 0x8000000000000000), v46));
            v59 = v_truncsats32to16x4((((uint128_t)v58 << 64) | v58) ^ v25);
            if (((uint8_t)(v59 >> 32) & 1) != 0) {
                *(uint32_u *)(v49 - 48) = 0;
            }
            if (((uint8_t)(v59 >> 48) & 1) != 0) {
                *(uint32_u *)(v49 - 32) = 0;
            }
            v60 = v_sgt64x4(xor256(v42, v57), v47);
            v61 = concat256_128(v_truncsats32to16x8(v60), v54);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v25) >> 32) & 1) != 0) {
                *(uint32_u *)(v49 - 16) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v60, v60, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v25) >> 48) & 1) != 0) {
                *(uint32_u *)v49 = 0;
            }
            v48 = v48 + 8;
            v49 = v49 + 128;
        } while (v43 != v48);
        if (!v29) {
            v62 = v40 - 1;
            v63 = (void *)v41 + 16;
            v64 = ((uint64_t)(uint32_t)v24 << 4) + (uint64_t)v2;
            v65 = v2;
            do {
                v66 = v65->f0x0_32;
                if (v66 == 0) goto continue_1429e175a;
                v67 = ((v66 >> 16) ^ v66) * 0x85ebca6b;
                v68 = ((v67 >> 13) ^ v67) * 0xc2b2ae35;
                v69 = (v68 >> 16) ^ v68;
                for (;;) {
                    v70 = (uint64_t)(v69 & v62) << 4;
                    v71 = (void *)v41 + v70;
                    if (*(uint32_u *)v71 == 0) break;
                    v69 = (v70 + (uint64_t)v63 - (uint64_t)v41) >> 4;
                }
                *(uint32_u *)v71 = v66;
                *(uint64_u *)(v71 + 8) = v65->f0x8_64;
                v65->f0x0_32 = 0;
            continue_1429e175a:
                v65 = (void *)v65 + 16;
            } while ((uint64_t)v65 != v64);
        }
        if (v2 == NULL) {
            v2 = v41;
            v24 = v40;
        } else {
            sub_144d9c130(v2);
            v2 = *(ptr_u *)&g_147bc47b0;
            v24 = *(uint32_u *)&g_147bc47a8;
        }
    }
    *(uint32_u *)v32 = a1;
    v72 = (uint64_t)v32 - (uint64_t)v2;
    v73 = v72 >> 4;
    *(uint32_u *)&g_147bc47ac = v36 + 1;
    if ((uint32_t)v24 != (uint32_t)(v72 >> 4)) {
        a2 = (void *)local_f0;
        for (;;) {
            v74 = v73;
            if (*(uint32_u *)((void *)v2 + (v74 << 4)) != 0) break;
            v75 = v73 + 1;
            if ((uint32_t)v24 == v75) goto L_b108;
            v73 = v75;
        }
        v24 = v74;
    } else {
        a2 = (void *)local_f0;
    }
L_b108:
    v14 = (uint32_t)v24;
    *(ptr_u *)((void *)v2 + (v14 << 4) + 8) = v15;
L_b66:
    v76 = *(ptr_u *)((void *)v2 + (v14 << 4) + 8);
    sub_144f61e80(&local_dc);
    if (v76->f0x4_32 != 0) {
        v77 = local_dc;
        v78 = 8;
        v79 = 0;
        do {
            sub_140019da0(*(uint32_u *)(v76->f0x8_64 + v78), local_e8);
            v80 = sub_144f61f30(v77);
            if (sub_144f61f30(*(uint32_u *)local_e8) != v80) goto continue_1429e1814;
            v81 = v79 * 12;
            v82 = *(uint32_u *)(v76->f0x8_64 + v81);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)v82 < 0) {
                v83 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v82 & 0xf) << 6);
                v84 = (struct s_14138bfe0_0 *)(*(uint64_u *)(*(uint64_u *)(v83 + 5520) + ((v82 >> 4) & 0xffff) * *(uint32_u *)(v83 + 5532)) & 0xffffffffffffff);
            } else {
                v84 = NULL;
            }
            v85 = *(uint64_u *)&g_14abce178;
            local_c8 = (uint64_t)v84;
            if (((v85 + 0x1fffff >= (uint64_t)v84) & (v85 <= (uint64_t)v84)) == 1) {
                v86 = *(uint64_u *)&g_14abce1e8;
                v87 = (uint64_t)&local_c8 - v86;
                if (((v87 > 0xffffff) | ((uint64_t)&local_c8 < v86)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v87 >> 9)) = 1;
                    v85 = *(uint64_u *)&g_14abce178;
                    v84 = (struct s_14138bfe0_0 *)local_c8;
                }
            }
            v88 = *(ptr_u *)a2;
            local_d0 = (uint64_t)v88;
            if (((v85 + 0x1fffff >= (uint64_t)v88) & (v85 <= (uint64_t)v88)) == 1) {
                v89 = *(uint64_u *)&g_14abce1e8;
                v90 = (uint64_t)&local_d0 - v89;
                if (((v90 > 0xffffff) | ((uint64_t)&local_d0 < v89)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v90 >> 9)) = 1;
                    v88 = (struct s_14138bfe0_1 *)local_d0;
                }
            }
            v91 = sub_14138bfe0(v84, v88);
            v92 = *(uint64_u *)&g_14abce178;
            local_d8 = v91;
            if (((v92 + 0x1fffff >= v91) & (v92 <= v91)) == 1) {
                v93 = *(uint64_u *)&g_14abce1e8;
                v94 = (uint64_t)&local_d8 - v93;
                if (((v94 > 0xffffff) | ((uint64_t)&local_d8 < v93)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v94 >> 9)) = 1;
                    v91 = local_d8;
                }
            }
            *(uint32_u *)&local_e8[8] = 0;
            *(uint64_u *)local_c0 = v91;
            sub_1416f5f00(local_e8, local_c0);
            sub_141a0c9a0(v81 + v76->f0x8_64, local_e8);
            v95 = (uint64_t)local_e8;
            sub_14139b230(v95);
            return;
        continue_1429e1814:
            v79 = v79 + 1;
            v78 = v78 + 12;
        } while (v79 < v76->f0x4_32);
    }
    v96 = *(uint64_u *)a2;
    *(uint32_u *)&local_e8[8] = 0;
    *(uint64_u *)local_c0 = v96;
    sub_1416f5f00(local_e8, local_c0);
    v97 = v76->f0x4_32;
    if (v97 != v76->f0x0_32) {
        v98 = v97;
        v99 = (struct s_14139b230_0 *)v76->f0x8_64;
    } else {
        v100 = (v97 > 1 ? v97 >> 1 : 1) + v97;
        v99 = (struct s_14139b230_0 *)sub_144d9c140(4, ((uint64_t)v100 << 2) + ((uint64_t)v100 << 3));
        v101 = v76->f0x4_32;
        if (v101 != 0) {
            v102 = (struct s_14139b230_0 *)v76->f0x8_64;
            v103 = ((uint64_t)v101 << 2) + ((uint64_t)v101 << 3);
            v104 = v99;
            v105 = v102;
            v106 = v103;
            do {
                if (v104 != NULL) {
                    sub_141a0c910(v104, v105);
                }
                v104 = (void *)v104 + 12;
                v105 = (void *)v105 + 12;
                v106 = v106 - 12;
            } while (v106 != 0);
            do {
                sub_14139b230(v102);
                v102 = (void *)v102 + 12;
                v103 = v103 - 12;
            } while (v103 != 0);
        }
        v107 = v76->f0x8_64;
        if (v107 != 0) {
            sub_144d9c130(v107);
        }
        v76->f0x8_64 = (uint64_t)v99;
        v76->f0x0_32 = v100;
        v98 = v76->f0x4_32;
    }
    v76->f0x4_32 = v98 + 1;
    if (v99 != NULL) {
        sub_141a0c910((void *)v99 + (uint64_t)(uint32_t)v98 * 12, local_e8);
    }
    v95 = (uint64_t)local_e8;
    sub_14139b230(v95);
    return;
}
