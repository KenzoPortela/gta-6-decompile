#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1422f1350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf760.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb59e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb5d50.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aeb0.h"
#include "americas/src/sub_story/game/audio/audio_1422b5720.h"
#include "americas/src/sub_story/game/network/network_144033160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144043800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145a552e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c66370.h"

struct class_1461adec0 *sub_1422f1350(void)
{
    struct class_1461adec0 *v1;

    v1 = (struct class_1461adec0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1461adec0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422f1380(uint64_t a1, struct class_1461adec0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461adec0 *)(a2))->ctor(); return;
}

struct class_1461adec0 *class_1461adec0::ctor()
{
    ((struct class_1461ade80 *)((struct class_1461ade80 *)this))->ctor_2();
    this->vt = ((struct class_1461adec0_vtbl *)((void *)&g_1461adec0));
    this->f0x28_64 = 0;
    return this;
}

struct class_1461adec0 *class_1461adec0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1461adec0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685c800));
}

uint64_t class_1461adec0::vf3()
{
    uint64_t v1, v2;
    uint8_t local_108;

    local_108 = 0;
    if ((uint8_t)sub_1422f1bc0(this->f0x18_64, this->f0x20_8, &local_108) == 0) {
        v1 = 3;
    } else {
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_144043800)(&local_108, 3);
        this->f0x28_64 = v2;
        v1 = ((uint64_t)(v2 == 0) << 1) + 1;
    }
    return sub_1419699b0(((struct class_1461ade80 *)(this)), v1);
}

uint64_t class_1461adec0::vf4()
{
    struct s_1422f1460_32 *v1;
    uint64_t v2, v4, v22, v33, v38, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v63, v69;
    uint32_t v3, v5, v7, v10, v11, v12, v15, v17, v18, v19, v21, v25, v26, v27, v28, v31, v34, v35, v36,
        v37, v39, v40, v41, v42, v43, v44, v46, v47, v48, v50, v67, v68, v72, v73;
    uint8_t v6;
    uint128_t v8, v14, v30, v71;
    void *v9, *v13, *v16, *v20, *v23, *v29, *v32, *v45, *v61, *v62, *v64, *v65, *v66, *v70;
    bool v24;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_74;

    v1 = (struct s_1422f1460_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 3;
        return sub_1419699b0(((struct class_1461ade80 *)(this)), v2);
    }
    v3 = v1->f0x18_32;
    v4 = *(uint64_u *)&g_14999abe8;
    v5 = *(uint32_u *)&g_147457f98;
    local_80 = v4;
    v6 = (uint8_t)v3 & 0x7f;
    v7 = v3 >> 7;
    local_74 = ((uint64_t)v3 & 0xffffffffffffff00) | v6;
    if (v5 == 0) {
        v8 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v9 = *(ptr_u *)&g_147457fa0;
        v10 = v5 - 1;
        v8 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v11 = v7;
        for (;;) {
            v12 = v11 & v10;
            v13 = ((char *)(v9)) + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v8));
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = ((char *)(v13)) + 16;
                v17 = (uint16_t)v15;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v16)) + (v18 << 4)) != v3) goto continue_1422f1512;
                    v19 = (v12 << 4) | v18;
                    if (v19 == -1) goto break_b10;
                    v20 = *(ptr_u *)(((char *)(v9)) + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 24);
                    if (v20 == NULL) goto break_b10;
                    if (v20 == v1) {
                        v2 = 2;
                        return sub_1419699b0(((struct class_1461ade80 *)(this)), v2);
                    }
                    v2 = 3;
                    return sub_1419699b0(((struct class_1461ade80 *)(this)), v2);
                continue_1422f1512:
                    v21 = (v17 - 1) & v17;
                    v17 = v21;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    }
