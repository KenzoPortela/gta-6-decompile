#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144395ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/peds/peds_140dde910.h"
#include "americas/src/sub_story/game/animation/animation_1419c1350.h"
#include "americas/src/sub_story/game/network/network_141a37300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14551ed90.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/animation/animation_145b26c40.h"

void sub_144395ec0(struct s_144395ec0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v10, v12, v15, v16, v17, v19, v24, v26, v29, v37, v44, v48;
    void *v4, *v18, *v41, *v45, *v49, *v52;
    uint64_t v6, v8, v9, v13, v14, v20, v22, v23, v27, v28, v30, v31, v32, v33, v35, v39, v46, v50, v51;
    struct s_144395ec0_32 *v7;
    struct s_144395ec0_33 *v11;
    struct s_144395ec0_34 *v21;
    struct s_144395ec0_35 *v25;
    struct s_14551ed90_0 *v34, *v40, *v43;
    struct s_144395ec0_36 *v36;
    uint16_t v38, v42;
    struct s_144395ec0_37 *v47;

    v1 = a1->f0x4c_32;
    if (__builtin_expect(!!(a1->f0x5c_32 >= v1), 1)) {
        v2 = v1;
    } else if (a1->f0x58_32 < v1) {
        sub_145791040((void *)a1 + 88, v1);
        v2 = a1->f0x4c_32;
    } else {
        v2 = v1;
    }
    a1->f0x5c_32 = v1;
    if (v2 == 0) {
        v3 = 0;
        v4 = (void *)a1 + 60;
        v5 = v1;
    } else {
        v6 = 0;
        v3 = 0;
        do {
            v7 = (struct s_144395ec0_32 *)sub_144f97130(16);
            if (v7 != NULL) {
                *(uint128_u *)v7 = 0;
            }
            v8 = v6 << 3;
            if ((uint8_t)sub_141a37300(*(uint64_u *)(a1->f0x50_64 + v8), v7) != 0) {
                v3 = v3 + v7->f0x4_32;
            }
            *(ptr_u *)(a1->f0x60_64 + v8) = v7;
            v6 = v6 + 1;
        } while (v6 < a1->f0x4c_32);
        if (__builtin_expect(!!(a1->f0x3c_32 < v3), 0)) {
            if (a1->f0x38_32 < v3) {
                sub_145791040((void *)a1 + 56, v3);
            }
        }
        v4 = (void *)a1 + 60;
        v5 = a1->f0x5c_32;
    }
    *(uint32_u *)v4 = v3;
    if (v5 != 0) {
        v9 = 0;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(a1->f0x60_64 + (v9 << 3));
            v12 = v11->f0x4_32;
            if (v12 == 0) goto continue_b19;
            v13 = 0;
            do {
                v14 = v13 + 1;
                *(uint64_u *)(a1->f0x40_64 + ((uint64_t)(uint32_t)(v10 + v13) << 3)) = *(uint64_u *)(v11->f0x8_64 + (v13 << 3));
                v13 = v14;
            } while (v12 != v13);
            v10 = v10 + (uint32_t)v14;
        continue_b19:
            v9 = v9 + 1;
        } while (v9 != v5);
    }
    sub_1443962c0(a1);
    v15 = a1->f0x1c_32;
    if (__builtin_expect(!!(a1->f0x2c_32 >= v15), 1)) {
        v16 = v15;
    } else if (a1->f0x28_32 < v15) {
        sub_145791040((void *)a1 + 40, v15);
        v16 = a1->f0x1c_32;
    } else {
        v16 = v15;
    }
    a1->f0x2c_32 = v15;
    if (v16 == 0) {
        v17 = 0;
        v18 = (void *)a1 + 12;
        v19 = v15;
    } else {
        v20 = 0;
        v17 = 0;
        do {
            v21 = (struct s_144395ec0_34 *)sub_144f97130(16);
            if (v21 != NULL) {
                *(uint128_u *)v21 = 0;
            }
            v22 = v20 << 3;
            if ((uint8_t)sub_1419c1350(*(uint64_u *)(a1->f0x20_64 + v22), v21) != 0) {
                v17 = v17 + v21->f0x4_32;
            }
            *(ptr_u *)(a1->f0x30_64 + v22) = v21;
            v20 = v20 + 1;
        } while (v20 < a1->f0x1c_32);
        if (__builtin_expect(!!(a1->f0xc_32 < v17), 0)) {
            if (a1->f0x8_32 < v17) {
                sub_145791040((void *)a1 + 8, v17);
            }
        }
        v18 = (void *)a1 + 12;
        v19 = a1->f0x2c_32;
    }
    *(uint32_u *)v18 = v17;
    if (v19 != 0) {
        v23 = 0;
        v24 = 0;
        do {
            v25 = *(ptr_u *)(a1->f0x30_64 + (v23 << 3));
            v26 = v25->f0x4_32;
            if (v26 == 0) goto continue_b39;
            v27 = 0;
            do {
                v28 = v27 + 1;
                *(uint64_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)(v24 + v27) << 3)) = *(uint64_u *)(v25->f0x8_64 + (v27 << 3));
                v27 = v28;
            } while (v26 != v27);
            v24 = v24 + (uint32_t)v28;
        continue_b39:
            v23 = v23 + 1;
        } while (v23 != v19);
    }
    if (a1->f0xb8_16 == 0) {
        v29 = a1->f0xba_16;
    } else {
        v30 = a1->f0xb0_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
            v17 = *(uint32_u *)v18;
        }
        a1->f0xb0_64 = 0;
        a1->f0xb8_32 = 0;
        a1->f0xa8_8 = 1;
        v29 = 0;
    }
    if (v17 > v29) {
        v31 = a1->f0xb0_64;
        v32 = sub_144d9c140(4, (int64_t)(int32_t)v17 << 3);
        if (__builtin_expect(!!(v31 != 0), 0)) {
            sub_144d9c130(v31);
        }
        a1->f0xba_16 = v17;
        a1->f0xb0_64 = v32;
        v17 = a1->f0xc_32;
    }
    if (v17 != 0) {
        v33 = 0;
        do {
            v34 = (struct s_14551ed90_0 *)a1->f0xb0_64;
            v35 = v33 << 3;
            v36 = *(ptr_u *)(a1->f0x10_64 + v35);
            v37 = v36->f0x8_32;
            a1->f0xa8_8 = 0;
            v38 = a1->f0xb8_16;
            if (v38 != a1->f0xba_16) {
                v39 = v38;
                v40 = v34;
            } else {
                v40 = (struct s_14551ed90_0 *)sub_144d9c140(4, ((uint64_t)v38 << 3) + 128);
                if (v38 != 0) {
                    memcpy(v40, v34, (uint32_t)v38 << 3);
                }
                if (v34 != NULL) {
                    sub_144d9c130(v34);
                }
                a1->f0xba_16 = v38 + 16;
                a1->f0xb0_64 = (uint64_t)v40;
                v39 = a1->f0xb8_16;
                v36 = *(ptr_u *)(a1->f0x10_64 + v35);
            }
            a1->f0xb8_16 = v39 + 1;
            v41 = (void *)v40 + ((uint64_t)(uint16_t)v39 << 3);
            *(uint32_u *)v41 = v37;
            *(uint16_u *)(v41 + 4) = v33;
            sub_140dde910(v36);
            v33 = v33 + 1;
        } while (v33 < a1->f0xc_32);
    }
    if (a1->f0xa8_8 == 0) {
        v42 = a1->f0xb8_16;
        if (v42 != 0) {
            v43 = (struct s_14551ed90_0 *)a1->f0xb0_64;
            sub_14551ed90(v43, (void *)v43 + ((uint64_t)v42 << 3), v42);
        }
        a1->f0xa8_8 = 1;
    }
    v44 = a1->f0x9c_32;
    if (v44 == 0) {
        return;
    }
    v45 = (void *)a1->f0xa0_64;
    v46 = 0;
    do {
        v47 = *(ptr_u *)(v45 + (v46 << 3));
        v48 = v47->f0xc_32;
        if (v48 == 0) goto continue_b68;
        v49 = (void *)v47->f0x10_64;
        v50 = ((uint64_t)v48 << 3) + ((uint64_t)v48 << 4);
        v51 = 0;
        do {
            v52 = v49 + v51;
            *(uint64_u *)v52 = sub_144396720(a1, *(uint32_u *)(v52 + 8));
            v51 = v51 + 24;
        } while (v50 != v51);
    continue_b68:
        v46 = v46 + 1;
    } while (v46 != v44);
    return;
}

