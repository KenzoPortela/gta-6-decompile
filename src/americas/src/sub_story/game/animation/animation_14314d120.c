#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314d120.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_14087a2d0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9440.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ce280.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/network/network_14190d670.h"
#include "americas/src/sub_story/game/renderer/renderer_141b77500.h"
#include "americas/src/sub_story/game/audio/audio_141ffe130.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffe210.h"
#include "americas/src/sub_story/game/animation/animation_14312b240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312c410.h"
#include "americas/src/sub_story/game/animation/animation_143140310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

void sub_14314d120(struct s_14314d120_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v10, v11, v14, v16, v17, v18, v19, v20, v21, v27, v28, v31, v32,
        v33, v34, v35, v41, v42, v44, v45, v46;
    struct s_14314d120_32 *v2;
    void *v8, *v12, *v15, *v25, *v29, *v37, *v39, *v47, *v50, *v52, *v53;
    uint128_t v9, v13, v26, v40;
    uint64_t v22, v23, v24, v30, v36, v38, v43, v48, v49, v51;
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->f0x40_64 != 0) {
        return;
    }
    v1 = a1->f0x60_32;
    sub_14024a990(v1);
    if (a1->f0x78_32 == 1) {
        sub_14314d480(a1);
    }
    sub_143140310(a1);
    VCALL(a1, 0)(a1, 1);
    if (*(uint8_t *)&g_1492d7cb0 == 0) {
        sub_1400fd6e0(&g_148003018);
        v2 = *(ptr_u *)&g_14a9ecac8;
        v3 = v2->f0x8_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = (void *)v2->f0x10_64;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = v7 >> 7;
            for (;;) {
                v11 = v10 & v4;
                v12 = v8 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v15 + (v17 << 4)) != v1) goto continue_14314d20b;
                        v18 = (v11 << 4) | v17;
                        if (v18 == -1) goto break_b28;
                        v19 = v18 >> 4;
                        v20 = v19;
                        v21 = v17 & 0xf;
                        v22 = v3;
                        for (;;) {
                            v23 = v19;
                            v24 = v23 * 272;
                            v25 = v8 + v24;
                            v26 = *(uint128_t *)v25;
                            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                            v28 = v27 == 0 ? 16 : ctz32(v27);
                            if (v19 != v20) {
                                if (v28 == 0) break;
                                local_50 = v28;
                                local_60 = v22 - 1;
                                v29 = v25 + 16;
                                v30 = 0;
                                for (;;) {
                                    local_58 = (uint64_t)v29;
                                    v31 = *(uint32_u *)v29;
                                    v32 = ((v31 >> 16) ^ v31) * 0x85ebca6b;
                                    v33 = ((v32 >> 13) ^ v32) * 0xc2b2ae35;
                                    v34 = ((v33 >> 7) ^ (v33 >> 23)) & local_60;
                                    local_5c = v34;
                                    *(uint64_u *)local_68 = v20 - v34;
                                    *(uint32_u *)local_68 = (v20 < v34 ? (uint32_t)v22 : 0) + (uint32_t)*(uint64_u *)local_68;
                                    v35 = local_5c;
                                    if (*(uint32_u *)local_68 <= (v19 < v35 ? (uint32_t)v22 : 0) + (v19 - v35)) break;
                                    v30 = v30 + 1;
                                    if (local_50 == v30) {
                                        v36 = v28;
                                        goto L_b19;
                                    }
                                    v29 = (void *)(local_58 + 16);
                                }
                                v37 = (void *)local_58;
                                v38 = v21;
                                v39 = v8 + (uint64_t)v20 * 272;
                                *(uint8_t *)(v39 + v38) = *(uint8_t *)(v25 + v30);
                                *(uint128_u *)(v39 + (v38 << 4) + 16) = *(uint128_u *)v37;
                                v8 = (void *)v2->f0x10_64;
                                v25 = v8 + v24;
                                v40 = *(uint128_t *)v25;
                                v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                                v36 = v41 == 0 ? 16 : ctz32(v41);
                            } else {
                                v36 = v28;
                                v30 = v21;
                            }
                            v42 = v36 - 1;
                            if (v42 == (uint32_t)v30) {
                                v20 = v23;
                                v21 = v30;
                            } else {
                                v43 = (uint32_t)v30;
                                *(uint8_t *)(v25 + v43) = *(uint8_t *)(v25 + v42);
                                *(uint128_u *)(v25 + (v43 << 4) + 16) = *(uint128_u *)(v25 + ((uint64_t)v42 << 4) + 16);
                                v8 = (void *)v2->f0x10_64;
                                v20 = v23;
                                v21 = v42;
                            }
                        L_b19:
                            if ((uint32_t)v36 != 16) break;
                            v44 = v2->f0x8_32;
                            v19 = (v19 + 1) & (v44 - 1);
                            v22 = v44;
                        }
                        *(uint8_t *)(v8 + (uint64_t)v20 * 272 + v21) = 128;
                        v2->f0xc_32 = v2->f0xc_32 - 1;
                        v2 = *(ptr_u *)&g_14a9ecac8;
                        goto break_b28;
                    continue_14314d20b:
                        v45 = (v16 - 1) & v16;
                        v16 = v45;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        }
    break_b28:
        v46 = v2->f0x1c_32;
        v47 = (void *)v2->f0x20_64;
        if (v46 == 0) {
            v48 = 0xffffffff;
            v49 = 0;
        } else {
            v50 = v47;
            v51 = (uint64_t)v46 << 3;
            while (*(uint64_u *)v50 != (uint64_t)a1) {
                if (v51 == 8) {
                    v48 = 0xffffffff;
                    v49 = v46;
                    goto L_b35;
                }
                v50 = v50 + 8;
                v51 = v51 - 8;
            }
            v48 = (((uint64_t)v50 - (uint64_t)v47) >> 3) & 0xffffffff;
            v49 = v46;
        }
    L_b35:
        v52 = v47 + (v48 << 3);
        v53 = v52 + 8;
        memmove(v52, v53, v47 + (v49 << 3) - (uint64_t)v53);
        v2->f0x1c_32 = v2->f0x1c_32 - 1;
        sub_140522430(&g_148003018);
    }
    sub_1454f86a0(&local_48, v1, 0);
    sub_14314d4f0(local_48);
    return;
}

