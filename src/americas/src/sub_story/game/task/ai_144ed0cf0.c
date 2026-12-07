#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed0cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/scene/scene_140070bc0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_1400711d0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9f50.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ed80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144ed0cf0(void)
{
    uint128_t xmm9;
    void *v1, *v10, *v12, *v25, *v26, *v31, *v32, *v41, *v44, *v68, *v69, *v75, *v76, *v77, *v80;
    struct s_144ed0cf0_33 *v2;
    uint32_t v3, v9, v19, v21, v23, v24, v29, v30, v38, v39, v40, v42, v43, v45, v46, v47, v67, v70, v72,
        v73, v74, v81, v82, v83, v84;
    uint64_t v4, v5, v7, v8, v11, v13, v14, v20, v35, v50, v51, v56, v58, v59, v71, v85, v86;
    struct s_140070be0_0 *v6;
    uint128_t v15, v16, v17, v18, v65;
    struct s_144ed0cf0_35 *v22;
    uint8_t v27;
    struct s_144ed0cf0_36 *v28;
    v256_t v33, v34, v36, v37, v48, v49, v52, v53, v54, v55, v57, v60, v61, v62, v63, v64, v66, v78, v79;
    uint64_t local_180;
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_101[89];

    v1 = *(ptr_u *)&g_147bba958;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_101[65] = (void *)sub_140070bc0;
    *(ptr_u *)&local_101[73] = (void *)sub_140004380;
    *(ptr_u *)&local_101[81] = (void *)sub_140004380;
    v2->f0x860_8 = 1;
    v3 = *(uint32_u *)&g_147bba954;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v1 + v5);
            sub_140070be0(v6);
            sub_1400712d0(v6);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    if (*(uint32_u *)&g_147bba928 != 0) {
        v7 = 0;
        do {
            v8 = *(uint64_u *)&g_147bba920 + (v7 << 2);
            *(uint32_u *)v8 = *(uint32_u *)v8 | 0x1ffff;
            v7 = v7 + 1;
        } while (v7 < *(uint32_u *)&g_147bba928);
    }
    v9 = *(uint32_u *)&g_1487598c0;
    v10 = *(ptr_u *)&g_1487598c8;
    *(uint32_u *)&g_147bba92c = 0;
    if (v9 == 0) {
        v11 = 0;
    } else {
        v12 = v10;
        v11 = 0;
        while (*(uint32_u *)v12 == 0) {
            v11 = v11 + 1;
            if (v9 == v11) {
                v13 = (uint64_t)sub_140070bc0;
                goto L_b38;
            }
            v12 = v12 + 16;
        }
    }
    if ((uint32_t)v11 == v9) {
        v13 = (uint64_t)sub_140070bc0;
    } else {
        v14 = (uint32_t)v11;
        v15 = u128(0x8000000000000000, 0x8000000000000000);
        v16 = u128(0x8000000000000000, 0x8000000000000000);
        v17 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
        v18 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
        do {
            v19 = *(uint32_u *)(*(uint64_u *)(v10 + (v14 << 4) + 8) + 4);
            v20 = (uint64_t)v19 & 0x1ffff;
            if (v20 == 0x1ffff) {
                v21 = 0x1ffff;
            } else {
                v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                if (v22 == NULL) {
                    v21 = 0x1ffff;
                } else {
                    v23 = *(uint32_u *)(v22->f0x28_64 + (v20 << 2));
                    if (((v23 >> 17) & 0x3ff) != v19 >> 22) {
                        v21 = 0x1ffff;
                    } else {
                        v24 = v22->f0x30_32;
                        if ((v23 & v24) != v24) {
                            v21 = 0x1ffff;
                        } else {
                            v25 = (void *)v22->f0x0_64;
                            if (v25 == NULL) {
                                v21 = 0x1ffff;
                            } else {
                                v26 = v25 + (uint32_t)v20 * v22->f0x8_32;
                                v27 = *(uint8_t *)(v26 + 48);
                                v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v27 << 3));
                                v29 = (uint32_t)(((uint64_t)v26 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
                                v21 = (((uint32_t)v27 & 0x1f) << 17) | v29 | ((*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) << 5) & 0xffc00000);
                            }
                        }
                    }
                }
            }
            v30 = *(uint32_u *)&g_147bba928;
            v31 = *(ptr_u *)&g_147bba920;
            if (v30 == 0) {
                *(v256_u *)local_138 = concat256_128(v16, v15);
                *(v256_u *)local_158 = concat256_128(v18, v17);
                v32 = (void *)sub_144d9c140(4, 128);
                v33 = *(v256_u *)local_158;
                *(ptr_u *)&g_147bba920 = v32;
                if (v32 != NULL) {
                    *(v256_u *)v32 = v33;
                    *(v256_u *)(v32 + 32) = v33;
                    *(v256_u *)(v32 + 64) = v33;
                    *(v256_u *)(v32 + 96) = v33;
                }
                v34 = *(v256_u *)local_138;
                *(uint64_u *)&g_147bba928 = 32;
                if (v31 == NULL) {
                    v35 = 32;
                    v31 = v32;
                    v17 = trunc128_256(v33);
                    v18 = extract128_256(v33, 128);
                    v15 = trunc128_256(v34);
                    v16 = extract128_256(v34, 128);
                } else {
                    sub_144d9c130(v31);
                    v36 = *(v256_u *)local_158;
                    v37 = *(v256_u *)local_138;
                    v35 = *(uint32_u *)&g_147bba928;
                    v31 = *(ptr_u *)&g_147bba920;
                    v17 = trunc128_256(v36);
                    v18 = extract128_256(v36, 128);
                    v15 = trunc128_256(v37);
                    v16 = extract128_256(v37, 128);
                }
            } else {
                v35 = v30;
            }
            v38 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
            v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
            v40 = (v39 >> 16) ^ v39;
            v41 = v31 + ((uint64_t)((uint32_t)(v35 - 1) & v40) << 2);
            v42 = *(uint32_u *)v41;
            if (v42 != v21) {
                v43 = v42;
                for (;;) {
                    v44 = v31 + ((uint64_t)(uint32_t)v35 << 2);
                    for (;;) {
                        if ((~v43 & 0x1ffff) == 0) {
                            v45 = *(uint32_u *)&g_147bba92c;
                            local_170 = (uint64_t)v44;
                            v46 = v45 + 1;
                            if (v46 * 100 <= (uint32_t)v35 * 75) {
                                *(uint32_u *)&g_147bba92c = v46;
                                *(uint32_u *)v41 = v21;
                                goto break_b29;
                            }
                            if ((uint32_t)v35 == 0) break;
                            *(v256_u *)local_158 = concat256_128(v18, v17);
                            *(v256_u *)local_138 = concat256_128(v16, v15);
                            v47 = (uint32_t)((v35 << 1) - 1) > 30 ? (uint32_t)v35 << 1 : 32;
                            if (v47 == 0) {
                                v48 = *(v256_u *)local_138;
                                v49 = *(v256_u *)local_158;
                                *(uint128_u *)&g_147bba920 = 0;
                                v17 = trunc128_256(v49);
                                v18 = extract128_256(v49, 128);
                                v15 = trunc128_256(v48);
                                v16 = extract128_256(v48, 128);
                            } else {
                                local_174 = v47;
                                local_180 = v47;
                                v50 = sub_144d9c140(4, (uint64_t)v47 << 2);
                                v51 = local_180 + 0x3fffffffffffffff;
                                v52 = *(v256_u *)local_138;
                                v53 = *(v256_u *)local_158;
                                v54 = concat256_128(__clobbered_ymm9h, xmm9);
                                v55 = v_eq32x8(v54, v54);
                                *(uint64_u *)&g_147bba920 = v50;
                                v56 = v51 & 0x3fffffffffffffff;
                                local_168 = v56 - ((uint32_t)v51 & 7) + 8;
                                v57 = or256(v52, v_shuffle64x4(zext256_64(v56), zext256_64(v56), 0, 0, 0, 0));
                                v58 = 0;
                                do {
                                    local_180 = v50 + 16;
                                    local_160 = v50 + 20;
                                    v59 = v58 + 8;
                                    v60 = v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0);
                                    v61 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v50 + 24), (uint128_t)(v50 + 28), 0, 2), v_shuffle64x2((uint128_t)local_180, (uint128_t)local_160, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v50 + 8), (uint128_t)(v50 + 12), 0, 2), v_shuffle64x2((uint128_t)v50, (uint128_t)(v50 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                    v62 = xor256(v55, v_shuffle64x4(v61, v61, 0, 2, 1, 3));
                                    v63 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v52, or256(v60, v256(0x7, 0x6, 0x5, 0x4))), v57)), v_truncsats32to16x8(v_sgt64x4(xor256(v52, or256(v60, v256(0x3, 0x2, 0x1, 0x0))), v57)));
                                    v64 = xor256(v55, v_shuffle64x4(v63, v63, 0, 2, 1, 3));
                                    v65 = (((uint128_t)v_truncsats32to16x4(extract128_256(v64, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v64))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v62, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v62)));
                                    v66 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v65, v65, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v50,   trunc128_256(v66),   trunc128_256(v53),   extract128_256(v66, 128),   extract128_256(v53, 128));
                                    v50 = v50 + 32;
                                    v58 = v59;
                                } while (local_168 != v58);
                                v67 = local_174;
                                v68 = (void *)local_170;
                                *(uint32_u *)&g_147bba92c = 0;
                                *(uint32_u *)&g_147bba928 = v67;
                                if (v45 == 0) {
                                    v17 = trunc128_256(v53);
                                    v18 = extract128_256(v53, 128);
                                    v15 = trunc128_256(v52);
                                    v16 = extract128_256(v52, 128);
                                    xmm9 = trunc128_256(v55);
                                } else {
                                    v69 = v31;
                                    do {
                                        v70 = *(uint32_u *)v69;
                                        if ((~v70 & 0x1ffff) == 0) goto continue_b51;
                                        v71 = *(uint64_u *)&g_147bba920;
                                        v72 = ((v70 >> 16) ^ v70) * 0x85ebca6b;
                                        v73 = ((v72 >> 13) ^ v72) * 0xc2b2ae35;
                                        v74 = *(uint32_u *)&g_147bba928;
                                        v75 = (void *)(v71 + ((uint64_t)((v74 - 1) & ((v73 >> 16) ^ v73)) << 2));
                                        if ((~*(uint32_u *)v75 & 0x1ffff) != 0) {
                                            v76 = (void *)(v71 + ((uint64_t)v74 << 2));
                                            for (;;) {
                                                v77 = v75 + 4;
                                                v75 = (void *)(v77 == v76 ? v71 : (uint64_t)v77);
                                                if ((~*(uint32_u *)v75 & 0x1ffff) == 0) break;
                                            }
                                        }
                                        *(uint32_u *)v75 = v70;
                                        *(uint32_u *)&g_147bba92c = *(uint32_u *)&g_147bba92c + 1;
                                        v68 = (void *)local_170;
                                    continue_b51:
                                        v69 = v69 + 4;
                                    } while (v69 != v68);
                                    v17 = trunc128_256(v53);
                                    v18 = extract128_256(v53, 128);
                                    v15 = trunc128_256(v52);
                                    v16 = extract128_256(v52, 128);
                                    xmm9 = trunc128_256(v55);
                                }
                            }
                            if (v31 == NULL) break;
                            sub_144d9c130(v31);
                            v78 = *(v256_u *)local_158;
                            v79 = *(v256_u *)local_138;
                            v17 = trunc128_256(v78);
                            v18 = extract128_256(v78, 128);
                            v15 = trunc128_256(v79);
                            v16 = extract128_256(v79, 128);
                            break;
                        }
                        v80 = v41 + 4;
                        v41 = v80 == v44 ? v31 : v80;
                        v81 = *(uint32_u *)v41;
                        if (v81 == v21) goto break_b29;
                        v43 = v81;
                    }
                    v82 = *(uint32_u *)&g_147bba928;
                    v31 = *(ptr_u *)&g_147bba920;
                    v41 = v31 + ((uint64_t)((v82 - 1) & v40) << 2);
                    v83 = *(uint32_u *)v41;
                    if (v83 == v21) break;
                    v35 = v82;
                    v43 = v83;
                }
            }
        break_b29:
            if ((uint32_t)v11 == v9) {
                v14 = v9;
                v84 = v9;
                goto continue_b34;
            }
            v84 = (uint32_t)v11 + 1;
            for (;;) {
                if (v84 >= v9) {
                    if (v84 == v9) {
                        v14 = v9;
                        v84 = v9;
                        break;
                    }
                } else {
                    v14 = v84;
                    if (*(uint32_u *)(v10 + (v14 << 4)) != 0) break;
                }
                v84 = v84 + 1;
            }
        continue_b34:
            v11 = v84;
        } while ((v14 << 4) + (uint64_t)v10 != ((uint64_t)*(uint32_u *)&g_1487598c0 << 4) + *(uint64_u *)&g_1487598c8);
        v13 = *(uint64_u *)&local_101[65];
    }
L_b38:
    *(uint32_u *)&g_1487598bc = 0;
    v85 = (uint64_t)local_101 & 0xfffffffffffffff0;
    ((fn_t)v13)(v85);
    v86 = *(uint64_u *)&local_101[81];
    if (v86 != 0) {
        ((fn_t)v86)(v85);
    }
    return;
}