break_b10:
    local_88 = (uint64_t)v1;
    v22 = v5;
    for (;;) {
        v23 = *(ptr_u *)&g_147457fa0;
        v24 = (uint32_t)v22 == 0;
        if (__builtin_expect(!!(v24), 0)) {
            v25 = 0;
        } else {
            v26 = v22 - 1;
            v27 = v7;
            for (;;) {
                v28 = v27 & v26;
                v29 = ((char *)(v23)) + (uint64_t)v28 * 272;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v8));
                if (__builtin_expect(!!(v31 != 0), 1)) {
                    v32 = ((char *)(v29)) + 16;
                    v33 = (uint16_t)v31;
                    do {
                        v34 = ctz32((uint32_t)v33);
                        if (*(uint32_u *)(((char *)(v32)) + (v34 << 4)) != v3) goto continue_1422f15a6;
                        v35 = (uint32_t)v22 << 4;
                        v36 = v34 | (v28 << 4);
                        if (v36 == v35) {
                            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457f90 + 8))(v4, v3, v1, v33);
                            v2 = 2;
                            return sub_1419699b0(((struct class_1461ade80 *)(this)), v2);
                        }
                        v37 = v35 - 1;
                        v38 = v36;
                        for (;;) {
                            v33 = (uint32_t)v38 & 0xf;
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)((uint32_t)v38 >> 4) * 272 + v33))) {
                                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457f90 + 8))(v4, v3, v1, v33);
                                v2 = 2;
                                return sub_1419699b0(((struct class_1461ade80 *)(this)), v2);
                            }
                            if (__builtin_expect(!!(v37 != (uint32_t)v38), 0)) {
                                v38 = (uint32_t)(v38 + 1);
                            } else {
                                break;
                            }
                        }
                        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457f90 + 8))(v4, v3, v1, v33);
                        v2 = 2;
                        return sub_1419699b0(((struct class_1461ade80 *)(this)), v2);
                    continue_1422f15a6:
                        v39 = ((uint32_t)v33 - 1) & (uint32_t)v33;
                        v33 = v39;
                    } while (v39 != 0);
                }
                v40 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v40 != 0) break;
                v27 = v28 + 1;
            }
            v41 = *(uint32_u *)&g_147457f9c;
            v42 = (uint32_t)v22 * 1392 / 100;
            if (v41 != v42) {
                v43 = ctz32(v40);
                v44 = (v28 << 4) | v43;
                *(uint8_t *)(((char *)(v29)) + v43) = v6;
                *(uint32_u *)&g_147457f9c = *(uint32_u *)&g_147457f9c + 1;
                v45 = *(ptr_u *)&g_147457fa0;
                v46 = *(uint32_u *)&g_147457f98 << 4;
                if (!(v44 != v46)) {
                    v47 = v44;
                    v33 = v42;
                } else {
                    v47 = v44;
                    for (;;) {
                        v33 = v47 & 0xf;
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v45)) + (uint64_t)(v47 >> 4) * 272 + v33))) break;
                        v48 = v47 + 1;
                        if (v46 == v48) {
                            v47 = v46;
                            break;
                        }
                        v47 = v48;
                    }
                }
                v49 = ((v47 & 0xf) << 4) + ((uint64_t)v45 + (uint64_t)(v47 >> 4) * 272);
                *(uint32_u *)(v49 + 16) = v3;
                *(ptr_u *)(v49 + 24) = v1;
                break;
            }
            v25 = v41;
        }
        v50 = v25 << 1;
        v51 = mulhi_u64((uint64_t)(v50 < 17 ? 16 : v50) * 100 + 86, 0x2f149902f149903) - 1;
        v52 = (v51 >> 1) | v51;
        v53 = (v52 >> 2) | v52;
        v54 = (v53 >> 4) | v53;
        v55 = (v54 >> 8) | v54;
        v56 = ((v55 >> 16) | v55) + 1;
        v57 = (v56 >> 4) * 272;
        v58 = sub_144d9c140(16, v57);
        *(uint64_u *)&g_147457fa0 = v58;
        *(uint32_u *)&g_147457f98 = (uint32_t)(v56 >> 4);
        v59 = 0;
        do {
            *(uint64_u *)(v58 + v59) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v58 + v59))) + 8) = 0x8080808080808080;
            v59 = v59 + 272;
        } while (v57 != v59);
        if (!v24) {
            v60 = (uint64_t)(uint32_t)v22 * 272 + (uint64_t)v23;
            v61 = v23;
            do {
                v62 = ((char *)(v61)) + 16;
                v63 = 0;
                do {
                    v64 = ((char *)(v61)) + v63;
                    if (sub_overflow_s8(0, *(uint8_t *)v64)) goto continue_b30;
                    v65 = *(ptr_u *)&g_147457fa0;
                    v66 = ((char *)(v62)) + (v63 << 4);
                    v67 = *(uint32_u *)v66;
                    v68 = *(uint32_u *)&g_147457f98 - 1;
                    v69 = (v67 >> 7) & v68;
                    for (;;) {
                        v70 = ((char *)(v65)) + v69 * 272;
                        v71 = *(uint128_t *)v70;
                        v72 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                        if (v72 != 0) break;
                        v69 = ((uint32_t)v69 + 1) & v68;
                    }
                    v73 = ctz32(v72);
                    *(uint8_t *)(((char *)(v70)) + v73) = (uint8_t)v67 & 0x7f;
                    *(uint128_u *)(((char *)(v70)) + (v73 << 4) + 16) = *(uint128_u *)v66;
                    *(uint8_t *)v64 = 128;
                continue_b30:
                    v63 = v63 + 1;
                } while (v63 != 16);
                v61 = ((char *)(v61)) + 272;
            } while ((uint64_t)v61 != v60);
        }
        if (v23 != NULL) {
            sub_144d9c130(((uint64_t)(v23)));
        }
        v22 = *(uint32_u *)&g_147457f98;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457f90 + 8))(v4, v3, v1, v33);
    v2 = 2;
    return sub_1419699b0(((struct class_1461ade80 *)(this)), v2);
}