void sub_14314d480(void *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    sub_1400fd6e0(&g_148003018);
    v1 = *(uint32_u *)&g_148002f14;
    if (v1 == 0) {
        sub_140522430(&g_148003018); return;
    }
    v2 = *(ptr_u *)&g_148002f18;
    v3 = (uint64_t)v1 << 3;
    v4 = v2 + v3;
    for (;;) {
        v5 = v2 + 8;
        if (*(uint64_u *)v2 == (uint64_t)a1) break;
        if (v3 == 8) {
            sub_140522430(&g_148003018); return;
        }
        v2 = v5;
        v3 = v3 - 8;
    }
    memmove(v2, v5, v4 - (uint64_t)v5);
    *(uint32_u *)&g_148002f14 = *(uint32_u *)&g_148002f14 - 1;
    sub_140522430(&g_148003018); return;
}

void sub_14314d4f0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v20, v21, v22, v28, v29, v30, v33,
        v34, v35, v36, v42, v43, v47, v59, v61, v63, v65;
    bool v3, v62, v67, v71;
    void *v5, *v13, *v16, *v26, *v39, *v45, *v46, *v51, *v53, *v55, *v57;
    uint128_t v10, v14, v27, v41;
    uint64_t v23, v24, v25, v32, v37, v38, v40, v44, v48, v49, v50, v52, v54, v56, v58, v60;
    struct s_14314d4f0_32 *v31;
    int64_t v64, v66, v68, v69, v70;
    uint8_t local_50[16];

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_148003040;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148003040, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148003058;
            if (v4 == 0) {
                sub_140465670(&g_148003040); return;
            }
            v5 = *(ptr_u *)&g_148003060;
            v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = v4 - 1;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & v9;
                v13 = v5 + (uint64_t)v12 * 1936;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v16 + (uint64_t)v18 * 120) != a1) goto continue_14314d675;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) {
                            sub_140465670(&g_148003040); return;
                        }
                        v20 = v19 >> 4;
                        v21 = v20;
                        v22 = v18 & 0xf;
                        v23 = v4;
                        for (;;) {
                            v24 = v20;
                            v25 = v24 * 1936;
                            v26 = v5 + v25;
                            v27 = *(uint128_t *)v26;
                            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                            v29 = v28 == 0 ? 16 : ctz32(v28);
                            if (v20 != v21) {
                                if (v29 == 0) break;
                                v30 = v23 - 1;
                                *(uint64_u *)&local_50[8] = v29;
                                v31 = v26 + 16;
                                v32 = 0;
                                for (;;) {
                                    v33 = v31->f0x0_32;
                                    v34 = ((v33 >> 16) ^ v33) * 0x85ebca6b;
                                    v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                                    v36 = ((v35 >> 7) ^ (v35 >> 23)) & v30;
                                    if (v21 - v36 + (v21 < v36 ? (uint32_t)v23 : 0) <= (v20 < v36 ? (uint32_t)v23 : 0) + (v20 - v36)) break;
                                    v32 = v32 + 1;
                                    if (*(uint64_u *)&local_50[8] == v32) {
                                        v37 = v29;
                                        goto L_b33;
                                    }
                                    v31 = (void *)v31 + 120;
                                }
                                v38 = v22;
                                v39 = v5 + (uint64_t)v21 * 1936;
                                *(uint8_t *)(v39 + v38) = *(uint8_t *)(v26 + v32);
                                v40 = v38 * 120 + (uint64_t)v39;
                                *(uint32_u *)(v40 + 16) = v31->f0x0_32;
                                *(uint32_u *)(v40 + 24) = v31->f0x8_32;
                                *(uint8_t *)(v40 + 28) = v31->f0xc_8;
                                sub_141b77500(v40 + 32, (void *)v31 + 16);
                                sub_141ffe130(v40 + 48, (void *)v31 + 32);
                                sub_141ffe210(v40 + 64, (void *)v31 + 48);
                                sub_14314d9d0(v40 + 80, (void *)v31 + 64);
                                *(uint32_u *)(v40 + 96) = v31->f0x50_32;
                                *(uint32_u *)(v40 + 116) = v31->f0x64_32;
                                *(uint128_u *)(v40 + 100) = *(uint128_u *)((void *)v31 + 84);
                                *(uint64_u *)(v40 + 120) = v31->f0x68_64;
                                *(uint32_u *)(v40 + 128) = v31->f0x70_32;
                                v5 = *(ptr_u *)&g_148003060;
                                v26 = v5 + v25;
                                v41 = *(uint128_t *)v26;
                                v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                v37 = v42 == 0 ? 16 : ctz32(v42);
                            } else {
                                v37 = v29;
                                v32 = v22;
                            }
                            v43 = v37 - 1;
                            if (v43 == (uint32_t)v32) {
                                v21 = v24;
                                v22 = v32;
                            } else {
                                v44 = (uint32_t)v32;
                                *(uint8_t *)(v26 + v44) = *(uint8_t *)(v26 + v43);
                                v45 = v26 + (uint64_t)v43 * 120;
                                v46 = v26 + v44 * 120;
                                *(uint32_u *)(v46 + 16) = *(uint32_u *)(v45 + 16);
                                *(uint32_u *)(v46 + 24) = *(uint32_u *)(v45 + 24);
                                *(uint8_t *)(v46 + 28) = *(uint8_t *)(v45 + 28);
                                sub_141b77500(v46 + 32, v45 + 32);
                                sub_141ffe130(v46 + 48, v45 + 48);
                                sub_141ffe210(v46 + 64, v45 + 64);
                                sub_14314d9d0(v46 + 80, v45 + 80);
                                *(uint32_u *)(v46 + 96) = *(uint32_u *)(v45 + 96);
                                *(uint32_u *)(v46 + 116) = *(uint32_u *)(v45 + 116);
                                *(uint128_u *)(v46 + 100) = *(uint128_u *)(v45 + 100);
                                *(uint64_u *)(v46 + 120) = *(uint64_u *)(v45 + 120);
                                *(uint32_u *)(v46 + 128) = *(uint32_u *)(v45 + 128);
                                v5 = *(ptr_u *)&g_148003060;
                                v21 = v24;
                                v22 = v43;
                            }
                        L_b33:
                            if ((uint32_t)v37 != 16) break;
                            v47 = *(uint32_u *)&g_148003058;
                            v20 = (v20 + 1) & (v47 - 1);
                            v23 = v47;
                        }
                        v48 = v22;
                        v49 = (uint64_t)v21 * 1936 + (uint64_t)v5;
                        *(uint8_t *)(v48 + v49) = 128;
                        v50 = v48 * 120 + v49;
                        *(uint32_u *)(v50 + 84) = 0;
                        v51 = (void *)(v50 + 88);
                        v52 = *(uint64_u *)v51;
                        if (v52 != 0) {
                            sub_144d9c130(v52);
                        }
                        *(uint32_u *)(v50 + 80) = 0;
                        *(uint64_u *)v51 = 0;
                        *(uint32_u *)(v50 + 68) = 0;
                        v53 = (void *)(v50 + 72);
                        v54 = *(uint64_u *)v53;
                        if (v54 != 0) {
                            sub_144d9c130(v54);
                        }
                        *(uint32_u *)(v50 + 64) = 0;
                        *(uint64_u *)v53 = 0;
                        *(uint32_u *)(v50 + 52) = 0;
                        v55 = (void *)(v50 + 56);
                        v56 = *(uint64_u *)v55;
                        if (v56 != 0) {
                            sub_144d9c130(v56);
                        }
                        *(uint32_u *)(v50 + 48) = 0;
                        *(uint64_u *)v55 = 0;
                        *(uint32_u *)(v50 + 36) = 0;
                        v57 = (void *)(v50 + 40);
                        v58 = *(uint64_u *)v57;
                        if (v58 != 0) {
                            sub_144d9c130(v58);
                        }
                        *(uint32_u *)(v50 + 32) = 0;
                        *(uint64_u *)v57 = 0;
                        *(uint32_u *)&g_14800305c = *(uint32_u *)&g_14800305c - 1;
                        sub_140465670(&g_148003040); return;
                    continue_14314d675:
                        v59 = (v17 - 1) & v17;
                        v17 = v59;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140465670(&g_148003040); return;
        }
        v60 = v1;
        v61 = atomic_cas32((uint64_t)&g_148003040, v1, v1 + 0x10000);
        v62 = v1 == v61;
        if (v1 != v61) {
            v1 = v62 ? v60 : (uint64_t)v61;
            continue;
        }
        v63 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
        if (v63 != 0) {
            v64 = *(uint64_u *)&g_148003050;
            v65 = v63;
            for (;;) {
                if (v64 < 4294967296) {
                    pause();
                    v64 = *(uint64_u *)&g_148003050;
                } else {
                    v66 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v64, (uint64_t)(v64 + -4294967296));
                    v67 = v64 == v66;
                    v68 = v67 ? v64 : v66;
                    if (v64 == v68) goto L_b18;
                    v64 = v68;
                }
                if (v65 == 1) break;
                v65 = v65 - 1;
            }
        }
        v69 = *(uint64_u *)&g_148003050;
        do {
            *(uint64_u *)local_50 = v69;
            for (; v69 <= 4294967295; v69 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_148003050, 1, local_50) != 0) goto L_b18;
            }
            v70 = atomic_cas64((uint64_t)&g_148003050, (uint64_t)v69, (uint64_t)(v69 + -4294967296));
            v71 = v69 == v70;
            v69 = v71 ? v69 : v70;
        } while (*(uint64_u *)local_50 != (uint64_t)v69);
    L_b18:
        v1 = v60;
    }
}

struct s_14314d9d0_0 *sub_14314d9d0(struct s_14314d9d0_0 *a1, struct s_14314d9d0_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = a2->f0x4_32;
    v3 = a2->f0x0_32;
    if (((v3 != 0) | (v2 == 0)) != 1) {
        sub_14190d670(a1, v2);
        memcpy(a1->f0x8_64, a2->f0x8_64, (uint64_t)a2->f0x4_32 << 3);
        v4 = a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v2;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}
