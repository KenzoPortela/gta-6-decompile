#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_14006def0.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_144ec6510(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t local_138[32];
    uint8_t local_118[256];

    *(v256_u *)&local_118[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    v1 = sub_144ec6580(a1, a2, local_118, local_138);
    return sub_14006def0(local_118, (uint32_t)v1, a3);
}

int32_t sub_144ec6580(uint32_t a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v9;
    uint64_t v7, v8;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = (uint64_t)a3;
    local_50 = (uint64_t)a2;
    sub_144ec6720();
    if (__builtin_expect(!!((uint8_t)sub_144df8950(0) == 0), 0)) {
        *(v256_u *)a4 = v256(0, 0, 0, 0);
    } else {
        sub_144ec66f0(a4, 8);
    }
    if (a1 != 0) {
        v1 = a4 + 20;
        v2 = a4 + 16;
        v3 = a4 + 28;
        v5 = a4 + 12;
        v6 = a4 + 4;
        v4 = a4 + 8;
        local_58 = (uint64_t)v1;
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = *(ptr_u *)(a2 + (v7 << 3));
            if (v9 != NULL) {
                v8 = sub_144ec6860(a3, (uint32_t)v8, v9, (uint32_t)v7, a4, v6, v5, v4, v3, v2, v1);
            }
            v7 = v7 + 1;
            if (a1 == v7) {
                sub_144ec6670();
                return v8;
            }
        }
    }
    v8 = 0;
    sub_144ec6670();
    return v8;
}

uint64_t sub_144ec6670(void)
{
    void *v1;
    struct s_144ec6670_33 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x500_32 - 1;
    v2->f0x500_32 = v3;
    v4 = *(uint64_u *)((void *)v2 + ((uint64_t)v3 << 3) + 1152);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032) = v4;
    return sub_144ec66d0();
}

struct s_144ec66d0_16 *sub_144ec66d0(void)
{
    struct s_144ec66d0_16 *v1;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x874_32 = v1->f0x874_32 - 1;
    return v1;
}

void sub_144ec66f0(void *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a2 == 8), 1)) {
        *(v256_u *)a1 = v256(0, 0, 0, 0);
        return;
    }
    if (a2 != 4) {
        memset(a1, 0, a2 << 2); return;
    }
    *(uint128_u *)a1 = 0;
    return;
}

struct s_144ec6720_16 *sub_144ec6720(void)
{
    uint8_t v1, v3, v7;
    struct s_144ec6720_34 *v2;
    uint64_t v4, v5, v8;
    struct s_144ec6720_36 *v6;
    struct s_144ec6720_16 *v9;
    uint32_t v10;

    sub_144ec6840();
    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v1 == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = v2->f0x8_8;
    } else {
        v3 = v1;
    }
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v5 = *(uint64_u *)v4;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v5 = *(uint64_u *)&g_14aad45b0;
        if (v3 == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v3 = v6->f0x8_8;
        }
        *(uint64_u *)v4 = v5;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
        v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v8 = sub_144fc99c0(0, 0);
        if (v7 == 0) {
            sub_1455db994();
        }
    } else {
        v8 = sub_144fc99c0(0, 0);
    }
    *(uint64_u *)v4 = v8;
    v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v10 = v9->f0x500_32;
    *(uint64_u *)((void *)v9 + ((uint64_t)v10 << 3) + 1152) = v5;
    v9->f0x500_32 = v10 + 1;
    return v9;
}

void sub_144ec6840(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2164;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    return;
}