uint64_t class_1461adec0::vf6()
{
    struct s_1422f1890_32 *v1, *v54;
    uint32_t v2, v3, v6, v7, v10, v11, v14, v16, v17, v18, v19, v21, v22, v25, v27, v28, v29, v30, v31,
        v32, v38, v39, v40, v43, v48, v49, v51, v52, v53;
    uint64_t v4, v33, v34, v35, v42, v44, v45, v50;
    void *v5, *v12, *v15, *v20, *v23, *v26, *v36, *v41, *v46;
    uint128_t v8, v9, v13, v24, v37, v47;
    uint64_t local_60;

    v1 = (struct s_1422f1890_32 *)this->f0x28_64;
    if (v1 == NULL) {
        this->f0x28_64 = 0;
        return sub_1419699b0(((struct class_1461ade80 *)(this)), 0);
    }
    v2 = *(uint32_u *)&g_147457f98;
    if (v2 != 0) {
        v3 = v1->f0x18_32;
        v4 = *(uint64_u *)&g_14999abe8;
        v5 = *(ptr_u *)&g_147457fa0;
        v6 = v2 - 1;
        v7 = v3 >> 7;
        v8 = (uint8_t)v3 & 0x7f;
        v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v10 = v7;
        for (;;) {
            v11 = v10 & v6;
            v12 = ((char *)(v5)) + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v9));
            if (__builtin_expect(!!(v14 != 0), 0)) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) != v3) goto continue_1422f1928;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto break_b35;
                    if (*(uint64_u *)(((char *)(v5)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24) != (uint64_t)v1) goto break_b35;
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147457f90 + 16))(v4, v3, v1);
                    v19 = *(uint32_u *)&g_147457f98;
                    if (v19 == 0) goto break_b35;
                    v20 = *(ptr_u *)&g_147457fa0;
                    v21 = v19 - 1;
                    for (;;) {
                        v22 = v7 & v21;
                        v23 = ((char *)(v20)) + (uint64_t)v22 * 272;
                        v24 = *(uint128_t *)v23;
                        v25 = movemask8x16(v_eq8x16(v24, v9));
                        if (v25 != 0) {
                            v26 = ((char *)(v23)) + 16;
                            v27 = (uint16_t)v25;
                            do {
                                v28 = ctz32(v27);
                                if (*(uint32_u *)(((char *)(v26)) + (v28 << 4)) != v3) goto continue_1422f19de;
                                v29 = (v22 << 4) | v28;
                                if (v29 == -1) goto break_b35;
                                v30 = v29 >> 4;
                                v31 = v30;
                                v32 = v28 & 0xf;
                                v33 = v19;
                                for (;;) {
                                    v34 = v30;
                                    v35 = v34 * 272;
                                    v36 = ((char *)(v20)) + v35;
                                    v37 = *(uint128_t *)v36;
                                    v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                                    v39 = v38 == 0 ? 16 : ctz32(v38);
                                    if (v30 != v31) {
                                        if (v39 == 0) break;
                                        local_60 = (uint64_t)v20;
                                        v40 = v33 + 0x1ffffff;
                                        v41 = ((char *)(v36)) + 16;
                                        v42 = 0;
                                        while ((v43 = (*(uint32_u *)v41 >> 7) & v40, (v31 < v43 ? (uint32_t)v33 : 0) + (v31 - v43) > v30 - v43 + (v30 < v43 ? (uint32_t)v33 : 0))) {
                                            v42 = v42 + 1;
                                            if (__builtin_expect(!!(v39 == v42), 0)) {
                                                v44 = v39;
                                                goto L_b32;
                                            }
                                            v41 = ((char *)(v41)) + 16;
                                        }
                                        v45 = v32;
                                        v46 = ((char *)(v20)) + (uint64_t)v31 * 272;
                                        *(uint8_t *)(((char *)(v46)) + v45) = *(uint8_t *)(((char *)(v36)) + v42);
                                        *(uint128_u *)(((char *)(v46)) + (v45 << 4) + 16) = *(uint128_u *)v41;
                                        v20 = *(ptr_u *)&g_147457fa0;
                                        v36 = ((char *)(v20)) + v35;
                                        v47 = *(uint128_t *)v36;
                                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                        v44 = v48 == 0 ? 16 : ctz32(v48);
                                    } else {
                                        v44 = v39;
                                        v42 = v32;
                                    }
                                    v49 = v44 - 1;
                                    if (v49 != (uint32_t)v42) {
                                        v50 = (uint32_t)v42;
                                        *(uint8_t *)(((char *)(v36)) + v50) = *(uint8_t *)(((char *)(v36)) + v49);
                                        *(uint128_u *)(((char *)(v36)) + (v50 << 4) + 16) = *(uint128_u *)(((char *)(v36)) + ((uint64_t)v49 << 4) + 16);
                                        v20 = *(ptr_u *)&g_147457fa0;
                                        v31 = v34;
                                        v32 = v49;
                                    } else {
                                        v31 = v34;
                                        v32 = v42;
                                    }
                                L_b32:
                                    if ((uint32_t)v44 != 16) break;
                                    v51 = *(uint32_u *)&g_147457f98;
                                    v30 = (v30 + 1) & (v51 - 1);
                                    v33 = v51;
                                }
                                *(uint8_t *)(((char *)(v20)) + (uint64_t)v31 * 272 + v32) = 128;
                                *(uint32_u *)&g_147457f9c = *(uint32_u *)&g_147457f9c - 1;
                                goto break_b35;
                            continue_1422f19de:
                                v52 = (v27 - 1) & v27;
                                v27 = v52;
                            } while (v27 != 0);
                        }
                        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) goto break_b35;
                        v7 = v22 + 1;
                    }
                continue_1422f1928:
                    v53 = (v16 - 1) & v16;
                    v16 = v53;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b35:
    v54 = (struct s_1422f1890_32 *)this->f0x28_64;
    if (v54 != NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)v54))->dtor_2();
        sub_1400bc0e0(((uint64_t)(v54)));
    }
    this->f0x28_64 = 0;
    return sub_1419699b0(((struct class_1461ade80 *)(this)), 0);
}

