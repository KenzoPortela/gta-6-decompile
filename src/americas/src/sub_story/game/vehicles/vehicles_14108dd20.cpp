#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108dd20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/scene/scene_1415804e0.h"
#include "americas/src/sub_story/game/vfx/vfx_142adb0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_14108dd20(void)
{
    sub_14108dd30();
    return 1;
}

void sub_14108dd30(void)
{
    uint64_t v1, v4;
    struct s_14108dd30_32 *v2;
    struct s_14108dd30_34 *v3;
    struct s_14108dd30_35 *v5;
    void *v6;
    uint8_t local_18[8];

    if (*(uint32_u *)&g_14ab6c7e4 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_14108dd30_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab6c7e8 + (v1 << 3))));
            v3 = (struct s_14108dd30_34 *)v2->f0x8_64;
            *(uint32_u *)local_18 = *(uint32_u *)(v2->f0x0_64 + 40);
            *(uint32_u *)&local_18[4] = v3->f0x104_32;
            sub_14108dde0(local_18, 1);
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_14ab6c7e4);
    }
    *(uint32_u *)&g_14ab6c7e4 = 0;
    if (*(uint32_u *)&g_14ab6c7d4 != 0) {
        v4 = 0;
        do {
            v5 = ((struct s_140045f20_0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab6c7d8 + (v4 << 3))));
            v6 = (void *)v5->f0x0_64;
            sub_14108ddf0(((char *)(v6)) + 40, *(uint8_t *)(((char *)(v6)) + 44), *(uint8_t *)(((char *)(v6)) + 21), ((char *)(v6)) + 64, v5->f0x8_64);
            v4 = v4 + 1;
        } while (v4 < *(uint32_u *)&g_14ab6c7d4);
    }
    *(uint32_u *)&g_14ab6c7d4 = 0;
    return;
}

void sub_14108dde0(void *a1, uint8_t a2)
{
    sub_142adb680(a1, a2); return;
}

