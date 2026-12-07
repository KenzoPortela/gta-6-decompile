#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f60da0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/scene/scene_140071dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/renderer/renderer_140cddad0.h"
#include "americas/src/sub_story/game/peds/peds_140f56c20.h"
#include "americas/src/sub_story/game/peds/peds_1413001c0.h"
#include "americas/src/sub_story/game/script/script_143b500e0.h"
#include "americas/src/sub_story/game/camera/camera_143b66c20.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/network/network_144e4bbe0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_144f60da0(void)
{
    uint32_t v1, v7, v13, v14, v20, v22, v23, v28, v29, v30, v33, v34, v35, v36, v38, v39, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v58;
    void *v2, *v8, *v15, *v16, *v27, *v31, *v37, *v40, *v54, *v57, *v61, *v62, *v63, *v64, *v65, *v66,
        *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76;
    uint64_t v3, v4, v9, v10, v19, v21, v25, v55, v56, v59, v60;
    struct s_144f61490_0 *v5;
    struct s_145560970_0 *v6;
    struct s_144f614d0_0 *v11;
    struct s_145560970_0 *v12;
    struct s_144f60da0_33 *v17;
    struct s_144f60da0_34 *v18;
    uint8_t v24;
    uint128_t v26, v32, v41;
    uint8_t local_b8[40];
    uint64_t local_88;
    uint8_t local_7c[4];
    uint8_t local_78[32];

    v1 = *(uint32_u *)&g_14927fa5c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14927fa60;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (__builtin_expect(!!((uint8_t)sub_144f61490(v5) != 0), 0)) {
                v6 = *(ptr_u *)&g_14a210cb0;
                local_88 = (uint64_t)v5;
                *(ptr_u *)local_78 = &local_88;
                *(ptr_u *)&local_78[8] = (void *)sub_143b774d0;
                *(uint64_u *)local_b8 = 0;
                *(uint32_u *)&local_b8[24] = 4;
                *(uint64_u *)&local_b8[32] = 0;
                *(uint64_u *)&local_b8[8] = 12;
                *(uint64_u *)&local_b8[16] = 0x400000005;
                *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                sub_1400548c0(v6, local_7c, local_78, local_b8);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v7 = *(uint32_u *)&g_14927fa4c;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_14927fa50;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v8 + v10);
            if ((uint8_t)sub_144f614d0(v11) != 0) {
                v12 = *(ptr_u *)&g_14a210cb0;
                local_88 = (uint64_t)v11;
                *(ptr_u *)local_78 = &local_88;
                *(ptr_u *)&local_78[8] = (void *)sub_143b774f0;
                *(uint64_u *)local_b8 = 0;
                *(uint32_u *)&local_b8[24] = 4;
                *(uint64_u *)&local_b8[32] = 0;
                *(uint64_u *)&local_b8[8] = 12;
                *(uint64_u *)&local_b8[16] = 0x400000005;
                *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                sub_1400548c0(v12, local_7c, local_78, local_b8);
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    *(uint128_t *)local_b8 = 0;
    sub_144fd9dd0(local_78, sub_14023cb90());
    v13 = *(uint32_u *)(*(uint64_u *)&g_14926aa28 + 16);
    if (v13 != 0) {
        sub_144f615b0(local_b8, v13);
    }
    sub_144fd9d80(*(uint64_u *)local_78);
    v14 = *(uint32_u *)&g_14927fa6c;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_14927fa70;
        v16 = v15 + ((uint64_t)v14 << 3);
        do {
            v17 = *(ptr_u *)v15;
            v18 = (struct s_144f60da0_34 *)v17->f0x18_64;
            if (v18 == NULL) {
                sub_144f61390(v17);
            } else {
                v19 = (((uint64_t)v18 >> 33) ^ (uint64_t)v18) * 0xff51afd7ed558ccd;
                v20 = *(uint32_u *)local_b8;
                v21 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
                v22 = (v21 >> 33) ^ v21;
                v23 = v22 >> 7;
                v24 = (uint8_t)v22 & 0x7f;
                if (v20 == 0) {
                    v25 = v20;
                    v26 = v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                } else {
                    v28 = v20 - 1;
                    v27 = *(ptr_u *)&local_b8[8];
                    v26 = v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v29 = v23;
                    for (;;) {
                        v30 = v29 & v28;
                        v31 = v27 + (uint64_t)v30 * 144;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v26));
                        if (v33 != 0) {
                            v34 = (uint16_t)v33;
                            for (;;) {
                                v35 = ctz32(v34);
                                if (__builtin_expect(!!(*(uint64_u *)(v31 + ((uint64_t)v35 << 3) + 16) == (uint64_t)v18), 0)) {
                                    if ((v35 | (v30 << 4)) != -1) goto continue_b15;
                                    v25 = v20;
                                    goto break_b21;
                                }
                                v36 = (v34 - 1) & v34;
                                if (v36 == 0) break;
                                v34 = v36;
                            }
                        }
                        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                            v25 = v20;
                            break;
                        }
                        v29 = v30 + 1;
                    }
                }
                for (;;) {
                break_b21:
                    if ((uint32_t)v25 != 0) {
                        v37 = *(ptr_u *)&local_b8[8];
                        v38 = v25 - 1;
                        v39 = v38 & v23;
                        for (;;) {
                            v40 = v37 + (uint64_t)v39 * 144;
                            v41 = *(uint128_t *)v40;
                            v42 = movemask8x16(v_eq8x16(v41, v26));
                            if (v42 != 0) {
                                v43 = (uint16_t)v42;
                                for (;;) {
                                    if (*(uint64_u *)(v40 + ((uint64_t)ctz32(v43) << 3) + 16) == (uint64_t)v18) goto break_b29;
                                    v44 = (v43 - 1) & v43;
                                    if (v44 == 0) break;
                                    v43 = v44;
                                }
                            }
                            v45 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                            if (v45 != 0) break;
                            v39 = (v39 + 1) & v38;
                        }
                        v46 = *(uint32_u *)&local_b8[4];
                        if (v46 == (uint32_t)v25 * 1392 / 100) {
                            v47 = v46;
                            goto continue_b85;
                        }
                        v48 = ctz32(v45);
                        v50 = (v39 << 4) | v48;
                        v49 = (uint32_t)v25 << 4;
                        *(uint8_t *)(v40 + v48) = v24;
                        *(uint32_u *)&local_b8[4] = v46 + 1;
                        if (v50 == v49) {
                            v51 = v50;
                        } else {
                            v51 = v50;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v51 >> 4) * 144 + (v51 & 0xf)))) break;
                                v52 = v51 + 1;
                                if (v49 == v52) {
                                    v51 = v49;
                                    break;
                                }
                                v51 = v52;
                            }
                        }
                        *(ptr_u *)(v37 + (uint64_t)(v51 >> 4) * 144 + ((uint64_t)(v51 & 0xf) << 3) + 16) = v18;
                        break;
                    }
                    v47 = 0;
                continue_b85:
                    sub_144f615b0(local_b8, v47 << 1);
                    v25 = *(uint32_u *)local_b8;
                }
            break_b29:
                v53 = v18->f0x44_32;
                if (v53 == 0) goto continue_b15;
                v54 = (void *)v18->f0x48_64;
                v55 = (uint64_t)v53 << 3;
                v56 = 0;
                for (;;) {
                    sub_144f61390(*(uint64_u *)(v54 + v56));
                    v56 = v56 + 8;
                    if (v55 == v56) break;
                }
            }
        continue_b15:
            v15 = v15 + 8;
        } while (v15 != v16);
    }
    v57 = *(ptr_u *)&local_b8[8];
    v58 = *(uint32_u *)local_b8;
    if (v58 != 0) {
        v59 = ((uint64_t)v58 << 4) + ((uint64_t)v58 << 7);
        v60 = 0;
        do {
            v61 = v57 + v60;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v61)), 0)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v61 + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v62)), 0)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v61 + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v63)), 0)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v61 + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v64)), 0)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v61 + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v65)), 0)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v61 + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v66)), 0)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v61 + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v67)), 0)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v61 + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v68)), 0)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v61 + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v69)), 0)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v61 + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v70)), 0)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v61 + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v71)), 0)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v61 + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v72)), 0)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v61 + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v73)), 0)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v61 + 13;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v74)), 0)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v61 + 14;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v75)), 0)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v61 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v60 = v60 + 144;
        } while (v59 != v60);
    }
    if (v57 != NULL) {
        sub_144d9c130(v57);
    }
    return;
}

