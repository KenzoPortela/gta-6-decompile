#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143759c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/animation/animation_1405e7fe0.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/streaming/streaming_143755060.h"
#include "americas/src/sub_story/game/renderer/renderer_1437557d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"

void sub_143759c80(uint32_t a1)
{
    uint32_t v1, v3, v5, v8, v10, v12, v19, v20, v22, v24, v26, v27, v28, v29, v31, v33, v35;
    uint64_t v2, v6, v30;
    bool v4, v9, v14, v18, v21, v32, v37, v41;
    void *v7, *v23, *v25;
    int64_t v11, v13, v15, v16, v17, v34, v36, v38, v39, v40;
    uint8_t local_38[8];
    uint32_t local_2c;

    if (!(a1 == 32)) {
        if (a1 != 16) {
            return;
        }
        v19 = *(uint32_u *)&g_148fdc708;
        for (;;) {
            if ((v19 & 0x10000ff) == 0) {
                v20 = atomic_cas32((uint64_t)&g_148fdc708, v19, v19 | 0x1000000);
                v21 = v19 == v20;
                if (v19 != v20) {
                    v19 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                    continue;
                }
                sub_144f16940(&g_148fdc728, local_38);
                if ((~*(uint32_u *)local_38 & 0xfffffff) != 0) break;
                v22 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((0x6987322a % (uint64_t)*(uint32_u *)&g_14abcc550) << 2));
                if (v22 == -1) break;
                v23 = *(ptr_u *)&g_14abcc538;
                v24 = v22;
                for (;;) {
                    v25 = v23 + (uint64_t)v24 * 12;
                    if (*(uint32_u *)v25 == 0x6987322a) break;
                    v26 = *(uint32_u *)(v25 + 8);
                    if (v26 == -1) {
                        sub_140465670(&g_148fdc708); return;
                    }
                    v24 = v26;
                }
                v27 = *(uint32_u *)(v25 + 4);
                if (v27 == -1) break;
                v28 = v27 & 0x3fffff;
                if (v28 == 0x3fffff) break;
                v29 = *(uint32_u *)&g_14abcc4c4;
                sub_1451d0a60(local_38, ((v29 & 0x3f) << 22) | v28, v29);
                sub_144fefc40(&g_148fdc728, *(uint32_u *)local_38, (__clobbered_r8 & 0xffffffffffff0000) | 45);
                break;
            }
            v30 = v19;
            v31 = atomic_cas32((uint64_t)&g_148fdc708, v19, v19 + 0x10000);
            v32 = v19 == v31;
            if (v19 != v31) {
                v19 = v32 ? v30 : (uint64_t)v31;
                continue;
            }
            v33 = ((uint32_t)*(uint64_u *)&g_148fdc718 >> 7) & 0xffffff;
            if (v33 != 0) {
                v34 = *(uint64_u *)&g_148fdc718;
                v35 = v33;
                for (;;) {
                    if (__builtin_expect(!!(v34 < 4294967296), 0)) {
                        pause();
                        v34 = *(uint64_u *)&g_148fdc718;
                    } else {
                        v36 = atomic_cas64((uint64_t)&g_148fdc718, (uint64_t)v34, (uint64_t)(v34 + -4294967296));
                        v37 = v34 == v36;
                        v38 = v37 ? v34 : v36;
                        if (v34 == v38) goto L_b19;
                        v34 = v38;
                    }
                    if (v35 == 1) break;
                    v35 = v35 - 1;
                }
            }
            v39 = *(uint64_u *)&g_148fdc718;
            do {
                *(uint64_u *)local_38 = v39;
                for (; v39 <= 4294967295; v39 = *(uint64_u *)local_38) {
                    if ((uint8_t)sub_140006180(&g_148fdc718, 1, local_38) != 0) goto L_b19;
                }
                v40 = atomic_cas64((uint64_t)&g_148fdc718, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                v41 = v39 == v40;
                v39 = v41 ? v39 : v40;
            } while (*(uint64_u *)local_38 != (uint64_t)v39);
        L_b19:
            v19 = v30;
        }
    } else {
        v1 = *(uint32_u *)&g_148fdc708;
        for (;;) {
            v2 = v1;
            if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
                v3 = atomic_cas32((uint64_t)&g_148fdc708, v1, v1 | 0x1000000);
                v4 = v1 == v3;
                if (v1 != v3) {
                    v1 = v4 ? v2 : (uint64_t)v3;
                    continue;
                }
                if (*(uint64_u *)&g_148fdc720 != 0) break;
                sub_144f16940(&g_148fdc728, local_38);
                if ((~*(uint32_u *)local_38 & 0xfffffff) == 0) break;
                if ((uint8_t)sub_144e7ac10(&g_148fdc728) == 0) {
                    sub_141c82b20(45);
                }
                if ((uint8_t)sub_144e7ac10(&g_148fdc728) == 0) break;
                sub_144f16940(&g_148fdc728, local_38);
                v5 = *(uint32_u *)local_38;
                if (__builtin_expect(!!((~v5 & 0xfffffff) == 0), 0)) {
                    v6 = 0x3fffff;
                } else {
                    sub_1453c6320(&local_2c, v5);
                    v6 = local_2c;
                }
                v7 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v6);
                if (v7 == NULL) break;
                *(uint64_u *)&g_148fdc720 = *(uint64_u *)v7;
                break;
            }
            v8 = atomic_cas32((uint64_t)&g_148fdc708, v1, v1 + 0x10000);
            v9 = v1 == v8;
            if (v1 != v8) {
                v1 = v9 ? v2 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)*(uint64_u *)&g_148fdc718 >> 7) & 0xffffff;
            if (__builtin_expect(!!(v33 != 0), 0)) {
                v11 = *(uint64_u *)&g_148fdc718;
                v12 = v10;
                for (;;) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = *(uint64_u *)&g_148fdc718;
                    } else {
                        v13 = atomic_cas64((uint64_t)&g_148fdc718, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b42;
                        v11 = v15;
                    }
                    if (v12 == 1) break;
                    v12 = v12 - 1;
                }
            }
            v16 = *(uint64_u *)&g_148fdc718;
            do {
                *(uint64_u *)local_38 = v16;
                for (; v16 <= 4294967295; v16 = *(uint64_u *)local_38) {
                    if ((uint8_t)sub_140006180(&g_148fdc718, 1, local_38) != 0) goto L_b42;
                }
                v17 = atomic_cas64((uint64_t)&g_148fdc718, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
            } while (*(uint64_u *)local_38 != (uint64_t)v16);
        L_b42:
            v1 = v2;
        }
    }
    sub_140465670(&g_148fdc708); return;
}