void sub_14108ddf0(void *a1, uint8_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_14108ddf0_37 *v1;
    uint32_t v2, v3, v4, v6, v9, v10, v11, v14, v16, v17, v19, v25, v28, v30, v31, v32, v33, v34, v37,
        v39, v40, v42, v43, v44, v46, v47, v48, v49, v50, v52, v53, v54, v56, v73, v74, v78, v79;
    uint8_t v5;
    uint128_t v7, v13, v36, v77;
    void *v8, *v12, *v15, *v18, *v29, *v35, *v38, *v41, *v51, *v67, *v68, *v70, *v71, *v72, *v76;
    struct s_14108ddf0_32 *v20;
    struct s_14108ddf0_33 *v21;
    struct s_14108ddf0_34 *v22;
    struct s_14108ddf0_36 *v23;
    struct s_14108ddf0_35 *v24;
    uint64_t v26, v45, v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v69, v75;
    struct class_146324550 *v27;

    v1 = (struct s_14108ddf0_37 *)a5;
    v2 = *(uint32_u *)a1;
    v3 = *(uint32_u *)&g_14ab5d198;
    v4 = v1->f0x104_32;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    if (v3 == 0) {
        v7 = v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v8 = *(ptr_u *)&g_14ab5d1a0;
        v9 = v3 - 1;
        v7 = v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v10 = v6;
        for (;;) {
            v11 = v10 & v9;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v7));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    v18 = ((char *)(v15)) + (v17 << 4);
                    if (*(uint32_u *)v18 != v2 || *(uint32_u *)(((char *)(v18)) + 4) != v4) goto continue_14108dea2;
                    v19 = (v11 << 4) | v17;
                    if (v19 == -1) goto break_b10;
                    v20 = ((struct s_14108ddf0_32 *)(*(ptr_u *)(((char *)(v8)) + (uint64_t)(v19 >> 4) * 272 + ((v17 & 0xf) << 4) + 24)));
                    if (v20 == NULL) {
                        return;
                    }
                    v21 = (struct s_14108ddf0_33 *)v20->f0x188_64;
                    v22 = ((struct s_14108ddf0_34 *)(*(ptr_u *)&g_14ab5d1a8));
                    if (v21 == NULL) {
                        if ((((void *)v22 == v20) | (v20->f0x180_64 != 0)) != 1) {
                            sub_141580bd0(((struct class_146324550 *)(v20)), ((uint64_t)v22 & 0xffffffffffff0000) | (uint16_t)(29 - (v1->f0x108_32 == 0))); return;
                        }
                    }
                    if ((void *)v22 != v20) {
                        v22 = ((struct s_14108ddf0_34 *)(*(ptr_u *)&g_14ab5d1b0));
                        if ((void *)v22 == v20) {
                            v23 = (struct s_14108ddf0_36 *)v22->f0x188_64;
                            *(ptr_u *)&g_14ab5d1b0 = v23;
                            v20->f0x188_64 = 0;
                            if (v23 != NULL) {
                                v23->f0x180_64 = 0;
                            }
                        } else {
                            v22 = (struct s_14108ddf0_34 *)v20->f0x180_64;
                            v21->f0x180_64 = (uint64_t)v22;
                            v22->f0x188_64 = v20->f0x188_64;
                            *(uint128_u *)&v20->f0x180_64 = 0;
                        }
                    } else {
                        v24 = (struct s_14108ddf0_35 *)v22->f0x180_64;
                        *(ptr_u *)&g_14ab5d1a8 = v24;
                        v20->f0x180_64 = 0;
                        if (v24 == NULL) {
                            *(uint64_u *)&g_14ab5d1b0 = 0;
                        } else {
                            v24->f0x188_64 = 0;
                        }
                    }
                    *(uint64_u *)&g_14ab5d1b8 = *(uint64_u *)&g_14ab5d1b8 - 1;
                    sub_141580bd0(((struct class_146324550 *)(v20)), ((uint64_t)v22 & 0xffffffffffff0000) | (uint16_t)(29 - (v1->f0x108_32 == 0))); return;
                continue_14108dea2:
                    v25 = (v16 - 1) & v16;
                    v16 = v25;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b10:
    v26 = ((uint64_t)v4 << 32) | v2;
    v27 = (struct class_146324550 *)sub_144f97130(416);
    ((struct class_146324550 *)(v27))->ctor(a1, a2, a3, ((uint64_t)(a4)), ((uint64_t)(v1)));
    sub_141580bd0(v27, (__clobbered_rdx & 0xffffffffffff0000) | (uint16_t)(29 - (v1->f0x108_32 == 0)));
    for (;;) {
        v28 = *(uint32_u *)&g_14ab5d198;
        v29 = *(ptr_u *)&g_14ab5d1a0;
        if (v28 == 0) {
            v30 = 0;
            v31 = 0;
        } else {
            v32 = v28 - 1;
            v33 = v6;
            for (;;) {
                v34 = v33 & v32;
                v35 = ((char *)(v29)) + (uint64_t)v34 * 272;
                v36 = *(uint128_t *)v35;
                v37 = movemask8x16(v_eq8x16(v36, v7));
                if (v37 != 0) {
                    v38 = ((char *)(v35)) + 16;
                    v39 = (uint16_t)v37;
                    do {
                        v40 = ctz32(v39);
                        v41 = ((char *)(v38)) + (v40 << 4);
                        if (*(uint32_u *)v41 != v2 || *(uint32_u *)(((char *)(v41)) + 4) != v4) goto continue_14108df93;
                        v42 = v28 << 4;
                        v43 = v40 | (v34 << 4);
                        if (v43 == v42) {
                            return;
                        }
                        v44 = v42 - 1;
                        v45 = v43;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)((uint32_t)v45 >> 4) * 272 + ((uint32_t)v45 & 0xf)))) {
                                return;
                            }
                            if (v44 != (uint32_t)v45) {
                                v45 = (uint32_t)(v45 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_14108df93:
                        v46 = (v39 - 1) & v39;
                        v39 = v46;
                    } while (v39 != 0);
                }
                v47 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                if (v47 != 0) break;
                v33 = v34 + 1;
            }
            v48 = *(uint32_u *)&g_14ab5d19c;
            if (v48 != v28 * 1392 / 100) {
                v49 = ctz32(v47);
                v50 = (v34 << 4) | v49;
                *(uint8_t *)(((char *)(v35)) + v49) = v5;
                *(uint32_u *)&g_14ab5d19c = *(uint32_u *)&g_14ab5d19c + 1;
                v51 = *(ptr_u *)&g_14ab5d1a0;
                v52 = *(uint32_u *)&g_14ab5d198 << 4;
                if (v50 == v52) {
                    v53 = v50;
                } else {
                    v53 = v50;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v51)) + (uint64_t)(v53 >> 4) * 272 + (v53 & 0xf)))) break;
                        v54 = v53 + 1;
                        if (v52 == v54) {
                            v53 = v52;
                            break;
                        }
                        v53 = v54;
                    }
                }
                v55 = ((v53 & 0xf) << 4) + ((uint64_t)v51 + (uint64_t)(v53 >> 4) * 272);
                *(uint64_u *)(v55 + 16) = v26;
                *(ptr_u *)(v55 + 24) = v27;
                return;
            }
            v30 = v48;
            v31 = v28;
        }
        v56 = v30 << 1;
        v57 = mulhi_u64((uint64_t)(v56 < 17 ? 16 : v56) * 100 + 86, 0x2f149902f149903) - 1;
        v58 = (v57 >> 1) | v57;
        v59 = (v58 >> 2) | v58;
        v60 = (v59 >> 4) | v59;
        v61 = (v60 >> 8) | v60;
        v62 = ((v61 >> 16) | v61) + 1;
        v63 = (v62 >> 4) * 272;
        v64 = sub_144d9c140(16, v63);
        *(uint64_u *)&g_14ab5d1a0 = v64;
        *(uint32_u *)&g_14ab5d198 = (uint32_t)(v62 >> 4);
        v65 = 0;
        do {
            *(uint64_u *)(v64 + v65) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v64 + v65))) + 8) = 0x8080808080808080;
            v65 = v65 + 272;
        } while (v63 != v65);
        if (v31 != 0) {
            v66 = (uint64_t)v31 * 272 + (uint64_t)v29;
            v67 = v29;
            do {
                v68 = ((char *)(v67)) + 16;
                v69 = 0;
                do {
                    v70 = ((char *)(v67)) + v69;
                    if (sub_overflow_s8(0, *(uint8_t *)v70)) goto continue_b31;
                    v71 = *(ptr_u *)&g_14ab5d1a0;
                    v72 = ((char *)(v68)) + (v69 << 4);
                    v73 = *(uint64_u *)v72;
                    v74 = *(uint32_u *)&g_14ab5d198 - 1;
                    v75 = (v73 >> 7) & v74;
                    for (;;) {
                        v76 = ((char *)(v71)) + v75 * 272;
                        v77 = *(uint128_t *)v76;
                        v78 = movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0));
                        if (v78 != 0) break;
                        v75 = ((uint32_t)v75 + 1) & v74;
                    }
                    v79 = ctz32(v78);
                    *(uint8_t *)(((char *)(v76)) + v79) = (uint8_t)v73 & 0x7f;
                    *(uint128_u *)(((char *)(v76)) + (v79 << 4) + 16) = *(uint128_u *)v72;
                    *(uint8_t *)v70 = 128;
                continue_b31:
                    v69 = v69 + 1;
                } while (v69 != 16);
                v67 = ((char *)(v67)) + 272;
            } while ((uint64_t)v67 != v66);
        }
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
    }
}
