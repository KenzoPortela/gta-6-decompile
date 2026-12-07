#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd6250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_140d2bd90.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac390.h"
#include "americas/src/sub_story/game/physics/physics_145ebe180.h"

void sub_140fd6250(struct s_144efd1d0_0 *a1)
{
    uint64_t v1;
    struct s_140fd6380_0 *v2;
    uint8_t local_79[1];
    uint8_t local_78[24];
    uint8_t local_58[32];
    uint8_t local_38[32];

    *(uint32_u *)&g_147b94300 = 0;
    *(uint64_u *)&g_147b942f8 = 0;
    if ((uint8_t)sub_140fd6330(a1) == 0) {
        *(uint32_u *)&local_58[20] = 0;
        *(uint64_u *)&local_58[24] = 0;
        *(uint128_t *)local_58 = 0;
        *(ptr_u *)local_78 = (void *)&g_147658b70;
        *(ptr_u *)&local_78[8] = (void *)&g_147658b90;
        sub_144f2b0e0(local_58);
        *(uint32_u *)&local_58[8] = 0;
        *(ptr_u *)&local_78[16] = a1;
        *(uint8_t *)&local_58[16] = 1;
        *(ptr_u *)local_38 = local_79;
        *(ptr_u *)&local_38[8] = (void *)sub_145ebe180;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        *(ptr_u *)&local_38[16] = (void *)sub_140004380;
        sub_1451ac390(local_38, local_78);
        v1 = *(uint32_u *)&g_147658b94;
        v2 = *(ptr_u *)&g_147658ba0;
        sub_140fd6380(v2, (void *)v2 + v1 * 48, v1);
    }
    return;
}