int8_t sub_1422f1bc0(uint64_t a1, uint8_t a2, void *a3)
{
    if (a1 != 0) {
        if ((a2 & 1) == 0) {
            sub_141d08000(a3, ((void *)("common:/%s")), a1);
        } else {
            sub_141d08000(a3, ((void *)("platform:/%s.%s")), a1, "zmt");
        }
    }
    return a1 != 0;
}

void class_1461adec0::dtor()
{
    this->vt = ((struct class_1461adec0_vtbl *)((void *)&g_1461adec0));
    sub_141f6aeb0(((struct class_1461ade80 *)(this)));
    ((struct class_1461ade80 *)((struct class_1461ade80 *)this))->dtor(); return;
}

void class_1461ade80::dtor()
{
    this->vt = ((struct class_1461ade80_vtbl *)((void *)&g_1461ade80));
    sub_144fb0750(((void *)(this->f0x18_64)));
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor(); return;
}

struct class_1461ade80 *class_1461ade80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1461ade80__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685c7b8));
}

struct class_1461addf0 *sub_1422f1cb0(void)
{
    struct class_1461addf0 *v1;

    v1 = (struct class_1461addf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1461addf0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422f1ce0(uint64_t a1, struct class_1461addf0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461addf0 *)(a2))->ctor(); return;
}

