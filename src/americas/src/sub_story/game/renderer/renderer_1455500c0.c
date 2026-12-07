#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455500c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_141d97d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1427439e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/renderer/renderer_145b87c50.h"

void sub_1455500c0(struct s_1455500c0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm7;
    int32_t v1;
    uint32_t v2, v5, v11, v27, v54, v56, v57, v61, v64, v68, v69, v71, v72, v73, v92, v97, v100;
    uint64_t v3, v4, v9, v10, v16, v26, v36, v42, v51, v53, v59, v60, v65, v67, v70, v76, v81, v88, v90,
        v93, v98, v102;
    void *v6, *v7, *v8, *v17, *v24, *v25, *v32, *v43, *v50, *v66, *v82, *v95, *v99;
    v256_t v12, v13, v14, v15, v18, v19, v28, v29, v30, v31, v33, v34, v37, v38, v40, v46, v47, v49, v75,
        v77, v78, v80, v83, v84, v86;
    uint128_t v20, v21, v22, v23, v35, v39, v41, v44, v45, v48, v58, v79, v85, v87;
    struct s_1403c9020_0 *v52;
    struct s_1455500c0_32 *v55, *v62, *v74, *v89, *v91;
    bool v63;
    struct s_1455500c0_33 *v94;
    struct s_1403c9020_0 *v96;
    struct s_1403c9020_0 *v101;
    uint8_t local_a8[48];

    *(uint128_t *)local_a8 = 0;
    v1 = a1->f0x4_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = ((int64_t)v1 << 6) + ((int64_t)v1 << 7);
        *(uint64_u *)&local_a8[16] = v3;
        v4 = 0;
        v5 = 0;
        v6 = NULL;
        v7 = NULL;
        v8 = NULL;
        do {
            v9 = a1->f0x8_64 + v4;
            if (*(uint8_t *)(v9 + 162) == 1) {
                if (v5 == *(uint32_u *)local_a8) {
                    sub_141d97d70(local_a8, (v5 < 2 ? 1 : v5 >> 1) + v5);
                    v8 = *(ptr_u *)&local_a8[8];
                    v10 = *(uint32_u *)&local_a8[4];
                    v7 = v8;
                    v3 = *(uint64_u *)&local_a8[16];
                    a4 = __clobbered_xmm3;
                } else {
                    v10 = v5;
                }
                v11 = v10 + 1;
                *(uint32_u *)&local_a8[4] = v11;
                if (v8 == NULL) {
                    v5 = v11;
                    v8 = NULL;
                    v6 = NULL;
                    goto continue_b4;
                }
                v12 = *(v256_u *)v9;
                v13 = *(v256_u *)(v9 + 32);
                v14 = *(v256_u *)(v9 + 64);
                v15 = *(v256_u *)(v9 + 96);
                v16 = (uint64_t)(uint32_t)v10 * 192 + (uint64_t)v8;
                v17 = (void *)(v16 + 128);
                *(v256_u *)(v16 + 96) = v15;
                *(v256_u *)(v16 + 64) = v14;
                *(v256_u *)(v16 + 32) = v13;
                *(v256_u *)v16 = v12;
                if (*(int8_t *)(v9 + 143) > -1) {
                    sub_1401bd1f0(v17, *(uint64_u *)(v9 + 128), *(uint16_u *)(v9 + 136));
                    v3 = *(uint64_u *)&local_a8[16];
                    a4 = __clobbered_xmm3;
                } else {
                    *(uint128_u *)v17 = *(uint128_u *)(v9 + 128);
                    a4 = trunc128_256(v15);
                }
                v18 = *(v256_u *)(v9 + 144);
                v19 = *(v256_u *)(v9 + 160);
                v20 = trunc128_256(v19);
                v21 = extract128_256(v19, 128);
                v22 = trunc128_256(v18);
                v23 = extract128_256(v18, 128);
                v5 = v11;
                v24 = v8;
            } else {
                v25 = (void *)(v9 + 144);
                if (*(uint32_u *)v25 <= 3) goto continue_b4;
                if (v5 == *(uint32_u *)local_a8) {
                    sub_141d97d70(local_a8, (v5 < 2 ? 1 : v5 >> 1) + v5);
                    v6 = *(ptr_u *)&local_a8[8];
                    v26 = *(uint32_u *)&local_a8[4];
                    v7 = v6;
                    v3 = *(uint64_u *)&local_a8[16];
                    a4 = __clobbered_xmm3;
                    v8 = v6;
                } else {
                    v26 = v5;
                }
                v27 = v26 + 1;
                *(uint32_u *)&local_a8[4] = v27;
                if (v6 == NULL) {
                    v5 = v27;
                    v6 = NULL;
                    goto continue_b4;
                }
                v28 = *(v256_u *)v9;
                v29 = *(v256_u *)(v9 + 32);
                v30 = *(v256_u *)(v9 + 64);
                v31 = *(v256_u *)(v9 + 96);
                v16 = (uint64_t)(uint32_t)v26 * 192 + (uint64_t)v6;
                v32 = (void *)(v16 + 128);
                *(v256_u *)(v16 + 96) = v31;
                *(v256_u *)(v16 + 64) = v30;
                *(v256_u *)(v16 + 32) = v29;
                *(v256_u *)v16 = v28;
                if (*(int8_t *)(v9 + 143) > -1) {
                    sub_1401bd1f0(v32, *(uint64_u *)(v9 + 128), *(uint16_u *)(v9 + 136));
                    v3 = *(uint64_u *)&local_a8[16];
                    a4 = __clobbered_xmm3;
                } else {
                    *(uint128_u *)v32 = *(uint128_u *)(v9 + 128);
                    a4 = trunc128_256(v31);
                }
                v33 = *(v256_u *)v25;
                v34 = *(v256_u *)(v9 + 160);
                v20 = trunc128_256(v34);
                v21 = extract128_256(v34, 128);
                v22 = trunc128_256(v33);
                v23 = extract128_256(v33, 128);
                v5 = v27;
                v24 = v8;
                v8 = v6;
            }
            *(v256_u *)(v16 + 160) = concat256_128(v21, v20);
            *(v256_u *)(v16 + 144) = concat256_128(v23, v22);
            v6 = v8;
            v8 = v24;
        continue_b4:
            v4 = v4 + 192;
        } while (v3 != v4);
        if ((int32_t)v5 >= 1) {
            v35 = v_eq32x4(a4, a4);
            v36 = (v5 + 3) & 0xfffffffc;
            v37 = zext256_64((uint64_t)v5 - 1);
            v38 = v_shuffle64x4(v37, v37, 0, 0, 0, 0);
            v39 = trunc128_256(v38) ^ u128(0x8000000000000000, 0x8000000000000000);
            v40 = xor256(v38, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v41 = u128(0x1, 0x0);
            v42 = 0;
            v43 = v7 + 148;
            v44 = u128(0x3, 0x2);
            do {
                v45 = v_sgt64x2(v41 ^ u128(0x8000000000000000, 0x8000000000000000), v39);
                if (((uint8_t)~(uint32_t)v45 & 1) != 0) {
                    *(uint32_u *)v43 = v42;
                }
                if (((uint8_t)((v_shuffle32x4(v45, v45, 2, 2, 2, 2) ^ v35) >> 32) & 1) != 0) {
                    *(uint32_u *)(v43 + 192) = v42 + 1;
                }
                v46 = concat256_128(v44, v41);
                v47 = v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40);
                v48 = extract64_256(v47, 128);
                if (((uint8_t)((v_shuffle64x2(v48, v48, 0, 0) ^ v35) >> 64) & 1) != 0) {
                    *(uint32_u *)(v43 + 384) = v42 + 2;
                }
                xmm7 = v_shuffle32x4(extract128_256(v47, 128), extract128_256(v47, 128), 2, 2, 2, 2) ^ v35;
                if (((uint8_t)(xmm7 >> 96) & 1) != 0) {
                    *(uint32_u *)(v43 + 576) = v42 + 3;
                }
                v42 = v42 + 4;
                v49 = v_add64x4(v46, v256(0x4, 0x4, 0x4, 0x4));
                v41 = trunc128_256(v49);
                v43 = v43 + 768;
                v44 = extract128_256(v49, 128);
            } while (v36 != v42);
        }
        v2 = a1->f0x4_32;
    }
    v50 = (void *)a1->f0x8_64;
    if (v2 != 0) {
        v51 = v2;
        v52 = v50 + 128;
        v53 = (v51 << 6) + (v51 << 7);
        do {
            sub_1403c9020(v52);
            v52 = (void *)v52 + 192;
            v53 = v53 - 192;
        } while (v53 != 0);
        v50 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v50 != NULL) {
        sub_144d9c130(v50);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_145b87c50(a1, local_a8);
    v54 = a1->f0x14_32;
    v55 = (struct s_1455500c0_32 *)a1->f0x18_64;
    v56 = v54;
    while (v56 != 0) {
        if (v55->f0x0_64 != 0) {
            v57 = v56 - 1;
            v55->f0x0_64 = 0;
            a1->f0x14_32 = v57;
            v56 = v57;
        }
        v55 = (void *)v55 + 16;
    }
    if (a1->f0x4_32 != 0) {
        v58 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)&local_a8[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v59 = 0;
        do {
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, v59 * 192 + a1->f0x8_64,   &v60);
            for (;;) {
                v61 = a1->f0x10_32;
                v62 = (struct s_1455500c0_32 *)a1->f0x18_64;
                v63 = v61 == 0;
                if (!v63) {
                    v64 = v61 - 1;
                    v65 = v64 & (uint32_t)v60;
                    v66 = (void *)v62 + (v65 << 4);
                    v67 = *(uint64_u *)v66;
                    if (v67 != v60) {
                        while (v67 != 0) {
                            v65 = (uint32_t)(((uint64_t)v66 - (uint64_t)v62 + 16) >> 4) & v64;
                            v66 = (void *)v62 + (v65 << 4);
                            v67 = *(uint64_u *)v66;
                            if (v67 == v60) goto L_b77;
                        }
                        if (a1->f0x14_32 == v61 * 75 / 100) goto L_b53;
                        *(uint64_u *)v66 = v60;
                        a1->f0x14_32 = a1->f0x14_32 + 1;
                        v62 = (struct s_1455500c0_32 *)a1->f0x18_64;
                        v68 = (uint32_t)(((uint64_t)v66 - (uint64_t)v62) >> 4);
                        v69 = a1->f0x10_32;
                        if (v69 == v68) {
                            v70 = v68;
                            break;
                        }
                        v70 = v68;
                        for (;;) {
                            if (*(uint64_u *)((void *)v62 + ((uint64_t)(uint32_t)v70 << 4)) != 0) goto break_b80;
                            v71 = (uint32_t)v70 + 1;
                            if (v69 == v71) {
                                v70 = v69;
                                goto break_b80;
                            }
                            v70 = v71;
                        }
                    }
                    for (;;) {
                    L_b77:
                        if (v61 == (uint32_t)v65) {
                            v70 = v61;
                            goto break_b80;
                        }
                        v70 = (uint32_t)v65;
                        if (*(uint64_u *)((void *)v62 + (v70 << 4)) != 0) goto break_b80;
                        v65 = (uint32_t)v65 + 1;
                    }
                }
            L_b53:
                v72 = v61 << 1;
                v73 = v72 < 33 ? 32 : v72;
                v74 = (struct s_1455500c0_32 *)sub_144d9c140(8, (uint64_t)v73 << 4);
                v75 = *(v256_u *)&local_a8[16];
                a1->f0x18_64 = (uint64_t)v74;
                a1->f0x10_32 = v73;
                v76 = ((uint64_t)v73 + 3) & 0xfffffffffffffffc;
                v77 = zext256_64((uint64_t)v73 - 1);
                v78 = v_shuffle64x4(v77, v77, 0, 0, 0, 0);
                v79 = trunc128_256(v78) ^ u128(0x8000000000000000, 0x8000000000000000);
                v80 = xor256(v78, v75);
                v81 = 0;
                v82 = (void *)v74 + 48;
                do {
                    v83 = v_shuffle64x4(zext256_64(v81), zext256_64(v81), 0, 0, 0, 0);
                    if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v83) ^ u128(0x8000000000000000, 0x8000000000000000), v79) & 1) != 0) {
                        *(uint64_u *)(v82 - 48) = 0;
                    }
                    v84 = or256(v83, v256(0x3, 0x2, 0x1, 0x0));
                    v85 = v_sgt64x2(trunc128_256(v84) ^ u128(0x8000000000000000, 0x8000000000000000), v79);
                    if (((uint8_t)((v_shuffle32x4(v85, v85, 2, 2, 2, 2) ^ v58) >> 32) & 1) != 0) {
                        *(uint64_u *)(v82 - 32) = 0;
                    }
                    v86 = v_sgt64x4(xor256(v84, v75), v80);
                    v87 = extract64_256(v86, 128);
                    if (((uint8_t)((v_shuffle64x2(v87, v87, 0, 0) ^ v58) >> 64) & 1) != 0) {
                        *(uint64_u *)(v82 - 16) = 0;
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v86, 128), extract128_256(v86, 128), 2, 2, 2, 2) ^ v58) >> 96) & 1) != 0) {
                        *(uint64_u *)v82 = 0;
                    }
                    v81 = v81 + 4;
                    v82 = v82 + 64;
                } while (v76 != v81);
                if (!v63) {
                    v88 = ((uint64_t)v61 << 4) + (uint64_t)v62;
                    v89 = v62;
                    do {
                        v90 = v89->f0x0_64;
                        if (v90 == 0) goto continue_b71;
                        v91 = (struct s_1455500c0_32 *)a1->f0x18_64;
                        v92 = a1->f0x10_32 - 1;
                        v93 = (uint32_t)v90 & v92;
                        v94 = (void *)v91 + (v93 << 4);
                        if (v94->f0x0_64 != 0) {
                            v95 = (void *)v91 + 16;
                            do {
                                v93 = (uint32_t)(((v93 << 4) + (uint64_t)v95 - (uint64_t)v91) >> 4) & v92;
                                v94 = (void *)v91 + (v93 << 4);
                            } while (v94->f0x0_64 != 0);
                        }
                        v94->f0x0_64 = v90;
                        v94->f0x8_32 = v89->f0x8_32;
                        v89->f0x0_64 = 0;
                    continue_b71:
                        v89 = (void *)v89 + 16;
                    } while ((uint64_t)v89 != v88);
                }
                if (v62 != NULL) {
                    sub_144d9c130(v62);
                }
            }
        break_b80:
            *(uint32_u *)((void *)v62 + ((uint64_t)(uint32_t)v70 << 4) + 8) = v59;
            v59 = v59 + 1;
        } while (v59 < a1->f0x4_32);
    }
    v96 = (struct s_1403c9020_0 *)a1->f0x48_64;
    v97 = a1->f0x44_32;
    if (v97 != 0) {
        v98 = (uint64_t)v97 << 4;
        do {
            sub_1403c9020(v96);
            v96 = (void *)v96 + 16;
            v98 = v98 - 16;
        } while (v98 != 0);
        v96 = (struct s_1403c9020_0 *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v96 != NULL) {
        sub_144d9c130(v96);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    v99 = *(ptr_u *)&local_a8[8];
    v100 = *(uint32_u *)&local_a8[4];
    if (v100 != 0) {
        v101 = v99 + 128;
        v102 = ((uint64_t)v100 << 6) + ((uint64_t)v100 << 7);
        do {
            sub_1403c9020(v101);
            v101 = (void *)v101 + 192;
            v102 = v102 - 192;
        } while (v102 != 0);
        v99 = *(ptr_u *)&local_a8[8];
    }
    *(uint32_u *)&local_a8[4] = 0;
    if (v99 != NULL) {
        sub_144d9c130(v99);
    }
    return;
}