void sub_14375a000(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_30;

    if (a1 != 8) {
        return;
    }
    v1 = *(uint32_u *)&g_148fdc708;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148fdc708, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_144fefc30(&g_148fdc728);
            v4 = *(uint32_u *)&g_148fdc5f4;
            *(uint64_u *)&g_148fdc720 = 0;
            if (v4 != 0) {
                *(uint32_u *)&g_148fdc5f4 = 0;
            }
            *(uint64_u *)&g_148fdc5f8 = 0;
            *(uint8_t *)&g_148fdc72c = 0;
            sub_140465670(&g_148fdc708); return;
        }
        v5 = v1;
        v6 = atomic_cas32((uint64_t)&g_148fdc708, v1, v1 + 0x10000);
        v7 = v1 == v6;
        if (v1 != v6) {
            v1 = v7 ? v5 : (uint64_t)v6;
            continue;
        }
        v8 = ((uint32_t)*(uint64_u *)&g_148fdc718 >> 7) & 0xffffff;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_148fdc718;
            v10 = v8;
            for (;;) {
                if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                    pause();
                    v9 = *(uint64_u *)&g_148fdc718;
                } else {
                    v11 = atomic_cas64((uint64_t)&g_148fdc718, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                    v12 = v9 == v11;
                    v13 = v12 ? v9 : v11;
                    if (v9 == v13) goto L_b18;
                    v9 = v13;
                }
                if (v10 == 1) break;
                v10 = v10 - 1;
            }
        }
        v14 = *(uint64_u *)&g_148fdc718;
        do {
            local_30 = v14;
            for (; v14 <= 4294967295; v14 = local_30) {
                if ((uint8_t)sub_140006180(&g_148fdc718, 1, &local_30) != 0) goto L_b18;
            }
            v15 = atomic_cas64((uint64_t)&g_148fdc718, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
            v16 = v14 == v15;
            v14 = v16 ? v14 : v15;
        } while (local_30 != (uint64_t)v14);
    L_b18:
        v1 = v5;
    }
}