struct class_1461addf0 *class_1461addf0::ctor()
{
    ((struct class_1461aef30 *)((struct class_1461aef30 *)this))->ctor();
    this->vt = ((struct class_1461addf0_vtbl *)((void *)&g_1461addf0));
    this->f0x28_8 = 0;
    return this;
}

struct class_14659e650 *class_1461addf0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685c720));
}

int32_t class_1461addf0::vf8()
{
    uint32_t v1;
    struct s_141eb59e0_1 *v2;
    void *v3;
    uint64_t v4;
    uint32_t local_18;
    uint32_t local_14;

    local_14 = this->f0x18_32;
    sub_1418e4ea0(&local_18, &local_14);
    v1 = local_18;
    if ((uint8_t)sub_1418e4e30(v1) == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v1);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v2 = ((struct s_140261fe0_0 *)(*(ptr_u *)v3));
        } else {
            v2 = NULL;
        }
    }
    v4 = sub_145c66370(((struct s_140014c20_0 *)(sub_140c65b00())), v2);
    this->f0x28_8 = v4;
    return v4;
}

void class_1461addf0::vf9()
{
    uint32_t v1;
    void *v2;
    struct s_1422f1e80_1 *v3;
    uint32_t local_18;
    uint32_t local_14;

    if (this->f0x28_8 != 1) {
        this->f0x28_8 = 0;
        return;
    }
    local_14 = this->f0x18_32;
    sub_1418e4ea0(&local_18, &local_14);
    v1 = local_18;
    if ((uint8_t)sub_1418e4e30(v1) != 0) {
        v2 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v1);
        if (v2 != NULL) {
            v3 = ((struct s_1422f1e80_1 *)(*(ptr_u *)v2));
            if (v3 != NULL) {
                sub_1422f1e10(((struct s_140014c20_0 *)(((void * (*)(FD_ANYARGS))sub_140c65b00)(184))), v3);
            }
        }
    }
    this->f0x28_8 = 0;
    return;
}

void sub_1422f1e10(struct s_1422f1e10_0 *a1, struct s_1422f1e80_1 *a2)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    uint32_t local_c;

    if (a2 == NULL) {
        return;
    }
    v1 = atomic_cas32((uint64_t)&a1->f0x8_32, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            local_c = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_c = v4;
            }
            v5 = atomic_cas32((uint64_t)&a1->f0x8_32, 0, 1);
            v6 = v5 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v6 ? 0 : (uint64_t)v5) == 1);
    }
    sub_1422f1e80(((struct s_1422f1e80_0 *)(((char *)((void *)a1)) + 16)), a2);
    a1->f0x8_32 = 0;
    return;
}