void sub_1443962c0(struct s_1443962c0_0 *a1)
{
    uint32_t v1, v2, v7, v9, v10, v11, v16, v19, v20, v22, v24, v25, v28, v30, v31, v32, v33, v34, v35,
        v37, v38, v39, v41, v58, v59, v63, v64, v65;
    uint64_t v3, v6, v12, v13, v14, v15, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v60;
    struct s_1443962c0_32 *v4;
    void *v5, *v8, *v17, *v21, *v26, *v29, *v36, *v52, *v53, *v55, *v56, *v57, *v61;
    bool v18, v66;
    uint8_t v23;
    uint128_t v27, v62;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a1->f0x6c_32;
    if (__builtin_expect(!!(a1->f0x7c_32 >= v1), 1)) {
        v2 = v1;
    } else if (a1->f0x78_32 < v1) {
        sub_145791040((void *)a1 + 120, v1);
        v2 = a1->f0x6c_32;
    } else {
        v2 = v1;
    }
    a1->f0x7c_32 = v1;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (struct s_1443962c0_32 *)sub_144f97130(16);
        if (v4 != NULL) {
            *(uint128_u *)v4 = 0;
        }
        v5 = (void *)a1->f0x70_64;
        local_78 = v3;
        v6 = v3 << 3;
        if ((uint8_t)sub_145b26c40(*(uint64_u *)(v5 + v6), v4) == 0) goto continue_b56;
        *(ptr_u *)(a1->f0x80_64 + v6) = v4;
        v7 = v4->f0x0_32;
        v9 = v7 << 4;
        v8 = (void *)v4->f0x8_64;
        if (v9 == 0) {
            v10 = 0;
        } else {
            v10 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                v11 = v10 + 1;
                if (v9 == v11) {
                    v10 = v9;
                    break;
                }
                v10 = v11;
            }
        }
        local_90 = (uint64_t)v8;
        v12 = (uint64_t)(v7 & 0xfffffff) * 272;
        local_70 = v12;
        v13 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4);
        if (v13 == v12) goto continue_b56;
        v14 = v12 + 16;
        local_70 = v14;
        v15 = v13 + 16;
        do {
            local_7c = v10;
            for (;;) {
                v16 = a1->f0x88_32;
                v17 = (void *)a1->f0x90_64;
                v18 = v16 == 0;
                if (v18) {
                    v19 = 0;
                } else {
                    v20 = v16 - 1;
                    v21 = v8 + v15;
                    v22 = *(uint32_u *)v21;
                    v23 = (uint8_t)v22 & 0x7f;
                    v24 = v22 >> 7;
                    for (;;) {
                        v25 = v24 & v20;
                        v26 = v17 + (uint64_t)v25 * 272;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v28 != 0) {
                            v29 = v26 + 16;
                            v30 = (uint16_t)v28;
                            do {
                                if (*(uint32_u *)(v29 + (ctz32(v30) << 4)) == v22) goto break_b47;
                                v31 = (v30 - 1) & v30;
                                v30 = v31;
                            } while (v30 != 0);
                        }
                        v32 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        if (v32 != 0) break;
                        v24 = v25 + 1;
                    }
                    v33 = a1->f0x8c_32;
                    if (v33 != v16 * 1392 / 100) {
                        v34 = ctz32(v32);
                        *(uint8_t *)(v26 + v34) = v23;
                        a1->f0x8c_32 = a1->f0x8c_32 + 1;
                        v35 = (v25 << 4) | v34;
                        v36 = (void *)a1->f0x90_64;
                        v37 = a1->f0x88_32 << 4;
                        if (v35 != v37) {
                            v38 = v35;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v36 + (uint64_t)(v38 >> 4) * 272 + (v38 & 0xf)))) break;
                                v39 = v38 + 1;
                                if (v37 == v39) {
                                    v38 = v37;
                                    break;
                                }
                                v38 = v39;
                            }
                        } else {
                            v38 = v35;
                        }
                        v40 = ((v38 & 0xf) << 4) + ((uint64_t)v36 + (uint64_t)(v38 >> 4) * 272);
                        *(uint32_u *)(v40 + 16) = *(uint32_u *)v21;
                        *(uint64_u *)(v40 + 24) = *(uint64_u *)(v21 + 8);
                        break;
                    }
                    v19 = v33;
                }
                v41 = v19 << 1;
                v42 = mulhi_u64((uint64_t)(v41 < 17 ? 16 : v41) * 100 + 86, 0x2f149902f149903) - 1;
                v43 = (v42 >> 1) | v42;
                v44 = (v43 >> 2) | v43;
                v45 = (v44 >> 4) | v44;
                v46 = (v45 >> 8) | v45;
                v47 = ((v46 >> 16) | v46) + 1;
                v48 = (v47 >> 4) * 272;
                v49 = sub_144d9c140(16, v48);
                a1->f0x90_64 = v49;
                a1->f0x88_32 = (uint32_t)(v47 >> 4);
                v50 = 0;
                do {
                    *(uint64_u *)(v49 + v50) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v49 + v50) + 8) = 0x8080808080808080;
                    v50 = v50 + 272;
                } while (v48 != v50);
                if (!v18) {
                    v51 = (uint64_t)v16 * 272 + (uint64_t)v17;
                    v52 = v17;
                    do {
                        v53 = v52 + 16;
                        v54 = 0;
                        do {
                            v55 = v52 + v54;
                            if (sub_overflow_s8(0, *(uint8_t *)v55)) goto continue_b37;
                            v56 = (void *)a1->f0x90_64;
                            v57 = v53 + (v54 << 4);
                            v58 = *(uint32_u *)v57;
                            v59 = a1->f0x88_32 - 1;
                            v60 = (v58 >> 7) & v59;
                            for (;;) {
                                v61 = v56 + v60 * 272;
                                v62 = *(uint128_t *)v61;
                                v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                if (v63 != 0) break;
                                v60 = ((uint32_t)v60 + 1) & v59;
                            }
                            v64 = ctz32(v63);
                            *(uint8_t *)(v61 + v64) = (uint8_t)v58 & 0x7f;
                            *(uint128_u *)(v61 + (v64 << 4) + 16) = *(uint128_u *)v57;
                            *(uint8_t *)v55 = 128;
                        continue_b37:
                            v54 = v54 + 1;
                        } while (v54 != 16);
                        v52 = v52 + 272;
                    } while ((uint64_t)v52 != v51);
                }
                if (v17 != NULL) {
                    sub_144d9c130(v17);
                }
            }
        break_b47:
            if (v10 == v9) {
                v65 = v9;
                goto continue_b55;
            }
            v65 = v10 + 1;
            for (;;) {
                v66 = v65 == v9;
                if (v65 >= v9) {
                    if (v66) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v65 >> 4) * 272 + (v65 & 0xf)))) goto continue_b55;
                v65 = v65 + 1;
            }
            v65 = v9;
        continue_b55:
            v15 = (uint64_t)(v65 >> 4) * 272 + (uint8_t)(v65 << 4) + 16;
            local_88 = v15;
            v10 = v65;
        } while (v15 != v14);
    continue_b56:
        v3 = v3 + 1;
    } while (v3 < a1->f0x6c_32);
    return;
}

uint64_t sub_144396720(struct s_144396720_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_1403d5620(a1, a2, 0);
    if ((uint8_t)sub_144f1ba10(a1->f0xc_32, a1->f0x9c_32, (uint16_t)v1, 0, 1) == 0) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(a1->f0x10_64 + ((uint64_t)(uint16_t)v1 << 3));
    }
    return v2;
}
