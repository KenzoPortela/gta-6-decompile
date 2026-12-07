#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/network/network_141224160.h"
#include "americas/src/sub_story/game/stats/stats_141aaa580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"

void *sub_141223540(uint32_t a1, uint8_t a2)
{
    struct s_141223540_32 *v1;
    struct s_14094c670_0 *v2, *v3;

    v1 = (struct s_141223540_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = NULL;
    } else {
        v2 = (struct s_14094c670_0 *)v1->f0x1f38_64;
        if (((a2 ^ 1) | (v2 != NULL)) != 0) {
            return (void *)v2;
        }
        v2 = (struct s_14094c670_0 *)sub_144f97130(472);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_141223730(v2);
            v3 = (struct s_14094c670_0 *)v1->f0x1f38_64;
            if (v3 != NULL) {
                sub_14094c670(v3);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 216);
            }
        }
        v1->f0x1f38_64 = (uint64_t)v2;
        if (*(uint8_t *)&g_149e39b20 == 0) {
            *(uint8_t *)&g_149e39b20 = 1;
            sub_1412238d0();
        }
    }
    return (void *)v2;
}

int32_t sub_1412235e0(void *a1)
{
    uint64_t v1, v3, v5, v8, v12, v17;
    uint32_t v2, v4, v6, v7, v9, v10, v11, v13, v14, v15, v16, v18;

    v1 = sub_145450f20(a1, 0);
    v2 = (uint32_t)sub_145450f20(a1, 1) + (uint32_t)v1;
    v3 = sub_145450f20(a1, 2);
    v4 = (uint32_t)sub_145450f20(a1, 3) + (uint32_t)v3 + v2;
    v5 = sub_145450f20(a1, 4);
    v6 = (uint32_t)sub_145450f20(a1, 5) + (uint32_t)v5;
    v7 = (uint32_t)sub_145450f20(a1, 6) + v6 + v4;
    v8 = sub_145450f20(a1, 7);
    v9 = (uint32_t)sub_145450f20(a1, 8) + (uint32_t)v8;
    v10 = (uint32_t)sub_145450f20(a1, 9) + v9;
    v11 = (uint32_t)sub_145450f20(a1, 10) + v10 + v7;
    v12 = sub_145450f20(a1, 11);
    v13 = (uint32_t)sub_145450f20(a1, 12) + (uint32_t)v12;
    v14 = (uint32_t)sub_145450f20(a1, 13) + v13;
    v15 = (uint32_t)sub_145450f20(a1, 14) + v14;
    v16 = (uint32_t)sub_145450f20(a1, 15) + v15 + v11;
    v17 = sub_145450f20(a1, 16);
    v18 = (uint32_t)sub_145450f20(a1, 17) + (uint32_t)v17 + v16;
    return v18;
}

struct s_141223730_0 *sub_141223730(struct s_141223730_0 *a1)
{
    void *v1;

    a1->f0x8_64 = 127;
    a1->f0x0_64 = 0xffffffff00000000;
    v1 = (void *)a1 + 320;
    a1->f0x10_32 = 0;
    a1->f0x1c_32 = 1000;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0;
    a1->f0x178_64 = 0;
    a1->f0x180_32 = 0;
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a1->f0x170_8 = 1;
    *(uint64_u *)((void *)a1 + 392) = 0;
    *(uint64_u *)((void *)a1 + 400) = 0x3e00000000000000;
    a1->f0x1a8_64 = 0;
    *(uint128_u *)((void *)a1 + 408) = 0;
    a1->f0x1c8_8 = 0;
    *(uint128_u *)((void *)a1 + 440) = 0;
    a1->f0x1cc_64 = 0xbf800000;
    a1->f0x1d4_8 = 0;
    sub_144f39000(v1, sub_144f97130(0x3000), 0x3000);
    a1->f0x1b0_64 = 0;
    return a1;
}