void sub_1422f1e80(struct s_1422f1e80_0 *a1, struct s_1422f1e80_1 *a2)
{
    struct s_1422f1e80_32 *v1;
    uint32_t v2, v4, v13, v30, v31, v40, v41;
    uint16_t v3, v14, v18, v27, v32, v43, v50;
    bool v5, v25, v33, v48;
    void *v6, *v7, *v12, *v15, *v16, *v28, *v39;
    uint64_t v8, v9, v10, v11, v19, v20, v22, v36, v38, v45;
    int32_t v17, v21, v23, v24, v26, v42, v46, v47, v49;
    struct s_1422f1e80_33 *v29;
    struct s_141d4f830_0 *v34, *v35, *v37, *v44, *v51;

    if (a2->f0x20_16 != 0) {
        v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 16));
        v2 = 0;
        do {
            v3 = a1->f0x20_16;
            v4 = *(uint32_u *)(v1->f0x8_64 + (uint64_t)v2 * 20);
            v5 = a1->f0x10_8 == 0;
            if (__builtin_expect(!!(v5), 0)) {
                if (v3 == 0) goto continue_b20;
                v6 = (void *)a1->f0x18_64;
                v7 = v6;
                v8 = 0;
                while (*(uint32_u *)v7 != v4) {
                    v8 = v8 + 1;
                    if (v3 == v8) goto continue_b20;
                    v7 = ((char *)(v7)) + 20;
                }
            } else {
                if (v3 == 0) goto continue_b20;
                v6 = (void *)a1->f0x18_64;
                v9 = v3;
                v10 = (uint64_t)v6;
                do {
                    v11 = v9 >> 1;
                    v12 = (void *)(v10 + v11 * 20);
                    v13 = *(uint32_u *)v12;
                    v9 = v13 >= v4 ? v11 : ~v11 + v9;
                    v10 = v13 < v4 ? (uint64_t)v12 + 20 : v10;
                } while ((int64_t)v9 > 0);
                if (v10 == (uint64_t)v6 + (uint64_t)v3 * 20) goto continue_b20;
                if (*(uint32_u *)v10 != v4) goto continue_b20;
                v8 = (v10 - (uint64_t)v6) / 20;
            }
            if ((int32_t)v8 >= 0) {
                if (__builtin_expect(!!(v5), 0)) {
                    v14 = v3 - 1;
                    a1->f0x20_16 = v14;
                    v15 = ((char *)(v6)) + (uint64_t)v14 * 20;
                    v16 = ((char *)(v6)) + (uint64_t)(uint16_t)v8 * 20;
                    *(uint32_u *)(((char *)(v16)) + 16) = *(uint32_u *)(((char *)(v15)) + 16);
                    *(uint128_u *)v16 = *(uint128_u *)v15;
                } else {
                    v17 = (uint32_t)v3 - 1;
                    if (v17 <= (uint16_t)v8) {
                        v18 = v17;
                    } else {
                        v19 = (uint16_t)v8;
                        v20 = (v19 << 2) + (v19 << 4);
                        do {
                            v21 = (uint32_t)v19 + 1;
                            v22 = a1->f0x18_64 + v20;
                            *(uint32_u *)(v22 + 16) = *(uint32_u *)(v22 + 36);
                            *(uint128_u *)v22 = *(uint128_u *)(v22 + 20);
                            v23 = (uint32_t)a1->f0x20_16 - 1;
                            v19 = (uint32_t)v21;
                            v20 = v20 + 20;
                        } while (v23 > v21);
                        v18 = v23;
                    }
                    a1->f0x20_16 = v18;
                }
            }
        continue_b20:
            v24 = v2 + 1;
            v25 = v24 >= v1->f0x10_16;
            v26 = v25 ? 0 : v24;
            v1 = v25 ? NULL : v1;
            v2 = v26;
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    if (a1->f0x10_8 == 0) {
        v27 = a1->f0x20_16;
        if (v27 != 0) {
            v28 = (void *)a1->f0x18_64;
            sub_141eb5d50(v28, ((char *)(v28)) + (uint64_t)v27 * 20, v27);
        }
        a1->f0x10_8 = 1;
    }
    if (a2->f0x38_16 != 0) {
        v29 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 40));
        v30 = 0;
        do {
            v31 = *(uint32_u *)(v29->f0x8_64 + ((uint64_t)v30 << 3));
            v32 = a1->f0x38_16;
            v33 = a1->f0x28_8 == 0;
            if (__builtin_expect(!!(v33), 0)) {
                if (v32 == 0) goto continue_b48;
                v34 = (struct s_141d4f830_0 *)a1->f0x30_64;
                v35 = NULL;
                while (*(uint32_u *)(((char *)((void *)v34)) + ((uint64_t)v35 << 3)) != v31) {
                    v35 = ((struct s_141402fa0_32 *)(((char *)((void *)v35)) + 1));
                    if (v32 == (uint64_t)v35) goto continue_b48;
                }
            } else {
                if (v32 == 0) goto continue_b48;
                v34 = (struct s_141d4f830_0 *)a1->f0x30_64;
                v36 = v32;
                v37 = v34;
                do {
                    v38 = v36 >> 1;
                    v39 = ((char *)((void *)v37)) + (v38 << 3);
                    v40 = *(uint32_u *)v39;
                    v36 = v40 >= v31 ? v38 : ~v38 + v36;
                    v37 = (struct s_141d4f830_0 *)(v40 < v31 ? (uint64_t)v39 + 8 : (uint64_t)v37);
                } while ((int64_t)v36 > 0);
                if ((uint64_t)v37 == (uint64_t)v34 + ((uint64_t)v32 << 3)) goto continue_b48;
                if (*(uint32_u *)v37 != v31) goto continue_b48;
                v35 = (struct s_141d4f830_0 *)(((uint64_t)v37 - (uint64_t)v34) >> 3);
            }
            if ((int32_t)(uint64_t)v35 >= 0) {
                if (v33) {
                    v41 = (uint32_t)v32 - 1;
                    a1->f0x38_16 = v41;
                    *(uint64_u *)(((char *)((void *)v34)) + ((uint64_t)((uint32_t)(uint64_t)v35 & 0xffff) << 3)) = *(uint64_u *)(((char *)((void *)v34)) + ((uint64_t)(v41 & 0xffff) << 3));
                } else {
                    v42 = (uint32_t)v32 - 1;
                    if (v42 <= (uint16_t)(uint64_t)v35) {
                        v43 = v42;
                    } else {
                        v44 = (struct s_141d4f830_0 *)(uint64_t)(uint16_t)(uint64_t)v35;
                        do {
                            v45 = a1->f0x30_64 + ((uint64_t)v44 << 3);
                            *(uint64_u *)v45 = *(uint64_u *)(v45 + 8);
                            v44 = ((struct s_141402fa0_32 *)(((char *)((void *)v44)) + 1));
                            v46 = (uint32_t)a1->f0x38_16 - 1;
                        } while (v46 > (int32_t)(uint64_t)v44);
                        v43 = v46;
                    }
                    a1->f0x38_16 = v43;
                }
            }
        continue_b48:
            v47 = v30 + 1;
            v48 = v47 >= v29->f0x10_16;
            v49 = v48 ? 0 : v47;
            v29 = v48 ? NULL : v29;
            v30 = v49;
        } while (((v29 != NULL) | (v30 != 0)) != 0);
    }
    if (a1->f0x28_8 == 0) {
        v50 = a1->f0x38_16;
        if (v50 != 0) {
            v51 = (struct s_141d4f830_0 *)a1->f0x30_64;
            sub_141d4f830(v51, ((struct s_141402fa0_32 *)(((char *)((void *)v51)) + ((uint64_t)v50 << 3))), v50);
        }
        a1->f0x28_8 = 1;
    }
    return;
}