int32_t sub_140fd6330(struct s_144efd1d0_0 *a1)
{
    struct s_140fd6330_32 *v1;
    struct s_140fd6330_33 *v2;
    struct s_140fd6330_34 *v3;

    v1 = (struct s_140fd6330_32 *)sub_144efd1d0(a1, 0);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = (struct s_140fd6330_33 *)sub_145112f90(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140fd6330_34 *)v2->f0x10_64;
        if (v3 != NULL) {
            if (v3->f0xa0_32 != (uint32_t)f32_to_i64_trunc(v3->f0xb8_f32)) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_140fd6380(struct s_140fd6380_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rdi;
    uint64_t v1, v2, v3, v5, v6, v14, v42, v47, v60;
    struct s_140fd6380_0 *v4, *v69, *v70, *v75, *v76, *v78;
    int64_t v7, v8, v9, v13, v15, v27, v39, v43, v44, v45, v46, v48, v61, v66;
    void *v10, *v16, *v18, *v21, *v23, *v24, *v26, *v28, *v31, *v32, *v33, *v35, *v37, *v49, *v51, *v54,
        *v56, *v57, *v59, *v62, *v65, *v67, *v68;
    uint32_t v11, v17, v19, v29, v38, v50, v52, v63, v71, v74;
    float v12, v40, v73;
    uint8_t v20, v34, v53;
    v256_t v22, v25, v30, v41, v55, v58, v64, v77, v79;
    uint128_t v36;
    bool v72;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1583), 0)) {
        local_b8 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_b8;
            do {
                sub_1428e18d0(local_98, a1, local_b8);
                v3 = *(uint64_u *)local_98;
                v4 = *(ptr_u *)&local_98[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_140fd6380(v4, local_b8, a3);
                    local_b8 = v3;
                    v2 = v3;
                } else {
                    sub_140fd6380(a1, v3, a3);
                    v2 = local_b8;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 1583) {
                    a2 = (void *)local_b8;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xaaaaaaaaaaaaaaab;
        local_a0 = v5 >> 1;
        v6 = v5 - 1;
        *(uint64_u *)&local_98[56] = v6;
        v7 = v6 >> 1;
        *(ptr_u *)&local_98[48] = (void *)a1 + v6 * 48;
        *(ptr_u *)&local_98[40] = (void *)a1 + ((v7 + (v6 & 0xfffffffffffffffe)) << 4);
        do {
            v8 = local_a0;
            v9 = v8 - 1;
            local_a0 = v9;
            v10 = (void *)a1 + v9 * 48;
            v11 = *(uint32_u *)v10;
            *(uint128_u *)&local_98[12] = *(uint128_u *)(v10 + 16);
            *(uint128_t *)local_98 = *(uint128_u *)(v10 + 4);
            v12 = *(float_u *)(v10 + 32);
            local_a8 = *(uint32_u *)(v10 + 44);
            local_b0 = *(uint64_u *)(v10 + 36);
            if (v8 <= v7) {
                v13 = local_a0;
                do {
                    v14 = v13 << 1;
                    v15 = v14 + 2;
                    v9 = v14 + 1;
                    v16 = (void *)a1 + v15 * 48;
                    v17 = *(uint32_u *)v16;
                    v18 = (void *)a1 + v9 * 48;
                    v19 = *(uint32_u *)v18;
                    v20 = v17 == 4;
                    if (((v17 != 4) & (v19 != 4)) != 0 || v17 == v19) {
                        rdi = (rdi & 0xffffffffffffff00) | (uint8_t)(*(float_u *)(v18 + 32) > *(float_u *)(v16 + 32));
                    } else {
                        rdi = v20;
                    }
                    if (__builtin_expect(!!((uint8_t)rdi == 0), 0)) {
                        v9 = v15;
                    }
                    v21 = (void *)a1 + v9 * 48;
                    v22 = *(v256_u *)v21;
                    v23 = (void *)a1 + v13 * 48;
                    *(v256_u *)(v23 + 16) = *(v256_u *)(v21 + 16);
                    *(v256_u *)v23 = v22;
                    v13 = v9;
                } while (v13 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v9 == v7) {
                v24 = *(ptr_u *)&local_98[48];
                v9 = *(uint64_u *)&local_98[56];
                v25 = *(v256_u *)v24;
                v26 = *(ptr_u *)&local_98[40];
                *(v256_u *)(v26 + 16) = *(v256_u *)(v24 + 16);
                *(v256_u *)v26 = v25;
            }
            if (__builtin_expect(!!(v9 >= v8), 0)) {
                for (;;) {
                    v27 = (v9 - 1) >> 1;
                    v28 = (void *)a1 + v27 * 48;
                    v29 = *(uint32_u *)v28;
                    if (((v29 != 4) & (v11 != 4)) != 0 || v29 == v11) {
                        if (!(v12 > *(float_u *)(v28 + 32))) {
                            rdi = v29;
                            break;
                        }
                    } else if (v29 != 4) {
                        rdi = v29;
                        break;
                    }
                    v30 = *(v256_u *)v28;
                    v31 = (void *)a1 + v9 * 48;
                    *(v256_u *)(v31 + 16) = *(v256_u *)(v28 + 16);
                    *(v256_u *)v31 = v30;
                    if (__builtin_expect(!!(v27 < v8), 1)) {
                        v9 = v27;
                        rdi = v29;
                        goto continue_b45;
                    }
                    v9 = v27;
                }
            }
        continue_b45:
            v32 = (void *)a1 + v9 * 48;
            *(uint32_u *)v32 = v11;
            *(uint128_u *)(v32 + 4) = *(uint128_t *)local_98;
            *(uint128_u *)(v32 + 16) = *(uint128_u *)&local_98[12];
            *(float_u *)(v32 + 32) = v12;
            *(uint64_u *)(v32 + 36) = local_b0;
            *(uint32_u *)(v32 + 44) = local_a8;
        } while (v8 > 1);
        v33 = (void *)local_b8;
        if (__builtin_expect(!!((int64_t)((uint64_t)v33 - (uint64_t)a1) < 49), 1)) {
            return;
        }
        v34 = v11;
        do {
            v35 = v33 - 32;
            v36 = *(uint128_u *)v35;
            v37 = v33 - 48;
            v38 = *(uint32_u *)v37;
            local_b8 = (uint64_t)v37;
            v39 = (uint64_t)v37 - (uint64_t)a1;
            local_a0 = v39;
            *(uint128_u *)&local_98[12] = v36;
            *(uint128_t *)local_98 = *(uint128_u *)(v33 - 44);
            v40 = *(float_u *)(v33 - 16);
            local_a8 = *(uint32_u *)(v33 - 4);
            local_b0 = *(uint64_u *)(v33 - 12);
            v41 = *(v256_u *)((void *)a1 + 16);
            v42 = (v39 >> 4) * -6148914691236517205;
            v43 = v42 - 1;
            v44 = v43 >> 1;
            *(v256_u *)v37 = *(v256_u *)a1;
            *(v256_u *)v35 = v41;
            if (v44 < 1) {
                v45 = 0;
            } else {
                v46 = 0;
                do {
                    v47 = v46 << 1;
                    v48 = v47 + 2;
                    v45 = v47 + 1;
                    v49 = (void *)a1 + v48 * 48;
                    v50 = *(uint32_u *)v49;
                    v51 = (void *)a1 + v45 * 48;
                    v52 = *(uint32_u *)v51;
                    v53 = v50 == 4;
                    if (((v50 != 4) & (v52 != 4)) != 0 || v50 == v52) {
                        v34 = *(float_u *)(v51 + 32) > *(float_u *)(v49 + 32);
                    } else {
                        v34 = v53;
                    }
                    if (v34 == 0) {
                        v45 = v48;
                    }
                    v54 = (void *)a1 + v45 * 48;
                    v55 = *(v256_u *)v54;
                    v56 = (void *)a1 + v46 * 48;
                    *(v256_u *)(v56 + 16) = *(v256_u *)(v54 + 16);
                    *(v256_u *)v56 = v55;
                    v46 = v45;
                } while (v46 < v44);
            }
            if (((uint8_t)v42 & 1) == 0 && v45 == v44) {
                v57 = (void *)a1 + v43 * 48;
                v58 = *(v256_u *)v57;
                v59 = (void *)a1 + v44 * 48;
                *(v256_u *)(v59 + 16) = *(v256_u *)(v57 + 16);
                *(v256_u *)v59 = v58;
                v45 = v43;
            }
            if (v45 < 1) goto continue_b74;
            for (;;) {
                v60 = v45 - 1;
                v61 = v60 >> 1;
                v62 = (void *)a1 + ((v61 + (v60 & 0xfffffffffffffffe)) << 4);
                v63 = *(uint32_u *)v62;
                if (((v63 != 4) & (v38 != 4)) != 0 || v63 == v38) {
                    if (!(v40 > *(float_u *)(v62 + 32))) break;
                } else if (v63 != 4) break;
                v64 = *(v256_u *)v62;
                v65 = (void *)a1 + v45 * 48;
                *(v256_u *)(v65 + 16) = *(v256_u *)(v62 + 16);
                *(v256_u *)v65 = v64;
                if (v60 <= 1) {
                    v45 = 0;
                    break;
                }
                v45 = v61;
            }
        continue_b74:
            v33 = (void *)local_b8;
            v66 = local_a0;
            v67 = (void *)a1 + v45 * 48;
            *(uint32_u *)v67 = v38;
            *(uint128_u *)(v67 + 4) = *(uint128_t *)local_98;
            *(uint128_u *)(v67 + 16) = *(uint128_u *)&local_98[12];
            *(float_u *)(v67 + 32) = v40;
            *(uint64_u *)(v67 + 36) = local_b0;
            *(uint32_u *)(v67 + 44) = local_a8;
        } while (v66 > 48);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x30_32 == a2) {
        return;
    }
    v68 = (void *)a1 + 4;
    v69 = a1;
    v70 = (void *)a1 + 48;
    for (;;) {
        v71 = v69->f0x30_32;
        v72 = v71 != 4;
        *(uint128_u *)&local_98[12] = *(uint128_u *)((void *)v69 + 64);
        *(uint128_t *)local_98 = *(uint128_u *)((void *)v69 + 52);
        v73 = v69->f0x50_f32;
        local_a8 = v69->f0x5c_32;
        local_b0 = v69->f0x54_64;
        v74 = a1->f0x0_32;
        if ((v72 & (v74 != 4)) != 0 || v71 == v74) {
            if (a1->f0x20_f32 > v73) goto L_140fd6503;
            if (__builtin_expect(!!(!v72), 1)) {
                v75 = v70;
                for (;;) {
                    v76 = (void *)v75 - 48;
                    if (v76->f0x0_32 == 4 && !(*(float_u *)((void *)v75 - 16) > v73)) goto L_b19;
                    v77 = *(v256_u *)v76;
                    *(v256_u *)((void *)v75 + 16) = *(v256_u *)((void *)v75 - 32);
                    *(v256_u *)v75 = v77;
                    v75 = v76;
                }
            }
        } else if (v71 == 4) goto L_140fd6503;
        if (*(uint32_u *)((void *)v70 - 48) == 4) {
            v75 = v70;
        } else {
            v78 = v70;
            while (*(float_u *)((void *)v78 - 16) > v73) {
                v75 = (void *)v78 - 48;
                v79 = *(v256_u *)v75;
                *(v256_u *)((void *)v78 + 16) = *(v256_u *)((void *)v78 - 32);
                *(v256_u *)v78 = v79;
                if (*(uint32_u *)((void *)v78 - 96) == 4) goto L_b19;
                v78 = v75;
            }
            v75 = v78;
        }
    L_b19:
        v75->f0x0_32 = v71;
        *(uint128_u *)((void *)v75 + 4) = *(uint128_t *)local_98;
        *(uint128_u *)((void *)v75 + 16) = *(uint128_u *)&local_98[12];
        goto continue_b20;
    L_140fd6503:
        sub_140301860(a1, v70, (void *)v69 + 96);
        a1->f0x0_32 = v71;
        *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)&local_98[12];
        *(uint128_u *)v68 = *(uint128_t *)local_98;
        v75 = a1;
    continue_b20:
        v75->f0x20_f32 = v73;
        v75->f0x24_64 = local_b0;
        v75->f0x2c_32 = local_a8;
        if ((void *)&v70->f0x30_32 != a2) {
            v69 = v70;
            v70 = (void *)v70 + 48;
        } else {
            break;
        }
    }
    return;
}