int32_t sub_144ec6860(void *a1, int32_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v16, *v20, *v24, *v28, *v32, *v38, *v42, *v46, *v56,
        *v60, *v64, *v68, *v72;
    uint8_t v9, v17, v21, v25, v29, v33, v39, v43, v47, v53, v57, v61, v65, v69, v73, v76;
    uint32_t v10, v11, v12, v13, v14, v15, v18, v19, v22, v23, v26, v27, v30, v31, v34, v35, v36, v37,
        v40, v41, v44, v45, v48, v49, v51, v54, v55, v58, v59, v62, v63, v66, v67, v70, v71, v74, v75;
    uint64_t v50, v52;

    v1 = (void *)a7;
    v2 = (void *)a8;
    v3 = (void *)a9;
    v4 = (void *)a6;
    v5 = (void *)a11;
    v6 = (void *)a10;
    v7 = (void *)a5;
    v8 = a3 + 260;
    v9 = *(uint8_t *)v8;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = *(uint32_u *)v7;
        *(uint32_u *)v7 = v10 + 1;
        v11 = v10 & 0xf;
        *(uint32_u *)(a1 + ((int64_t)a2 << 2)) = (uint32_t)((((a4 << 20) | ((uint32_t)v9 << 7)) & 0xf01f80) + ((uint64_t)v11 << 3)) | (v11 < 4 ? v11 << 26 : 0x70000000);
        if ((*(uint8_t *)(a3 + 312) & 1) != 0) {
            v12 = 1;
            v13 = 0;
        } else {
            v13 = (uint32_t)sub_144d9f3c0(*(uint8_t *)v8) >> 3;
            v12 = 0;
        }
        v14 = a4 + v12;
        v15 = a2 + 1;
    } else {
        v14 = a4;
        v13 = 0;
        v15 = a2;
    }
    v16 = a3 + 276;
    v17 = *(uint8_t *)v16;
    if (v17 != 0) {
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v15 << 2)) = (((uint32_t)v17 & 0x3f) << 7) + (uint64_t)(((v14 & 0xf) << 20) | ((v13 & 0x7f) << 13)) + 0x40000004;
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        if (__builtin_expect(!!((*(uint8_t *)(a3 + 312) & 1) != 0), 0)) {
            v18 = 0;
            v19 = 1;
        } else {
            v18 = (uint32_t)sub_144d9f3c0(*(uint8_t *)v16) >> 3;
            v19 = 0;
        }
        v14 = v14 + v19;
        v13 = v13 + v18;
        v15 = v15 + 1;
    }
    v20 = a3 + 277;
    v21 = *(uint8_t *)v20;
    if (v21 != 0) {
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v15 << 2)) = (((uint32_t)v21 & 0x3f) << 7) + (uint64_t)(((v14 & 0xf) << 20) | ((v13 & 0x7f) << 13)) + 0x4400000c;
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        if (__builtin_expect(!!((*(uint8_t *)(a3 + 312) & 1) != 0), 0)) {
            v22 = 0;
            v23 = 1;
        } else {
            v22 = (uint32_t)sub_144d9f3c0(*(uint8_t *)v20) >> 3;
            v23 = 0;
        }
        v14 = v14 + v23;
        v13 = v13 + v22;
        v15 = v15 + 1;
    }
    v24 = a3 + 280;
    v25 = *(uint8_t *)v24;
    if (v25 != 0) {
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v15 << 2)) = (((uint32_t)v25 & 0x3f) << 7) + (uint64_t)(((v14 & 0xf) << 20) | ((v13 & 0x7f) << 13)) + 0x50000005;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        if (__builtin_expect(!!((*(uint8_t *)(a3 + 312) & 1) != 0), 0)) {
            v26 = 0;
            v27 = 1;
        } else {
            v26 = (uint32_t)sub_144d9f3c0(*(uint8_t *)v24) >> 3;
            v27 = 0;
        }
        v14 = v14 + v27;
        v13 = v13 + v26;
        v15 = v15 + 1;
    }
    v28 = a3 + 281;
    v29 = *(uint8_t *)v28;
    if (v29 != 0) {
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v15 << 2)) = (((uint32_t)v29 & 0x3f) << 7) + (uint64_t)(((v14 & 0xf) << 20) | ((v13 & 0x7f) << 13)) + 0x5400000d;
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        if (__builtin_expect(!!((*(uint8_t *)(a3 + 312) & 1) != 0), 0)) {
            v30 = 0;
            v31 = 1;
        } else {
            v30 = (uint32_t)sub_144d9f3c0(*(uint8_t *)v28) >> 3;
            v31 = 0;
        }
        v15 = v15 + 1;
        v14 = v14 + v31;
        v13 = v13 + v30;
    }
    v32 = a3 + 264;
    v33 = *(uint8_t *)v32;
    if (v33 != 0) {
        v34 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v34 + 1;
        v35 = v34 & 0xf;
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v15 << 2)) = (v35 < 4 ? (v35 << 26) + 0x10000000 : 0x70000000) + ((((v14 & 0xf) << 20) | ((v13 & 0x7f) << 13) | (((uint32_t)v33 & 0x3f) << 7)) + ((uint64_t)v35 << 3)) + 1;
        if (__builtin_expect(!!((*(uint8_t *)(a3 + 312) & 1) != 0), 0)) {
            v36 = 0;
            v37 = 1;
        } else {
            v36 = (uint32_t)sub_144d9f3c0(*(uint8_t *)v32) >> 3;
            v37 = 0;
        }
        v14 = v14 + v37;
        v13 = v13 + v36;
        v15 = v15 + 1;
    }
    v38 = a3 + 284;
    v39 = *(uint8_t *)v38;
    if (v39 != 0) {
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v15 << 2)) = (((uint32_t)v39 & 0x3f) << 7) + (uint64_t)(((v14 & 0xf) << 20) | ((v13 & 0x7f) << 13)) + 0x60000006;
        if (__builtin_expect(!!((*(uint8_t *)(a3 + 312) & 1) != 0), 0)) {
            v40 = 0;
            v41 = 1;
        } else {
            v40 = (uint32_t)sub_144d9f3c0(*(uint8_t *)v38) >> 3;
            v41 = 0;
        }
        v14 = v14 + v41;
        v13 = v13 + v40;
        v15 = v15 + 1;
    }
    v42 = a3 + 285;
    v43 = *(uint8_t *)v42;
    if (v43 != 0) {
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v15 << 2)) = (((uint32_t)v43 & 0x3f) << 7) + (uint64_t)(((v14 & 0xf) << 20) | ((v13 & 0x7f) << 13)) + 0x6400000e;
        if (__builtin_expect(!!((*(uint8_t *)(a3 + 312) & 1) != 0), 0)) {
            v44 = 0;
            v45 = 1;
        } else {
            v44 = (uint32_t)sub_144d9f3c0(*(uint8_t *)v42) >> 3;
            v45 = 0;
        }
        v14 = v14 + v45;
        v13 = v13 + v44;
        v15 = v15 + 1;
    }
    v46 = a3 + 286;
    v47 = *(uint8_t *)v46;
    if (v47 != 0) {
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v15 << 2)) = (((uint32_t)v47 & 0x3f) << 7) + (uint64_t)(((v14 & 0xf) << 20) | ((v13 & 0x7f) << 13)) + 0x68000016;
        if (__builtin_expect(!!((*(uint8_t *)(a3 + 312) & 1) != 0), 0)) {
            v48 = 0;
            v49 = 1;
        } else {
            v48 = (uint32_t)sub_144d9f3c0(*(uint8_t *)v46) >> 3;
            v49 = 0;
        }
        v13 = v13 + v48;
        v14 = v14 + v49;
        v15 = v15 + 1;
    }
    v50 = 0;
    v51 = 0x70000007;
    do {
        v52 = (uint64_t)a3 + v50 + 288;
        v53 = *(uint8_t *)v52;
        if (v53 == 0) goto continue_b11;
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v15 << 2)) = (((v14 & 0xf) << 20) | ((v13 & 0x7f) << 13) | (((uint32_t)v53 & 0x3f) << 7)) + v51;
        if ((*(uint8_t *)(a3 + 312) & 1) != 0) {
            v54 = 1;
            v55 = 0;
        } else {
            v55 = (uint32_t)sub_144d9f3c0(*(uint8_t *)v52) >> 3;
            v54 = 0;
        }
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v13 = v13 + v55;
        v14 = v14 + v54;
        v15 = v15 + 1;
    continue_b11:
        v50 = v50 + 1;
        v51 = v51 + 0x4000008;
    } while (v50 != 8);
    v56 = a3 + 268;
    v57 = *(uint8_t *)v56;
    if (v57 != 0) {
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v15 << 2)) = (((uint32_t)v57 & 0x3f) << 7) + (uint64_t)(((v14 & 0xf) << 20) | ((v13 & 0x7f) << 13)) + 0x20000002;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        if (__builtin_expect(!!((*(uint8_t *)(a3 + 312) & 1) != 0), 0)) {
            v58 = 0;
            v59 = 1;
        } else {
            v58 = (uint32_t)sub_144d9f3c0(*(uint8_t *)v56) >> 3;
            v59 = 0;
        }
        v14 = v14 + v59;
        v13 = v13 + v58;
        v15 = v15 + 1;
    }
    v60 = a3 + 269;
    v61 = *(uint8_t *)v60;
    if (v61 != 0) {
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v15 << 2)) = (((uint32_t)v61 & 0x3f) << 7) + (uint64_t)(((v14 & 0xf) << 20) | ((v13 & 0x7f) << 13)) + 0x2400000a;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        if (__builtin_expect(!!((*(uint8_t *)(a3 + 312) & 1) != 0), 0)) {
            v62 = 0;
            v63 = 1;
        } else {
            v62 = (uint32_t)sub_144d9f3c0(*(uint8_t *)v60) >> 3;
            v63 = 0;
        }
        v14 = v14 + v63;
        v13 = v13 + v62;
        v15 = v15 + 1;
    }
    v64 = a3 + 270;
    v65 = *(uint8_t *)v64;
    if (v65 != 0) {
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v15 << 2)) = (((uint32_t)v65 & 0x3f) << 7) + (uint64_t)(((v14 & 0xf) << 20) | ((v13 & 0x7f) << 13)) + 0x28000012;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        if (__builtin_expect(!!((*(uint8_t *)(a3 + 312) & 1) != 0), 0)) {
            v66 = 0;
            v67 = 1;
        } else {
            v66 = (uint32_t)sub_144d9f3c0(*(uint8_t *)v64) >> 3;
            v67 = 0;
        }
        v14 = v14 + v67;
        v13 = v13 + v66;
        v15 = v15 + 1;
    }
    v68 = a3 + 272;
    v69 = *(uint8_t *)v68;
    if (v69 != 0) {
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v15 << 2)) = (((uint32_t)v69 & 0x3f) << 7) + (uint64_t)(((v14 & 0xf) << 20) | ((v13 & 0x7f) << 13)) + 0x30000003;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        if (__builtin_expect(!!((*(uint8_t *)(a3 + 312) & 1) != 0), 0)) {
            v70 = 0;
            v71 = 1;
        } else {
            v70 = (uint32_t)sub_144d9f3c0(*(uint8_t *)v68) >> 3;
            v71 = 0;
        }
        v14 = v14 + v71;
        v13 = v13 + v70;
        v15 = v15 + 1;
    }
    v72 = a3 + 273;
    v73 = *(uint8_t *)v72;
    if (v73 != 0) {
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v15 << 2)) = (((uint32_t)v73 & 0x3f) << 7) + (uint64_t)(((v14 & 0xf) << 20) | ((v13 & 0x7f) << 13)) + 0x3400000b;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        if (__builtin_expect(!!((*(uint8_t *)(a3 + 312) & 1) != 0), 0)) {
            v74 = 0;
            v75 = 1;
        } else {
            v74 = (uint32_t)sub_144d9f3c0(*(uint8_t *)v72) >> 3;
            v75 = 0;
        }
        v14 = v14 + v75;
        v13 = v13 + v74;
        v15 = v15 + 1;
    }
    v76 = *(uint8_t *)(a3 + 274);
    if (v76 != 0) {
        *(uint32_u *)(a1 + ((int64_t)(int32_t)v15 << 2)) = (((uint32_t)v76 & 0x3f) << 7) + (uint64_t)(((v14 & 0xf) << 20) | ((v13 & 0x7f) << 13)) + 0x38000013;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        v15 = v15 + 1;
    }
    return v15;
}