struct class_1461addb0 *sub_1422f21a0(void)
{
    struct class_1461addb0 *v1;

    v1 = (struct class_1461addb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1461addb0 *)(v1))->ctor();
    }
    return v1;
}

void sub_1422f21d0(uint64_t a1, struct class_1461addb0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461addb0 *)(a2))->ctor(); return;
}

struct class_1461addb0 *class_1461addb0::ctor()
{
    ((struct class_1461ade80 *)((struct class_1461ade80 *)this))->ctor_2();
    this->vt = ((struct class_1461addb0_vtbl *)((void *)&g_1461addb0));
    this->f0x28_64 = 0;
    return this;
}

struct class_14659e650 *class_1461addb0__vf2_off1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_14685c700));
}

uint64_t class_1461ade80::class_1461addb0__vf3_off1()
{
    uint32_t v1;
    struct s_141eb59e0_1 *v2;
    uint8_t local_118;

    local_118 = 0;
    if ((uint8_t)sub_1422f1bc0(this->f0x18_64, this->f0x20_8, &local_118) == 0) {
        v1 = 3;
    } else {
        v2 = (struct s_141eb59e0_1 *)sub_1422f2320(&local_118);
        this->f0x28_64 = (uint64_t)v2;
        if (v2 == NULL) {
            v1 = 3;
        } else {
            v1 = ((uint64_t)((uint8_t)sub_145c66370(((struct s_140014c20_0 *)(sub_140c65b00())), v2) ^ 1) << 1) + 1;
        }
    }
    return sub_1419699b0(this, v1);
}