void sub_144f61390(struct s_144f61420_0 *a1)
{
    struct s_145560970_0 *v1;
    uint8_t local_5c[4];
    uint64_t local_58;
    uint8_t local_50[32];
    uint8_t local_30[40];

    if (__builtin_expect(!!((uint8_t)sub_144f61420(a1) != 0), 0)) {
        *(uint64_u *)local_30 = 0;
        *(uint32_u *)&local_30[24] = 4;
        *(uint64_u *)&local_30[32] = 0;
        v1 = *(ptr_u *)&g_14a210cb0;
        local_58 = (uint64_t)a1;
        *(ptr_u *)local_50 = &local_58;
        *(ptr_u *)&local_50[8] = (void *)sub_143b66c20;
        *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        *(uint64_u *)&local_30[8] = 12;
        *(uint64_u *)&local_30[16] = 0x400000005;
        sub_1400548c0(v1, local_5c, local_50, local_30);
    }
    return;
}

int8_t sub_144f61420(struct s_144f61420_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v4;
    struct s_144f61420_32 *v3;
    uint64_t v5, v6;

    v1 = a1->f0x4c_32;
    if (v1 != 0) {
        v2 = 0;
    } else {
        v2 = a1->f0x3c_32 == 0;
    }
    if (v2 == 0) {
        v3 = (struct s_144f61420_32 *)a1->f0x8_64;
        if (v3 != NULL) {
            v4 = 1;
            if (v3->f0x31_8 != 0 || v3->f0x8_32 == 9 || v3->f0x160_8 != 0) {
                return v4;
            }
        }
        v5 = sub_140006170(v1);
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            v4 = 1;
        } else {
            v6 = sub_144ee56b0(a1->f0x18_64);
            v4 = (uint8_t)v6 ^ 1;
        }
    } else {
        v4 = 0;
    }
    return v4;
}

