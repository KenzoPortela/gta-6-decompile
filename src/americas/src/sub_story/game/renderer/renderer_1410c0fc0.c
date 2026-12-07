#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0fc0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"

int32_t sub_1410c0fc0(void)
{
    return sub_1410c0fd0(*(uint64_u *)&g_14999abd0);
}

int32_t sub_1410c0fd0(struct s_1410c0fd0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v76;
    void *v33, *v34, *v35, *v36, *v37, *v41, *v42, *v43, *v44, *v48, *v49, *v50, *v51, *v55, *v56, *v57,
        *v58, *v62, *v63, *v64, *v65, *v69, *v70, *v71, *v72;
    v256_t v38, v39, v40, v45, v46, v47, v52, v53, v54, v59, v60, v61, v66, v67, v68, v73, v74, v75;

    VCALL(a1, 9)(a1);
    v1 = a1->f0x40_32;
    v2 = a1->f0xac_32;
    v3 = a1->f0x1028_32;
    v4 = a1->f0xb0_32;
    v6 = v2 < v1 ? v2 : v1;
    v5 = a1->f0x12c_32;
    v7 = v4 > v3 ? v4 : v3;
    v8 = a1->f0x130_32;
    v9 = v5 < v6 ? v5 : v6;
    v10 = a1->f0x1ac_32;
    v11 = v8 > v7 ? v8 : v7;
    v12 = a1->f0x1b0_32;
    v13 = v10 < v9 ? v10 : v9;
    v14 = a1->f0x22c_32;
    v15 = v12 > v11 ? v12 : v11;
    v16 = a1->f0x230_32;
    v17 = v14 < v13 ? v14 : v13;
    v18 = a1->f0x2ac_32;
    v19 = v16 > v15 ? v16 : v15;
    v20 = a1->f0x2b0_32;
    v21 = v18 < v17 ? v18 : v17;
    v22 = a1->f0x32c_32;
    v23 = v20 > v19 ? v20 : v19;
    v24 = a1->f0x330_32;
    v25 = v22 < v21 ? v22 : v21;
    v26 = a1->f0x3ac_32;
    v27 = v24 > v23 ? v24 : v23;
    v28 = a1->f0x3b0_32;
    v29 = v26 < v25 ? v26 : v25;
    v30 = a1->f0x42c_32;
    v31 = v28 > v27 ? v28 : v27;
    v32 = a1->f0x430_32;
    a1->f0x40_32 = v30 < v29 ? v30 : v29;
    a1->f0x1028_32 = v32 > v31 ? v32 : v31;
    v33 = (void *)a1 + 4120;
    *(uint128_u *)v33 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(*(uint128_u *)v33, *(uint128_u *)((void *)a1 + 180)), *(uint128_u *)((void *)a1 + 308)), *(uint128_u *)((void *)a1 + 436)), *(uint128_u *)((void *)a1 + 564)), *(uint128_u *)((void *)a1 + 692)), *(uint128_u *)((void *)a1 + 820)), *(uint128_u *)((void *)a1 + 948)), *(uint128_u *)((void *)a1 + 1076));
    v34 = (void *)a1 + 1624;
    v35 = (void *)a1 + 1656;
    v36 = (void *)a1 + 1688;
    v37 = (void *)a1 + 1720;
    v38 = and256(not256(*(v256_u *)v35), *(v256_u *)((void *)a1 + 3320));
    v39 = and256(not256(*(v256_u *)v36), *(v256_u *)((void *)a1 + 3352));
    v40 = and256(not256(*(v256_u *)v37), *(v256_u *)((void *)a1 + 3384));
    *(v256_u *)v34 = and256(not256(*(v256_u *)v34), *(v256_u *)((void *)a1 + 3288));
    *(v256_u *)v35 = v38;
    *(v256_u *)v36 = v39;
    *(v256_u *)v37 = v40;
    v41 = (void *)a1 + 1752;
    v42 = (void *)a1 + 1784;
    v43 = (void *)a1 + 1816;
    v44 = (void *)a1 + 1848;
    v45 = and256(not256(*(v256_u *)v42), *(v256_u *)((void *)a1 + 3448));
    v46 = and256(not256(*(v256_u *)v43), *(v256_u *)((void *)a1 + 3480));
    v47 = and256(not256(*(v256_u *)v44), *(v256_u *)((void *)a1 + 3512));
    *(v256_u *)v41 = and256(not256(*(v256_u *)v41), *(v256_u *)((void *)a1 + 3416));
    *(v256_u *)v42 = v45;
    *(v256_u *)v43 = v46;
    *(v256_u *)v44 = v47;
    v48 = (void *)a1 + 1880;
    v49 = (void *)a1 + 1912;
    v50 = (void *)a1 + 1944;
    v51 = (void *)a1 + 1976;
    v52 = and256(not256(*(v256_u *)v49), *(v256_u *)((void *)a1 + 3576));
    v53 = and256(not256(*(v256_u *)v50), *(v256_u *)((void *)a1 + 3608));
    v54 = and256(not256(*(v256_u *)v51), *(v256_u *)((void *)a1 + 3640));
    *(v256_u *)v48 = and256(not256(*(v256_u *)v48), *(v256_u *)((void *)a1 + 3544));
    *(v256_u *)v49 = v52;
    *(v256_u *)v50 = v53;
    *(v256_u *)v51 = v54;
    a1->f0x7d8_32 = ~a1->f0x7d8_32 & a1->f0xe58_32;
    a1->f0x7dc_32 = ~a1->f0x7dc_32 & a1->f0xe5c_32;
    a1->f0x7e0_32 = ~a1->f0x7e0_32 & a1->f0xe60_32;
    a1->f0x7e4_32 = ~a1->f0x7e4_32 & a1->f0xe64_32;
    a1->f0x7e8_32 = ~a1->f0x7e8_32 & a1->f0xe68_32;
    a1->f0x7ec_32 = ~a1->f0x7ec_32 & a1->f0xe6c_32;
    a1->f0x7f0_32 = ~a1->f0x7f0_32 & a1->f0xe70_32;
    a1->f0x7f4_32 = ~a1->f0x7f4_32 & a1->f0xe74_32;
    v55 = (void *)a1 + 2040;
    v56 = (void *)a1 + 2072;
    v57 = (void *)a1 + 2104;
    v58 = (void *)a1 + 2136;
    v59 = and256(not256(*(v256_u *)v56), *(v256_u *)((void *)a1 + 3736));
    v60 = and256(not256(*(v256_u *)v57), *(v256_u *)((void *)a1 + 3768));
    v61 = and256(not256(*(v256_u *)v58), *(v256_u *)((void *)a1 + 3800));
    *(v256_u *)v55 = and256(not256(*(v256_u *)v55), *(v256_u *)((void *)a1 + 3704));
    *(v256_u *)v56 = v59;
    *(v256_u *)v57 = v60;
    *(v256_u *)v58 = v61;
    v62 = (void *)a1 + 2168;
    v63 = (void *)a1 + 2200;
    v64 = (void *)a1 + 2232;
    v65 = (void *)a1 + 2264;
    v66 = and256(not256(*(v256_u *)v63), *(v256_u *)((void *)a1 + 3864));
    v67 = and256(not256(*(v256_u *)v64), *(v256_u *)((void *)a1 + 3896));
    v68 = and256(not256(*(v256_u *)v65), *(v256_u *)((void *)a1 + 3928));
    *(v256_u *)v62 = and256(not256(*(v256_u *)v62), *(v256_u *)((void *)a1 + 3832));
    *(v256_u *)v63 = v66;
    *(v256_u *)v64 = v67;
    *(v256_u *)v65 = v68;
    v69 = (void *)a1 + 2296;
    v70 = (void *)a1 + 2328;
    v71 = (void *)a1 + 2360;
    v72 = (void *)a1 + 2392;
    v73 = and256(not256(*(v256_u *)v70), *(v256_u *)((void *)a1 + 3992));
    v74 = and256(not256(*(v256_u *)v71), *(v256_u *)((void *)a1 + 4024));
    v75 = and256(not256(*(v256_u *)v72), *(v256_u *)((void *)a1 + 4056));
    *(v256_u *)v69 = and256(not256(*(v256_u *)v69), *(v256_u *)((void *)a1 + 3960));
    *(v256_u *)v70 = v73;
    *(v256_u *)v71 = v74;
    *(v256_u *)v72 = v75;
    a1->f0x978_32 = ~a1->f0x978_32 & a1->f0xff8_32;
    a1->f0x97c_32 = ~a1->f0x97c_32 & a1->f0xffc_32;
    a1->f0x980_32 = ~a1->f0x980_32 & a1->f0x1000_32;
    a1->f0x984_32 = ~a1->f0x984_32 & a1->f0x1004_32;
    a1->f0x988_32 = ~a1->f0x988_32 & a1->f0x1008_32;
    a1->f0x98c_32 = ~a1->f0x98c_32 & a1->f0x100c_32;
    a1->f0x990_32 = ~a1->f0x990_32 & a1->f0x1010_32;
    v76 = ~a1->f0x994_32 & a1->f0x1014_32;
    a1->f0x994_32 = v76;
    return v76;
}
