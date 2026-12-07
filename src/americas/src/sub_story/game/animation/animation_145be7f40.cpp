#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be7f40.h"
#include "americas/src/sub_story/game/audio/audio_1409b2f10.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0a2b0.h"

int8_t class_1465f73a0::vf1()
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    this->f0x14_32 = 0;
    this->f0x12_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 1520) = 0;
    local_b8 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
    local_a8 = u128(0x44bb800044bb8000, 0x44bb800044bb8000);
    sub_145c0a300(((char *)((void *)this)) + 1376, &local_a8, &local_b8);
    local_c8 = u128(0x42f0000042f00000, 0x42f0000042f00000);
    sub_145be8500(((char *)((void *)this)) + 112, &local_c8);
    v1 = rcpps(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac));
    v2 = v_fmul32x4(u128(0x37aec33e37aec33e, 0x37aec33e37aec33e), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v1, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), u128(0xbf800000bf800000, 0xbf800000bf800000))), v1, v1));
    v3 = rcpps(u128(0x403aaaab403aaaab, 0x403aaaab403aaaab));
    v4 = v_fmul32x4(u128(0x37aec33e37aec33e, 0x37aec33e37aec33e), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v3, u128(0x403aaaab403aaaab, 0x403aaaab403aaaab), u128(0xbf800000bf800000, 0xbf800000bf800000))), v3, v3));
    v5 = powf(0.01f, v2);
    v6 = powf(0.01f, v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    v7 = powf(0.01f, v_shuffle64x2(v2, v2, 1, 2));
    v8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v5, v6, 0, 4, 2, 3), v7, 0, 1, 4, 3), as_u128(powf(0.01f, v_shuffle32x4(v2, v2, 3, 3, 7, 7))), 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)this)) + 64) = v8;
    v9 = powf(0.01f, v4);
    v10 = powf(0.01f, v_shuffle32x4(v4, v4, 1, 1, 3, 3));
    v11 = powf(0.01f, v_shuffle64x2(v4, v4, 1, 2));
    *(uint128_t *)(((char *)((void *)this)) + 80) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v9, v10, 0, 4, 2, 3), v11, 0, 1, 4, 3), as_u128(powf(0.01f, v_shuffle32x4(v4, v4, 3, 3, 7, 7))), 0, 1, 2, 4);
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x3a89a0273a89a027;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x3a89a0273a89a027;
    local_d8 = u128(0x43088f5c43088f5c, 0x43088f5c43088f5c);
    sub_145be8500(((char *)((void *)this)) + 336, &local_d8);
    *(uint128_t *)(((char *)((void *)this)) + 288) = v8;
    v12 = rcpps(u128(0x402407cd402407cd, 0x402407cd402407cd));
    v13 = v_fmul32x4(u128(0x37aec33e37aec33e, 0x37aec33e37aec33e), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, u128(0x402407cd402407cd, 0x402407cd402407cd), u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12));
    v14 = powf(0.01f, v13);
    v15 = powf(0.01f, v_shuffle32x4(v13, v13, 1, 1, 3, 3));
    v16 = powf(0.01f, v_shuffle64x2(v13, v13, 1, 2));
    *(uint128_t *)(((char *)((void *)this)) + 304) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v15, 0, 4, 2, 3), v16, 0, 1, 4, 3), as_u128(powf(0.01f, v_shuffle32x4(v13, v13, 3, 3, 7, 7))), 0, 1, 2, 4);
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x3a9c9e303a9c9e30;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0x3a9c9e303a9c9e30;
    local_e8 = u128(0x431b67c0431b67c0, 0x431b67c0431b67c0);
    sub_145be8500(((char *)((void *)this)) + 560, &local_e8);
    *(uint128_t *)(((char *)((void *)this)) + 512) = v8;
    v17 = rcpps(u128(0x401023a6401023a6, 0x401023a6401023a6));
    v18 = v_fmul32x4(u128(0x37aec33e37aec33e, 0x37aec33e37aec33e), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, u128(0x401023a6401023a6, 0x401023a6401023a6), u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17));
    v19 = powf(0.01f, v18);
    v20 = powf(0.01f, v_shuffle32x4(v18, v18, 1, 1, 3, 3));
    v21 = powf(0.01f, v_shuffle64x2(v18, v18, 1, 2));
    *(uint128_t *)(((char *)((void *)this)) + 528) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v19, v20, 0, 4, 2, 3), v21, 0, 1, 4, 3), as_u128(powf(0.01f, v_shuffle32x4(v18, v18, 3, 3, 7, 7))), 0, 1, 2, 4);
    *(uint64_u *)(((char *)((void *)this)) + 496) = 0x3ab23b2f3ab23b2f;
    *(uint64_u *)(((char *)((void *)this)) + 504) = 0x3ab23b2f3ab23b2f;
    local_f8 = u128(0x4330d9e84330d9e8, 0x4330d9e84330d9e8);
    sub_145be8500(((char *)((void *)this)) + 784, &local_f8);
    *(uint128_t *)(((char *)((void *)this)) + 736) = v8;
    v22 = rcpps(u128(0x3ffd52003ffd5200, 0x3ffd52003ffd5200));
    v23 = v_fmul32x4(u128(0x37aec33e37aec33e, 0x37aec33e37aec33e), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, u128(0x3ffd52003ffd5200, 0x3ffd52003ffd5200), u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22));
    v24 = powf(0.01f, v23);
    v25 = powf(0.01f, v_shuffle32x4(v23, v23, 1, 1, 3, 3));
    v26 = powf(0.01f, v_shuffle64x2(v23, v23, 1, 2));
    *(uint128_t *)(((char *)((void *)this)) + 752) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v24, v25, 0, 4, 2, 3), v26, 0, 1, 4, 3), as_u128(powf(0.01f, v_shuffle32x4(v23, v23, 3, 3, 7, 7))), 0, 1, 2, 4);
    *(uint64_u *)(((char *)((void *)this)) + 720) = 0x3acad3bc3acad3bc;
    *(uint64_u *)(((char *)((void *)this)) + 728) = 0x3acad3bc3acad3bc;
    local_108 = u128(0x434941b5434941b5, 0x434941b5434941b5);
    sub_145be8500(((char *)((void *)this)) + 1008, &local_108);
    *(uint128_t *)(((char *)((void *)this)) + 960) = v8;
    v27 = rcpps(u128(0x3fde99f03fde99f0, 0x3fde99f03fde99f0));
    v28 = v_fmul32x4(u128(0x37aec33e37aec33e, 0x37aec33e37aec33e), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, u128(0x3fde99f03fde99f0, 0x3fde99f03fde99f0), u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27));
    v29 = powf(0.01f, v28);
    v30 = powf(0.01f, v_shuffle32x4(v28, v28, 1, 1, 3, 3));
    v31 = powf(0.01f, v_shuffle64x2(v28, v28, 1, 2));
    *(uint128_t *)(((char *)((void *)this)) + 976) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v29, v30, 0, 4, 2, 3), v31, 0, 1, 4, 3), as_u128(powf(0.01f, v_shuffle32x4(v28, v28, 3, 3, 7, 7))), 0, 1, 2, 4);
    *(uint64_u *)(((char *)((void *)this)) + 944) = 0x3ae6d1373ae6d137;
    *(uint64_u *)(((char *)((void *)this)) + 952) = 0x3ae6d1373ae6d137;
    local_118 = u128(0x436507b4436507b4, 0x436507b4436507b4);
    sub_145be8500(((char *)((void *)this)) + 1232, &local_118);
    *(uint128_t *)(((char *)((void *)this)) + 1184) = v8;
    v32 = rcpps(u128(0x3fc39b843fc39b84, 0x3fc39b843fc39b84));
    v33 = v_fmul32x4(u128(0x37aec33e37aec33e, 0x37aec33e37aec33e), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, u128(0x3fc39b843fc39b84, 0x3fc39b843fc39b84), u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32));
    v34 = powf(0.01f, v33);
    v35 = powf(0.01f, v_shuffle32x4(v33, v33, 1, 1, 3, 3));
    v36 = powf(0.01f, v_shuffle64x2(v33, v33, 1, 2));
    *(uint128_t *)(((char *)((void *)this)) + 1200) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v34, v35, 0, 4, 2, 3), v36, 0, 1, 4, 3), as_u128(powf(0.01f, v_shuffle32x4(v33, v33, 3, 3, 7, 7))), 0, 1, 2, 4);
    *(uint64_u *)(((char *)((void *)this)) + 1168) = 0x3b0355c33b0355c3;
    *(uint64_u *)(((char *)((void *)this)) + 1176) = 0x3b0355c33b0355c3;
    return 1;
}