int8_t sub_144f61490(struct s_144f61490_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1->f0xb4_32 == 0), 1)) {
        return 0;
    }
    v1 = 1;
    if (a1->f0x31_8 == 0 && a1->f0x8_32 != 9 && a1->f0x180_8 == 0 && a1->f0x160_8 == 0) {
        v1 = a1->f0x188_8;
    }
    return v1;
}

int8_t sub_144f614d0(struct s_144f614d0_0 *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_144f61550(a1) != 0), 0)) {
        return 1;
    }
    return sub_144f61500(a1->f0x14c_32, a1->f0x164_32);
}

int8_t sub_144f61500(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return a2 != 0;
    }
    rax = sub_144dc06c0(a1);
    if ((uint32_t)rax > 1499) {
        return a2 != 0;
    }
    rax = sub_144e4bbe0();
    if ((uint8_t)rax == 0) {
        v1 = *(uint32_u *)&g_149276d3c;
        if (v1 != 0) {
            rax = sub_144e3f230(a1, v1);
            if (__builtin_expect(!!((uint8_t)rax == 0), 0)) {
                return a2 != 0;
            }
        }
        return 0;
    }
    return a2 != 0;
}

int8_t sub_144f61550(struct s_144f61550_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v3;
    int32_t v2;

    if (__builtin_expect(!!(a1->f0x164_32 == 0), 1)) {
        return 0;
    }
    v1 = a1->f0x148_32;
    if (v1 != 0) {
        if (a1->f0x158_8 == 0) {
            rax = sub_144e4bbe0();
            if ((uint8_t)rax == 0) {
                v2 = a1->f0x5c_32;
                v3 = v2 > 0 ? v2 : 2500;
                rax = sub_144dc06c0(v1);
                if ((uint32_t)rax < v3) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

void sub_144f615b0(struct s_144f615b0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v16, *v21, *v25;
    uint32_t v2, v19, v23, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v20, v22, v24, v28;
    uint128_t v26;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 & 0xfffffffffffffff0) * 9;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 144;
    } while (v10 != v12);
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v13 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v14 = v1;
    for (;;) {
        v15 = 0;
        do {
            v16 = v14 + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b12;
            v17 = (uint64_t)v14 + (v15 << 3) + 16;
            v18 = *(uint64_u *)v17;
            v19 = a1->f0x0_32 - 1;
            v20 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
            v21 = (void *)a1->f0x8_64;
            v22 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
            v23 = (v22 >> 33) ^ v22;
            v24 = (v23 >> 7) & v19;
            for (;;) {
                v25 = v21 + v24 * 144;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 != 0) break;
                v24 = ((uint32_t)v24 + 1) & v19;
            }
            v28 = ctz32(v27);
            *(uint8_t *)(v25 + v28) = (uint8_t)v23 & 0x7f;
            *(uint64_u *)(v25 + (v28 << 3) + 16) = *(uint64_u *)v17;
            *(uint8_t *)v16 = 128;
        continue_b12:
            v15 = v15 + 1;
        } while (v15 != 16);
        v14 = v14 + 144;
        if ((uint64_t)v14 == v13) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