void sub_14375a160(struct s_14375a160_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v5, v7, v9, v10, v13, v15, v16, v17, v19, v21, v23, v25;
    bool v3, v22, v27, v31;
    struct s_14375a160_32 *v4;
    void *v6, *v11, *v14;
    uint128_t v8, v12;
    uint64_t v18, v20;
    uint64_t v24, v26, v28, v29, v30;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_148fdc708;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148fdc708, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_148fdc720;
            if (v4 != NULL) {
                if (a2 != 0) {
                    v5 = v4->f0x0_32;
                    if (v5 != 0) {
                        v6 = (void *)v4->f0x8_64;
                        v7 = v5 - 1;
                        v8 = (uint8_t)a2 & 0x7f;
                        v9 = a2 >> 7;
                        for (;;) {
                            v10 = v9 & v7;
                            v11 = v6 + (uint64_t)v10 * 272;
                            v12 = *(uint128_t *)v11;
                            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v13 != 0) {
                                v14 = v11 + 16;
                                v15 = (uint16_t)v13;
                                do {
                                    v16 = ctz32(v15);
                                    if (*(uint32_u *)(v14 + (v16 << 4)) != a2) goto continue_14375a2d1;
                                    v17 = (v10 << 4) | v16;
                                    if (v17 == -1) goto break_b29;
                                    v18 = ((v16 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v17 >> 4) * 272);
                                    a1->f0x8_32 = *(uint32_u *)(v18 + 28);
                                    a1->f0x0_64 = *(uint64_u *)(v18 + 20);
                                    sub_140323580(&g_148fdc708); return;
                                continue_14375a2d1:
                                    v19 = (v15 - 1) & v15;
                                    v15 = v19;
                                } while (v15 != 0);
                            }
                            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                            v9 = v10 + 1;
                        }
                    }
                }
            }
        break_b29:
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 0;
            sub_140323580(&g_148fdc708); return;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&g_148fdc708, v1, v1 + 256);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_148fdc710 >> 7) & 0xffffff;
        if (v23 != 0) {
            v24 = *(uint64_u *)&g_148fdc710;
            v25 = v23;
            for (;;) {
                if (__builtin_expect(!!(v24 < 4294967296), 0)) {
                    pause();
                    v24 = *(uint64_u *)&g_148fdc710;
                } else {
                    v26 = atomic_cas64((uint64_t)&g_148fdc710, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v27 = v24 == v26;
                    v28 = v27 ? v24 : v26;
                    if (v24 == v28) goto L_b17;
                    v24 = v28;
                }
                if (v25 == 1) break;
                v25 = v25 - 1;
            }
        }
        v29 = *(uint64_u *)&g_148fdc710;
        do {
            local_40 = v29;
            for (; v29 <= 4294967295; v29 = local_40) {
                if ((uint8_t)sub_140006180(&g_148fdc710, 1, &local_40) != 0) goto L_b17;
            }
            v30 = atomic_cas64((uint64_t)&g_148fdc710, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (local_40 != (uint64_t)v29);
    L_b17:
        v1 = v20;
    }
}

void sub_14375a350(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v44, v45, v46, v47, v49, v50, v51,
        v54, v55, v56, v57, v58, v60, v61, v62, v63, v65, v66, v67, v71, v74, v75, v76, v77, v78, v79,
        v80, v82, v83, v85, v86, v87, v91, v93, v94, v95, v98, v100, v102;
    bool v3, v99, v104, v108;
    struct s_14375a350_32 *v4;
    void *v6, *v12, *v26, *v38, *v41, *v43, *v48, *v52, *v59, *v64, *v68, *v69, *v81, *v84, *v88, *v89,
        *v96;
    uint128_t v9, v13, v73;
    uint64_t v21, v53, v70, v72, v90, v92, v97;
    uint8_t v40;
    uint64_t v101, v103, v105, v106, v107;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[24];

    local_60 = a2;
    v1 = *(uint32_u *)&g_148fdc708;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_148fdc708, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_148fdc720;
            if (v4 == NULL) {
                *(uint32_u *)a1 = 0xb5ee7624;
            } else {
                v5 = v4->f0x18_32;
                if (v5 == 0) {
                    v6 = (void *)v4->f0x20_64;
                    v7 = v5 << 4;
                } else {
                    v6 = (void *)v4->f0x20_64;
                    v8 = v5 - 1;
                    v9 = (uint8_t)a3 & 0x7f;
                    v10 = a3 >> 7;
                    for (;;) {
                        v11 = v10 & v8;
                        v12 = v6 + (uint64_t)v11 * 144;
                        v13 = *(uint128_t *)v12;
                        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v14 != 0), 1)) {
                            v15 = (uint16_t)v14;
                            do {
                                v16 = ctz32(v15);
                                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != a3) goto continue_14375a4bb;
                                v17 = v16 | (v11 << 4);
                                if (v17 == -1) {
                                    v7 = v5 << 4;
                                    goto L_b29;
                                }
                                v18 = v5 << 4;
                                if (v17 == v18) {
                                    v7 = v17;
                                    goto L_b29;
                                }
                                v7 = v17;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) goto L_b29;
                                    v19 = v7 + 1;
                                    if (v18 == v19) {
                                        v7 = v18;
                                        goto L_b29;
                                    }
                                    v7 = v19;
                                }
                            continue_14375a4bb:
                                v20 = (v15 - 1) & v15;
                                v15 = v20;
                            } while (v15 != 0);
                        }
                        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                        v10 = v11 + 1;
                    }
                    v7 = v5 << 4;
                }
            L_b29:
                v21 = (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3);
                if (v21 == (uint64_t)(v5 << 4) * 9) {
                    v22 = *(uint32_u *)&g_14abbef40;
                    v23 = *(uint32_u *)&g_148fdc5f4;
                    v24 = *(uint32_u *)&g_148fdc5f0;
                    if (v23 == 0) {
                        v25 = 0;
                    } else {
                        v28 = *(uint32_u *)&g_148fdc5fc;
                        v26 = *(ptr_u *)&g_148fdc600;
                        v27 = v24 - 1;
                        v25 = v23;
                        for (;;) {
                            v29 = v28 + v27;
                            v30 = v29 - (v29 < v24 ? 0 : v24);
                            if (v22 <= *(uint32_u *)(v26 + ((uint64_t)v30 << 4) + 12) + 0x1d4c0) break;
                            v31 = v25 - 1;
                            *(uint32_u *)&g_148fdc5fc = v30;
                            *(uint32_u *)&g_148fdc5f4 = v31;
                            if (v25 == 1) {
                                v25 = 0;
                                goto L_b35;
                            }
                            v28 = v30;
                            v25 = v31;
                        }
                        *(ptr_u *)&local_58[16] = a1;
                        v32 = *(uint32_u *)&g_148fdc5f8;
                        v33 = local_60;
                        local_5c = v32;
                        v34 = v33 & 0x1ffff;
                        v35 = v32;
                        v36 = v25;
                        do {
                            v37 = v35 - (v35 < v24 ? 0 : v24);
                            v38 = v26 + ((uint64_t)v37 << 4);
                            v39 = *(uint32_u *)v38;
                            v40 = (v39 & 0x1ffff) != 0x1ffff;
                            if ((v40 & (v39 == local_60)) == 0 && ((v40 & (v34 != 0x1ffff)) != 0 || *(uint32_u *)(v38 + 4) != a3)) goto continue_14375a6f7;
                            v41 = v38 + 12;
                            *(uint32_u *)v41 = v22;
                            v42 = local_5c;
                            v43 = v38 + 8;
                            *(uint32_u *)*(uint64_u *)&local_58[16] = *(uint32_u *)v43;
                            if (v42 == v37) {
                                sub_140465670(&g_148fdc708); return;
                            }
                            *(uint64_u *)local_58 = *(uint64_u *)v38;
                            *(uint32_u *)&local_58[8] = *(uint32_u *)v43;
                            *(uint32_u *)&local_58[12] = *(uint32_u *)v41;
                            v44 = *(uint32_u *)&g_148fdc5f8;
                            if (__builtin_expect(!!(!(v44 == v37)), 1)) {
                                v49 = *(uint32_u *)&g_148fdc5fc;
                                v50 = v49 != v37 ? v44 - v35 + *(uint32_u *)&g_148fdc5f4 : 0;
                                if (__builtin_expect(!!(v49 >= v37), 0)) {
                                    v51 = v50;
                                    v48 = v38;
                                } else {
                                    v52 = v38 + 16;
                                    memmove(v38, v52, v26 + ((uint64_t)*(uint32_u *)&g_148fdc5f0 << 4) - (uint64_t)v52);
                                    v48 = *(ptr_u *)&g_148fdc600;
                                    v53 = ((uint64_t)*(uint32_u *)&g_148fdc5f0 << 4) + (uint64_t)v48;
                                    v54 = (uint32_t)((v53 - (uint64_t)v38) >> 4);
                                    if (v50 == v54) {
                                        v55 = *(uint32_u *)&g_148fdc5f0;
                                        v56 = v55 + (uint64_t)*(uint32_u *)&g_148fdc5fc - 1;
                                        *(uint32_u *)&g_148fdc5fc = v56 - (v56 >= v55 ? v55 : 0);
                                        v47 = v55;
                                        goto L_b64;
                                    }
                                    *(uint128_u *)(v53 - 16) = *(uint128_u *)v48;
                                    v51 = v50 + ~v54;
                                    v26 = *(ptr_u *)&g_148fdc600;
                                }
                                if (v51 == 0) {
                                    v57 = *(uint32_u *)&g_148fdc5f0;
                                    v58 = v57 + (uint64_t)*(uint32_u *)&g_148fdc5fc - 1;
                                    *(uint32_u *)&g_148fdc5fc = v58 - (v58 >= v57 ? v57 : 0);
                                    v47 = v57;
                                    v48 = v26;
                                } else {
                                    v59 = v48 + 16;
                                    memmove(v48, v59, v26 + ((uint64_t)*(uint32_u *)&g_148fdc5fc << 4) - (uint64_t)v59);
                                    v48 = *(ptr_u *)&g_148fdc600;
                                    v60 = *(uint32_u *)&g_148fdc5f0;
                                    v61 = v60 + (uint64_t)*(uint32_u *)&g_148fdc5fc - 1;
                                    *(uint32_u *)&g_148fdc5fc = v61 - (v61 >= v60 ? v60 : 0);
                                    v47 = v60;
                                }
                            } else {
                                v45 = *(uint32_u *)&g_148fdc5f0;
                                v46 = v37 + 1;
                                *(uint32_u *)&g_148fdc5f8 = v46 - (v46 >= v45 ? v45 : 0);
                                v47 = v45;
                                v48 = v26;
                            }
                        L_b64:
                            v62 = *(uint32_u *)&g_148fdc5f4 - 1;
                            *(uint32_u *)&g_148fdc5f4 = v62;
                            if (__builtin_expect(!!(v62 == v47), 0)) {
                                v63 = (v47 > 1 ? v47 >> 1 : 1) + v47;
                                if (v63 < 17) {
                                    v64 = (void *)&g_148fdc608;
                                } else {
                                    v64 = (void *)sub_144d9c140(4, (uint64_t)v63 << 4);
                                    v47 = *(uint32_u *)&g_148fdc5f4;
                                }
                                if (v47 != 0) {
                                    v65 = *(uint32_u *)&g_148fdc5f8;
                                    v66 = *(uint32_u *)&g_148fdc5f0;
                                    v67 = v47 + v65;
                                    v68 = v48 + ((uint64_t)v65 << 4);
                                    if (v67 <= v66) {
                                        v69 = v64;
                                        v70 = (v67 - (uint64_t)v65) << 4;
                                    } else {
                                        memcpy(v64, v68, (v66 - (uint64_t)v65) << 4);
                                        v69 = v64 + ((uint64_t)(*(uint32_u *)&g_148fdc5f0 - *(uint32_u *)&g_148fdc5f8) << 4);
                                        v68 = v48;
                                        v70 = (uint64_t)*(uint32_u *)&g_148fdc5fc << 4;
                                    }
                                    memcpy(v69, v68, v70);
                                    *(uint32_u *)&g_148fdc5f8 = 0;
                                    v71 = *(uint32_u *)&g_148fdc5f4;
                                    *(uint32_u *)&g_148fdc5fc = v71 - (v71 >= v63 ? v63 : 0);
                                }
                                if (((v48 == NULL) | ((void *)v48 == &g_148fdc608)) == 0) {
                                    sub_144d9c130(v48);
                                }
                                *(ptr_u *)&g_148fdc600 = v64;
                                *(uint32_u *)&g_148fdc5f0 = v63;
                                v72 = v63;
                                v48 = v64;
                            } else {
                                v72 = v47;
                            }
                            v73 = *(uint128_t *)local_58;
                            v74 = v72 + *(uint32_u *)&g_148fdc5f8 - 1;
                            v75 = v74 - (v74 >= (uint32_t)v72 ? (uint32_t)v72 : 0);
                            *(uint32_u *)&g_148fdc5f8 = v75;
                            *(uint128_u *)(v48 + ((uint64_t)v75 << 4)) = v73;
                            *(uint32_u *)&g_148fdc5f4 = *(uint32_u *)&g_148fdc5f4 + 1;
                            sub_140465670(&g_148fdc708); return;
                        continue_14375a6f7:
                            v35 = v35 + 1;
                            v36 = v36 - 1;
                        } while (v36 != 0);
                        a1 = *(ptr_u *)&local_58[16];
                    }
                L_b35:
                    if (v25 == v24) {
                        v76 = v24 - 1;
                        v77 = *(uint32_u *)&g_148fdc5fc + v76;
                        *(uint32_u *)&g_148fdc5fc = v77 - (v77 >= v24 ? v24 : 0);
                        *(uint32_u *)&g_148fdc5f4 = v76;
                    }
                    sub_14375aa60(a1);
                    v78 = *(uint32_u *)a1;
                    v79 = *(uint32_u *)&g_148fdc5f4;
                    v80 = *(uint32_u *)&g_148fdc5f0;
                    v81 = *(ptr_u *)&g_148fdc600;
                    if (__builtin_expect(!!(v79 == v80), 0)) {
                        v82 = (v79 > 1 ? v79 >> 1 : 1) + v79;
                        if (__builtin_expect(!!(v82 < 17), 0)) {
                            v83 = v79;
                            v84 = (void *)&g_148fdc608;
                        } else {
                            v84 = (void *)sub_144d9c140(4, (uint64_t)v82 << 4);
                            v83 = *(uint32_u *)&g_148fdc5f4;
                        }
                        if (__builtin_expect(!!(v83 != 0), 1)) {
                            v85 = *(uint32_u *)&g_148fdc5f8;
                            v86 = *(uint32_u *)&g_148fdc5f0;
                            v87 = v83 + v85;
                            v88 = v81 + ((uint64_t)v85 << 4);
                            if (v87 <= v86) {
                                v89 = v84;
                                v90 = (v87 - (uint64_t)v85) << 4;
                            } else {
                                memcpy(v84, v88, (v86 - (uint64_t)v85) << 4);
                                v89 = v84 + ((uint64_t)(*(uint32_u *)&g_148fdc5f0 - *(uint32_u *)&g_148fdc5f8) << 4);
                                v88 = v81;
                                v90 = (uint64_t)*(uint32_u *)&g_148fdc5fc << 4;
                            }
                            memcpy(v89, v88, v90);
                            *(uint32_u *)&g_148fdc5f8 = 0;
                            v91 = *(uint32_u *)&g_148fdc5f4;
                            *(uint32_u *)&g_148fdc5fc = v91 - (v91 >= v82 ? v82 : 0);
                        }
                        if (((v81 == NULL) | ((void *)v81 == &g_148fdc608)) == 0) {
                            sub_144d9c130(v81);
                        }
                        *(ptr_u *)&g_148fdc600 = v84;
                        *(uint32_u *)&g_148fdc5f0 = v82;
                        v92 = v82;
                        v81 = v84;
                    } else {
                        v92 = v80;
                    }
                    v93 = local_60;
                    v94 = v92 + *(uint32_u *)&g_148fdc5f8 - 1;
                    v95 = v94 - (v94 >= (uint32_t)v92 ? (uint32_t)v92 : 0);
                    *(uint32_u *)&g_148fdc5f8 = v95;
                    v96 = v81 + ((uint64_t)v95 << 4);
                    *(uint32_u *)v96 = v93;
                    *(uint32_u *)(v96 + 4) = a3;
                    *(uint32_u *)(v96 + 8) = v78;
                    *(uint32_u *)(v96 + 12) = v22;
                    *(uint32_u *)&g_148fdc5f4 = *(uint32_u *)&g_148fdc5f4 + 1;
                    sub_140465670(&g_148fdc708); return;
                }
                *(uint32_u *)a1 = *(uint32_u *)(v6 + (v21 + 16) + 4);
            }
            sub_140465670(&g_148fdc708); return;
        }
        v97 = v1;
        v98 = atomic_cas32((uint64_t)&g_148fdc708, v1, v1 + 0x10000);
        v99 = v1 == v98;
        if (v1 != v98) {
            v1 = v99 ? v97 : (uint64_t)v98;
            continue;
        }
        v100 = ((uint32_t)*(uint64_u *)&g_148fdc718 >> 7) & 0xffffff;
        v101 = *(uint64_u *)&g_148fdc718;
        v102 = v100;
        while (v102 != 0) {
            if (__builtin_expect(!!(v101 < 4294967296), 0)) {
                pause();
                v101 = *(uint64_u *)&g_148fdc718;
            } else {
                v103 = atomic_cas64((uint64_t)&g_148fdc718, (uint64_t)v101, (uint64_t)(v101 + -4294967296));
                v104 = v101 == v103;
                v105 = v104 ? v101 : v103;
                if (v101 == v105) {
                    v1 = v97;
                    goto continue_b1;
                }
                v101 = v105;
            }
            v102 = v102 - 1;
        }
        v106 = *(uint64_u *)&g_148fdc718;
        do {
            *(uint64_u *)local_58 = v106;
            for (; v106 <= 4294967295; v106 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_148fdc718, 1, local_58) != 0) {
                    v1 = v97;
                    goto continue_b1;
                }
            }
            v107 = atomic_cas64((uint64_t)&g_148fdc718, (uint64_t)v106, (uint64_t)(v106 + -4294967296));
            v108 = v106 == v107;
            v106 = v108 ? v106 : v107;
        } while (*(uint64_u *)local_58 != (uint64_t)v106);
        v1 = v97;
    }
}

void sub_14375aa60(void *a1)
{
    struct s_14375aa60_32 *v1;
    uint16_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_148fdc720;
    v2 = v1->f0x30_16;
    if (v2 == 0) {
        *(uint32_u *)a1 = v1->f0x10_32;
        return;
    }
    v3 = *(uint8_t *)&g_148fdc72c;
    *(uint32_u *)a1 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    if ((uint32_t)v2 - 1 <= v3) {
        *(uint8_t *)&g_148fdc72c = 0;
        return;
    }
    *(uint8_t *)&g_148fdc72c = v3 + 1;
    return;
}