void sub_145be8500(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23;

    v1 = *(uint128_t *)a2;
    v2 = rcpps(u128(0x473b8000473b8000, 0x473b8000473b8000));
    v3 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x473b8000473b8000, 0x473b8000473b8000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
    v4 = v_fmul32x4(v3, u128(0x426231d6426231d6, 0x426231d6426231d6));
    v5 = v_fround_rne32x4(v_fmul32x4(v3, u128(0x4210000042100000, 0x4210000042100000)));
    v6 = v_fmuladd32x4(v5, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v4);
    v7 = v_fmul32x4(v6, v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v7, u128(0xbdc433b8bdc433b8, 0xbdc433b8bdc433b8), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6);
    v9 = v_fmuladd32x4(v7, v_fmuladd32x4(v7, u128(0x3c1f33743c1f3374, 0x3c1f33743c1f3374), u128(0xbedbb7afbedbb7af, 0xbedbb7afbedbb7af)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v_eq32x4(v_ftosi_rtz32x4(v5) & u128(0x100000001, 0x100000001), 0);
    v11 = v_select32x4(v10, v9, v8);
    v12 = rcpps(v11);
    v13 = v_fcmp_une32x4(v4, 0) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v_select32x4(v10, v8, v9 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v14 = rcpps(v13);
    v15 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14);
    v16 = v_fround_rdn32x4(v_fmul32x4(v1, u128(0x382ec33d382ec33d, 0x382ec33d382ec33d)));
    v17 = v_fmuladd32x4(v_fadd32x4(v16, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(v1, u128(0x3909421e3909421e, 0x3909421e3909421e)));
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fadd32x4(v15, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = rcpps(v19);
    v21 = v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20);
    v23 = v22 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v22;
    *(uint128_t *)(((char *)(a1)) + 16) = 0;
    *(uint128_t *)(((char *)(a1)) + 32) = v23;
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmul32x4(v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v16) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v17), v21, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v21, v17)), v_fadd32x4(v15, v15)), v23);
    *(uint128_t *)(((char *)(a1)) + 64) = v_fmul32x4(v22, v_fadd32x4(v15, u128(0xbf800000bf800000, 0xbf800000bf800000)));
    return;
}