uint64_t class_1461ade80::class_1461addb0__vf4_off1()
{
    return sub_1419699b0(this, (uint32_t)(this->f0x28_64 == 0) + 2);
}

uint64_t class_1461ade80::class_1461addb0__vf6_off1()
{
    struct s_1422f22a0_32 *v1, *v2;
    uint64_t v3, v4;

    v1 = (struct s_1422f22a0_32 *)this->f0x28_64;
    if (v1 == NULL) {
        return sub_1419699b0(this, 0);
    }
    sub_1422f1e10(((struct s_140014c20_0 *)(sub_140c65b00())), ((struct s_1422f1e80_1 *)(v1)));
    v2 = (struct s_1422f22a0_32 *)this->f0x28_64;
    if (v2 == NULL) {
        this->f0x28_64 = 0;
        return sub_1419699b0(this, 0);
    }
    if (v2->f0x3a_16 != 0) {
        v3 = v2->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (v2->f0x22_16 != 0) {
        v4 = v2->f0x18_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
    this->f0x28_64 = 0;
    return sub_1419699b0(this, 0);
}

void *sub_1422f2320(void *a1)
{
    void *v1, *v3, *v4, *v8;
    uint64_t v2, v7;
    uint8_t v5;
    struct s_140115800_0 *v6;
    uint64_t local_48;
    uint8_t local_40[32];

    local_48 = 0;
    if (a1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_14031f7a0() != 0) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = ((char *)(v1)) + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_40[8] = *(uint128_u *)(((char *)(v3)) + 8);
    *(ptr_u *)local_40 = (void *)&g_14667d140;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_40[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_40[24] = v4;
    }
    v6 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    *(uint8_t *)&local_40[19] = *(uint8_t *)&local_40[19] | 4;
    *(ptr_u *)v2 = local_40;
    sub_1422f24a0(v6, a1, ((uint64_t)(&local_48)));
    *(ptr_u *)local_40 = (void *)&g_14667d140;
    v7 = *(uint64_u *)&local_40[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)local_48;
    *(uint64_u *)v2 = v7;
    return v8;
}

void sub_1422f24a0(struct s_140115800_0 *a1, void *a2, uint64_t a3)
{
    uint64_t local_8;

    local_8 = *(uint64_u *)&g_14685d340;
    sub_1419cf760(a1, a2, 0, &local_8, a3);
    return;
}