void sub_1412238d0(void)
{
    int32_t v1, v39;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    uint128_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v42;
    struct s_141224090_0 *v41;
    uint8_t local_318[40];
    uint8_t local_2f0[36];
    uint8_t local_2c8[36];
    uint8_t local_2a0[36];
    uint8_t local_278[36];
    uint8_t local_250[36];
    uint8_t local_228[36];
    uint8_t local_200[36];
    uint8_t local_1d8[36];
    uint8_t local_1b0[36];
    uint8_t local_188[36];
    uint8_t local_160[36];
    uint8_t local_138[36];
    uint8_t local_110[36];
    uint8_t local_e8[36];
    uint8_t local_c0[36];
    uint8_t local_98[36];
    uint8_t local_70[36];
    uint8_t local_48[36];
    uint32_t local_20;

    sub_141aaa580(local_2f0);
    sub_141aaa580(local_2c8);
    sub_141aaa580(local_2a0);
    sub_141aaa580(local_278);
    sub_141aaa580(local_250);
    sub_141aaa580(local_228);
    sub_141aaa580(local_200);
    sub_141aaa580(local_1d8);
    sub_141aaa580(local_1b0);
    sub_141aaa580(local_188);
    sub_141aaa580(local_160);
    sub_141aaa580(local_138);
    sub_141aaa580(local_110);
    sub_141aaa580(local_e8);
    sub_141aaa580(local_c0);
    sub_141aaa580(local_98);
    sub_141aaa580(local_70);
    sub_141aaa580(local_48);
    v1 = *(uint32_u *)&g_149e39b18;
    local_20 = 18;
    if (__builtin_expect(!!(v1 < 1), 0)) {
        *(uint32_u *)&g_149e39b18 = 18;
        v2 = (uint64_t)&local_20;
    } else {
        v4 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e39848 * 40;
        v3 = *(uint128_u *)&g_149e39848;
        *(uint32_u *)(v4 + 56) = *(uint32_u *)&g_149e39858;
        *(uint128_u *)(v4 + 40) = v3;
        sub_141224090(v4 + 64, &g_149e39860);
        if (*(int32_u *)&g_149e39b18 >= 2) {
            v6 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e39870 * 40;
            v5 = *(uint128_u *)&g_149e39870;
            *(uint32_u *)(v6 + 56) = *(uint32_u *)&g_149e39880;
            *(uint128_u *)(v6 + 40) = v5;
            sub_141224090(v6 + 64, &g_149e39888);
            if (*(int32_u *)&g_149e39b18 >= 3) {
                v8 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e39898 * 40;
                v7 = *(uint128_u *)&g_149e39898;
                *(uint32_u *)(v8 + 56) = *(uint32_u *)&g_149e398a8;
                *(uint128_u *)(v8 + 40) = v7;
                sub_141224090(v8 + 64, &g_149e398b0);
                if (*(int32_u *)&g_149e39b18 >= 4) {
                    v10 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e398c0 * 40;
                    v9 = *(uint128_u *)&g_149e398c0;
                    *(uint32_u *)(v10 + 56) = *(uint32_u *)&g_149e398d0;
                    *(uint128_u *)(v10 + 40) = v9;
                    sub_141224090(v10 + 64, &g_149e398d8);
                    if (*(int32_u *)&g_149e39b18 >= 5) {
                        v12 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e398e8 * 40;
                        v11 = *(uint128_u *)&g_149e398e8;
                        *(uint32_u *)(v12 + 56) = *(uint32_u *)&g_149e398f8;
                        *(uint128_u *)(v12 + 40) = v11;
                        sub_141224090(v12 + 64, &g_149e39900);
                        if (*(int32_u *)&g_149e39b18 >= 6) {
                            v14 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e39910 * 40;
                            v13 = *(uint128_u *)&g_149e39910;
                            *(uint32_u *)(v14 + 56) = *(uint32_u *)&g_149e39920;
                            *(uint128_u *)(v14 + 40) = v13;
                            sub_141224090(v14 + 64, &g_149e39928);
                            if (*(int32_u *)&g_149e39b18 >= 7) {
                                v16 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e39938 * 40;
                                v15 = *(uint128_u *)&g_149e39938;
                                *(uint32_u *)(v16 + 56) = *(uint32_u *)&g_149e39948;
                                *(uint128_u *)(v16 + 40) = v15;
                                sub_141224090(v16 + 64, &g_149e39950);
                                if (*(int32_u *)&g_149e39b18 >= 8) {
                                    v18 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e39960 * 40;
                                    v17 = *(uint128_u *)&g_149e39960;
                                    *(uint32_u *)(v18 + 56) = *(uint32_u *)&g_149e39970;
                                    *(uint128_u *)(v18 + 40) = v17;
                                    sub_141224090(v18 + 64, &g_149e39978);
                                    if (*(int32_u *)&g_149e39b18 >= 9) {
                                        v20 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e39988 * 40;
                                        v19 = *(uint128_u *)&g_149e39988;
                                        *(uint32_u *)(v20 + 56) = *(uint32_u *)&g_149e39998;
                                        *(uint128_u *)(v20 + 40) = v19;
                                        sub_141224090(v20 + 64, &g_149e399a0);
                                        if (*(int32_u *)&g_149e39b18 >= 10) {
                                            v22 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e399b0 * 40;
                                            v21 = *(uint128_u *)&g_149e399b0;
                                            *(uint32_u *)(v22 + 56) = *(uint32_u *)&g_149e399c0;
                                            *(uint128_u *)(v22 + 40) = v21;
                                            sub_141224090(v22 + 64, &g_149e399c8);
                                            if (*(int32_u *)&g_149e39b18 >= 11) {
                                                v24 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e399d8 * 40;
                                                v23 = *(uint128_u *)&g_149e399d8;
                                                *(uint32_u *)(v24 + 56) = *(uint32_u *)&g_149e399e8;
                                                *(uint128_u *)(v24 + 40) = v23;
                                                sub_141224090(v24 + 64, &g_149e399f0);
                                                if (*(int32_u *)&g_149e39b18 >= 12) {
                                                    v26 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e39a00 * 40;
                                                    v25 = *(uint128_u *)&g_149e39a00;
                                                    *(uint32_u *)(v26 + 56) = *(uint32_u *)&g_149e39a10;
                                                    *(uint128_u *)(v26 + 40) = v25;
                                                    sub_141224090(v26 + 64, &g_149e39a18);
                                                    if (*(int32_u *)&g_149e39b18 >= 13) {
                                                        v28 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e39a28 * 40;
                                                        v27 = *(uint128_u *)&g_149e39a28;
                                                        *(uint32_u *)(v28 + 56) = *(uint32_u *)&g_149e39a38;
                                                        *(uint128_u *)(v28 + 40) = v27;
                                                        sub_141224090(v28 + 64, &g_149e39a40);
                                                        if (*(int32_u *)&g_149e39b18 >= 14) {
                                                            v30 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e39a50 * 40;
                                                            v29 = *(uint128_u *)&g_149e39a50;
                                                            *(uint32_u *)(v30 + 56) = *(uint32_u *)&g_149e39a60;
                                                            *(uint128_u *)(v30 + 40) = v29;
                                                            sub_141224090(v30 + 64, &g_149e39a68);
                                                            if (*(int32_u *)&g_149e39b18 >= 15) {
                                                                v32 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e39a78 * 40;
                                                                v31 = *(uint128_u *)&g_149e39a78;
                                                                *(uint32_u *)(v32 + 56) = *(uint32_u *)&g_149e39a88;
                                                                *(uint128_u *)(v32 + 40) = v31;
                                                                sub_141224090(v32 + 64, &g_149e39a90);
                                                                if (*(int32_u *)&g_149e39b18 >= 16) {
                                                                    v34 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e39aa0 * 40;
                                                                    v33 = *(uint128_u *)&g_149e39aa0;
                                                                    *(uint32_u *)(v34 + 56) = *(uint32_u *)&g_149e39ab0;
                                                                    *(uint128_u *)(v34 + 40) = v33;
                                                                    sub_141224090(v34 + 64, &g_149e39ab8);
                                                                    if (*(int32_u *)&g_149e39b18 >= 17) {
                                                                        v36 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e39ac8 * 40;
                                                                        v35 = *(uint128_u *)&g_149e39ac8;
                                                                        *(uint32_u *)(v36 + 56) = *(uint32_u *)&g_149e39ad8;
                                                                        *(uint128_u *)(v36 + 40) = v35;
                                                                        sub_141224090(v36 + 64, &g_149e39ae0);
                                                                        if (*(int32_u *)&g_149e39b18 >= 18) {
                                                                            v38 = (uint64_t)local_318 + (uint64_t)*(uint32_u *)&g_149e39af0 * 40;
                                                                            v37 = *(uint128_u *)&g_149e39af0;
                                                                            *(uint32_u *)(v38 + 56) = *(uint32_u *)&g_149e39b00;
                                                                            *(uint128_u *)(v38 + 40) = v37;
                                                                            sub_141224090(v38 + 64, &g_149e39b08);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v39 = local_20;
        *(uint32_u *)&g_149e39b18 = v39;
        if (v39 == 0) goto L_b23;
        v2 = (uint64_t)local_318 + (int64_t)v39 * 40 + 40;
    }
    v40 = (uint64_t)local_2f0;
    v41 = (struct s_141224090_0 *)&g_149e39860;
    do {
        v42 = *(uint128_u *)v40;
        *(uint32_u *)((void *)v41 - 8) = *(uint32_u *)(v40 + 16);
        *(uint128_u *)((void *)v41 - 24) = v42;
        sub_141224090(v41, v40 + 24);
        v40 = v40 + 40;
        v41 = (void *)v41 + 40;
    } while (v40 != v2);
L_b23:
    if (*(uint16_u *)&local_48[34] != 0) {
        v43 = *(uint64_u *)&local_48[24];
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
    }
    if (*(uint16_u *)&local_70[34] != 0) {
        v44 = *(uint64_u *)&local_70[24];
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    if (*(uint16_u *)&local_98[34] != 0) {
        v45 = *(uint64_u *)&local_98[24];
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    if (*(uint16_u *)&local_c0[34] != 0) {
        v46 = *(uint64_u *)&local_c0[24];
        if (v46 != 0) {
            sub_144d9c130(v46);
        }
    }
    if (*(uint16_u *)&local_e8[34] != 0) {
        v47 = *(uint64_u *)&local_e8[24];
        if (v47 != 0) {
            sub_144d9c130(v47);
        }
    }
    if (*(uint16_u *)&local_110[34] != 0) {
        v48 = *(uint64_u *)&local_110[24];
        if (v48 != 0) {
            sub_144d9c130(v48);
        }
    }
    if (*(uint16_u *)&local_138[34] != 0) {
        v49 = *(uint64_u *)&local_138[24];
        if (v49 != 0) {
            sub_144d9c130(v49);
        }
    }
    if (*(uint16_u *)&local_160[34] != 0) {
        v50 = *(uint64_u *)&local_160[24];
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
    }
    if (*(uint16_u *)&local_188[34] != 0) {
        v51 = *(uint64_u *)&local_188[24];
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
    }
    if (*(uint16_u *)&local_1b0[34] != 0) {
        v52 = *(uint64_u *)&local_1b0[24];
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
    }
    if (*(uint16_u *)&local_1d8[34] != 0) {
        v53 = *(uint64_u *)&local_1d8[24];
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
    }
    if (*(uint16_u *)&local_200[34] != 0) {
        v54 = *(uint64_u *)&local_200[24];
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
    }
    if (*(uint16_u *)&local_228[34] != 0) {
        v55 = *(uint64_u *)&local_228[24];
        if (v55 != 0) {
            sub_144d9c130(v55);
        }
    }
    if (*(uint16_u *)&local_250[34] != 0) {
        v56 = *(uint64_u *)&local_250[24];
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
    }
    if (*(uint16_u *)&local_278[34] != 0) {
        v57 = *(uint64_u *)&local_278[24];
        if (v57 != 0) {
            sub_144d9c130(v57);
        }
    }
    if (*(uint16_u *)&local_2a0[34] != 0) {
        v58 = *(uint64_u *)&local_2a0[24];
        if (v58 != 0) {
            sub_144d9c130(v58);
        }
    }
    if (*(uint16_u *)&local_2c8[34] != 0) {
        v59 = *(uint64_u *)&local_2c8[24];
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
    }
    if (*(uint16_u *)&local_2f0[34] != 0) {
        v60 = *(uint64_u *)&local_2f0[24];
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    }
    return;
}

struct s_141224090_0 *sub_141224090(struct s_141224090_0 *a1, struct s_141224090_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v7, v8, v11, v12;
    void *v9, *v10;

    if ((void *)a1 == a2) {
        return a1;
    }
    v2 = a2->f0x8_16;
    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 1)) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (__builtin_expect(!!(v3 != v4), 0)) {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = (uint32_t)v4 << 3;
        v7 = sub_144d9c140(4, v6);
        v8 = 0;
        do {
            v9 = (void *)(v7 + v8);
            if (v9 != NULL) {
                sub_141224160(v9);
            }
            v8 = v8 + 8;
        } while (v6 != v8);
        a1->f0x0_64 = v7;
        v4 = a1->f0x8_16;
    } else {
        v7 = a1->f0x0_64;
    }
    if (v4 != 0) {
        v10 = (void *)a2->f0x0_64;
        v11 = (uint32_t)v4 << 3;
        v12 = 0;
        do {
            *(uint64_u *)(v7 + v12) = *(uint64_u *)(v10 + v12);
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    return a1;
}
