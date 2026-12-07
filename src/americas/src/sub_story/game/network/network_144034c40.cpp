#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144034c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/network/network_1408e92a0.h"
#include "americas/src/sub_story/game/network/network_14121e480.h"
#include "americas/src/sub_story/game/network/network_1412ec060.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/streaming/streaming_14131dc10.h"
#include "americas/src/sub_story/game/physics/physics_14314a6d0.h"
#include "americas/src/sub_story/game/network/network_144034a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144034c40(struct s_144034c40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v3, *v10, *v13, *v25, *v32, *v43, *v48, *v49, *v51, *v52, *v53, *v57, *v61;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v28,
        v29, v34, v54, v55, v59, v60;
    uint8_t v8, v33;
    uint128_t v11, v58;
    uint64_t v19, v30, v31, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v50, v56;
    struct s_144034c40_32 *v27;
    uint8_t local_78[32];

    v1 = ((char *)((void *)a1)) + 32;
    *(uint64_u *)&local_78[24] = a4;
    *(uint64_u *)&local_78[8] = a3;
    *(uint64_u *)&local_78[16] = a2;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v7 = *(uint32_u *)*(uint64_u *)&local_78[16];
            v6 = v2 - 1;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v6;
            for (;;) {
                v10 = ((char *)(v3)) + (uint64_t)v9 * 528;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v13 = ((char *)(v10)) + 16;
                    v14 = (uint16_t)v12;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v13)) + (v15 << 5)) != v7) goto continue_144034cf3;
                        v16 = v2 << 4;
                        v17 = v15 | (v9 << 4);
                        if (v17 == v16) {
                            return;
                        }
                        v18 = v16 - 1;
                        v19 = v17;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)((uint32_t)v19 >> 4) * 528 + ((uint32_t)v19 & 0xf)))) {
                                return;
                            }
                            if (v18 != (uint32_t)v19) {
                                v19 = (uint32_t)(v19 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_144034cf3:
                        v20 = (v14 - 1) & v14;
                        v14 = v20;
                    } while (v14 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v6;
            }
            v22 = a1->f0x4_32;
            if (v22 != v2 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v10)) + v23) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v9 << 4) | v23;
                v25 = (void *)a1->f0x10_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 != v26) {
                    v27 = ((struct s_1412ec060_2 *)(*(ptr_u *)&local_78[8]));
                    v28 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v28 >> 4) * 528 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v26 == v29) {
                            v28 = v26;
                            break;
                        }
                        v28 = v29;
                    }
                } else {
                    v28 = v24;
                    v27 = ((struct s_1412ec060_2 *)(*(ptr_u *)&local_78[8]));
                }
                v30 = *(uint64_u *)&local_78[24];
                v31 = ((v28 & 0xf) << 5) + ((uint64_t)v25 + (uint64_t)(v28 >> 4) * 528);
                v32 = (void *)(v31 + 24);
                *(uint32_u *)(v31 + 16) = *(uint32_u *)*(uint64_u *)&local_78[16];
                *(uint128_u *)v32 = 0;
                *(uint64_u *)(v31 + 37) = 0;
                *(uint16_u *)(v31 + 45) = 0xffff;
                *(uint8_t *)(v31 + 47) = 0;
                sub_1412ec060(((struct s_1401ca7b0_38 *)(v32)), a1, v27, v30);
                v33 = 1;
                if (a1->f0x240_8 == 0 && (v27->f0x6d_8 & 0x40) == 0) {
                    v33 = v27->f0x18_32 == 0x909ef53f;
                }
                a1->f0x240_8 = v33;
                return;
            }
            v4 = v22;
            v5 = v2;
        }
        v34 = v4 << 1;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = (v39 >> 16) | v39;
        v41 = v40 + 1;
        v42 = v41 >> 4;
        if (v40 < 31) {
            v42 = 1;
            v43 = v1;
        } else {
            v44 = v42 * 528;
            sub_144fc9930(local_78, 0);
            v43 = (void *)sub_144d9c140(16, v44);
            sub_144fd9d80(*(uint64_u *)local_78);
        }
        v45 = v42 * 528;
        a1->f0x10_64 = (uint64_t)v43;
        a1->f0x0_32 = (uint32_t)(v41 >> 4);
        v46 = (uint64_t)v5 * 528 + (uint64_t)v3;
        v47 = 0;
        do {
            *(uint64_u *)(((char *)(v43)) + v47) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v43)) + v47 + 8) = 0x8080808080808080;
            v47 = v47 + 528;
        } while (v45 != v47);
        if (v5 != 0) {
            v48 = v3;
            do {
                v49 = ((char *)(v48)) + 16;
                v50 = 0;
                do {
                    v51 = ((char *)(v48)) + v50;
                    if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b21;
                    v52 = (void *)a1->f0x10_64;
                    v53 = ((char *)(v49)) + (v50 << 5);
                    v54 = *(uint32_u *)v53;
                    v55 = a1->f0x0_32 - 1;
                    v56 = (v54 >> 7) & v55;
                    for (;;) {
                        v57 = ((char *)(v52)) + v56 * 528;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        if (v59 != 0) break;
                        v56 = ((uint32_t)v56 + 1) & v55;
                    }
                    v60 = ctz32(v59);
                    *(uint8_t *)(((char *)(v57)) + v60) = (uint8_t)v54 & 0x7f;
                    v61 = ((char *)(v57)) + (v60 << 5);
                    *(uint32_u *)(((char *)(v61)) + 16) = *(uint32_u *)v53;
                    *(uint128_u *)(((char *)(v61)) + 24) = *(uint128_u *)(((char *)(v53)) + 8);
                    *(uint64_u *)(((char *)(v61)) + 40) = *(uint64_u *)(((char *)(v53)) + 24);
                    *(uint8_t *)v51 = 128;
                continue_b21:
                    v50 = v50 + 1;
                } while (v50 != 16);
                v48 = ((char *)(v48)) + 528;
            } while ((uint64_t)v48 != v46);
        }
        if (v1 == v3) continue;
        sub_144fc9930(local_78, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(*(uint64_u *)local_78);
    }
}

struct s_144035000_0 *sub_144035000(struct s_144035000_0 *a1, struct s_144035000_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x10_32 = 0;
    return a1;
}

struct s_144035020_0 *sub_144035020(struct s_144035020_0 *a1, uint32_t a2)
{
    a1->f0x4_32 = a2;
    return a1;
}

struct s_144035030_0 *sub_144035030(struct s_144035030_0 *a1, uint32_t a2)
{
    a1->f0x10_32 = a2;
    return a1;
}

void class_146187b70::ctor_12()
{
    uint32_t v1, v22, v42;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v45, *v46, *v47, *v49, *v50, *v51, *v53, *v54, *v55, *v57, *v58, *v59, *v61, *v62,
        *v63, *v65, *v66, *v67, *v69, *v70, *v71, *v73, *v74, *v75, *v77, *v78, *v79, *v81, *v82, *v83,
        *v85, *v86, *v87, *v89, *v90, *v91, *v93, *v94, *v95, *v97, *v98, *v99, *v101, *v102, *v103, *v105,
        *v106, *v107;
    uint64_t v3, v4, v23, v24, v43, v44, v48, v52, v56, v60, v64, v68, v72, v76, v80, v84, v88, v92, v96,
        v100, v104, v108;
    uint64_t local_40;

    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    sub_140644b10(((struct s_140005030_32 *)(&local_40)), 2);
    v1 = this->f0x38_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x40_64;
        v3 = (uint64_t)v1 * 208;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 20)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 32)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 44)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 56)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 68)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 80)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 92)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 104)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 116)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 128)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 140)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 152)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 164)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 176)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 188)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v5)) + 200)));
            }
            v4 = v4 + 208;
        } while (v3 != v4);
    }
    this->f0x3c_32 = 0;
    sub_140644920(((struct s_140005030_32 *)(&local_40)));
    v21 = (void *)this->f0x40_64;
    v22 = this->f0x38_32;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 208;
        v24 = 0;
        do {
            v25 = ((char *)(v21)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 20)));
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 32)));
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 44)));
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 56)));
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 68)));
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 80)));
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 92)));
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 104)));
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 116)));
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 128)));
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 140)));
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 152)));
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 164)));
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 176)));
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 188)));
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_14131d9b0(((struct s_140005030_32 *)(((char *)(v25)) + 200)));
            }
            v24 = v24 + 208;
        } while (v23 != v24);
        v21 = (void *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    sub_144fc9930(&local_40, 0);
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    sub_144fd9d80(local_40);
    this->f0x40_64 = 0;
    this->f0x38_32 = 0;
    sub_144fc9930(&local_40, 0);
    sub_144fd9d80(local_40);
    this->f0x40_64 = 0;
    v41 = (void *)this->f0x30_64;
    v42 = this->f0x28_32;
    if (v42 != 0) {
        v43 = (uint64_t)v42 * 528;
        v44 = 0;
        do {
            v45 = ((char *)(v41)) + v44;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                v46 = ((char *)(v45)) + 28;
                if (*(uint32_u *)v46 != 0) {
                    *(uint32_u *)v46 = 0;
                }
                *(uint64_u *)(((char *)(v45)) + 32) = 0;
                v47 = ((char *)(v45)) + 40;
                v48 = *(uint64_u *)v47;
                sub_144fc9930(&local_40, 0);
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v47 = 0;
                *(uint32_u *)(((char *)(v45)) + 24) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v47 = 0;
            }
            v49 = ((char *)(v45)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                v50 = ((char *)(v45)) + 60;
                if (*(uint32_u *)v50 != 0) {
                    *(uint32_u *)v50 = 0;
                }
                *(uint64_u *)(((char *)(v45)) + 64) = 0;
                v51 = ((char *)(v45)) + 72;
                v52 = *(uint64_u *)v51;
                sub_144fc9930(&local_40, 0);
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v51 = 0;
                *(uint32_u *)(((char *)(v45)) + 56) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v51 = 0;
            }
            v53 = ((char *)(v45)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                v54 = ((char *)(v45)) + 92;
                if (*(uint32_u *)v54 != 0) {
                    *(uint32_u *)v54 = 0;
                }
                *(uint64_u *)(((char *)(v45)) + 96) = 0;
                v55 = ((char *)(v45)) + 104;
                v56 = *(uint64_u *)v55;
                sub_144fc9930(&local_40, 0);
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v55 = 0;
                *(uint32_u *)(((char *)(v45)) + 88) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v55 = 0;
            }
            v57 = ((char *)(v45)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                v58 = ((char *)(v45)) + 124;
                if (*(uint32_u *)v58 != 0) {
                    *(uint32_u *)v58 = 0;
                }
                *(uint64_u *)(((char *)(v45)) + 128) = 0;
                v59 = ((char *)(v45)) + 136;
                v60 = *(uint64_u *)v59;
                sub_144fc9930(&local_40, 0);
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v59 = 0;
                *(uint32_u *)(((char *)(v45)) + 120) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v59 = 0;
            }
            v61 = ((char *)(v45)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                v62 = ((char *)(v45)) + 156;
                if (*(uint32_u *)v62 != 0) {
                    *(uint32_u *)v62 = 0;
                }
                *(uint64_u *)(((char *)(v45)) + 160) = 0;
                v63 = ((char *)(v45)) + 168;
                v64 = *(uint64_u *)v63;
                sub_144fc9930(&local_40, 0);
                if (v64 != 0) {
                    sub_144d9c130(v64);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v63 = 0;
                *(uint32_u *)(((char *)(v45)) + 152) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v63 = 0;
            }
            v65 = ((char *)(v45)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                v66 = ((char *)(v45)) + 188;
                if (*(uint32_u *)v66 != 0) {
                    *(uint32_u *)v66 = 0;
                }
                *(uint64_u *)(((char *)(v45)) + 192) = 0;
                v67 = ((char *)(v45)) + 200;
                v68 = *(uint64_u *)v67;
                sub_144fc9930(&local_40, 0);
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v67 = 0;
                *(uint32_u *)(((char *)(v45)) + 184) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v67 = 0;
            }
            v69 = ((char *)(v45)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                v70 = ((char *)(v45)) + 220;
                if (*(uint32_u *)v70 != 0) {
                    *(uint32_u *)v70 = 0;
                }
                *(uint64_u *)(((char *)(v45)) + 224) = 0;
                v71 = ((char *)(v45)) + 232;
                v72 = *(uint64_u *)v71;
                sub_144fc9930(&local_40, 0);
                if (v72 != 0) {
                    sub_144d9c130(v72);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v71 = 0;
                *(uint32_u *)(((char *)(v45)) + 216) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v71 = 0;
            }
            v73 = ((char *)(v45)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
                v74 = ((char *)(v45)) + 252;
                if (*(uint32_u *)v74 != 0) {
                    *(uint32_u *)v74 = 0;
                }
                *(uint64_u *)(((char *)(v45)) + 256) = 0;
                v75 = ((char *)(v45)) + 264;
                v76 = *(uint64_u *)v75;
                sub_144fc9930(&local_40, 0);
                if (v76 != 0) {
                    sub_144d9c130(v76);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v75 = 0;
                *(uint32_u *)(((char *)(v45)) + 248) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v75 = 0;
            }
            v77 = ((char *)(v45)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
                v78 = ((char *)(v45)) + 284;
                if (*(uint32_u *)v78 != 0) {
                    *(uint32_u *)v78 = 0;
                }
                *(uint64_u *)(((char *)(v45)) + 288) = 0;
                v79 = ((char *)(v45)) + 296;
                v80 = *(uint64_u *)v79;
                sub_144fc9930(&local_40, 0);
                if (v80 != 0) {
                    sub_144d9c130(v80);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v79 = 0;
                *(uint32_u *)(((char *)(v45)) + 280) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v79 = 0;
            }
            v81 = ((char *)(v45)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
                v82 = ((char *)(v45)) + 316;
                if (*(uint32_u *)v82 != 0) {
                    *(uint32_u *)v82 = 0;
                }
                *(uint64_u *)(((char *)(v45)) + 320) = 0;
                v83 = ((char *)(v45)) + 328;
                v84 = *(uint64_u *)v83;
                sub_144fc9930(&local_40, 0);
                if (v84 != 0) {
                    sub_144d9c130(v84);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v83 = 0;
                *(uint32_u *)(((char *)(v45)) + 312) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v83 = 0;
            }
            v85 = ((char *)(v45)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
                v86 = ((char *)(v45)) + 348;
                if (*(uint32_u *)v86 != 0) {
                    *(uint32_u *)v86 = 0;
                }
                *(uint64_u *)(((char *)(v45)) + 352) = 0;
                v87 = ((char *)(v45)) + 360;
                v88 = *(uint64_u *)v87;
                sub_144fc9930(&local_40, 0);
                if (v88 != 0) {
                    sub_144d9c130(v88);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v87 = 0;
                *(uint32_u *)(((char *)(v45)) + 344) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v87 = 0;
            }
            v89 = ((char *)(v45)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
                v90 = ((char *)(v45)) + 380;
                if (*(uint32_u *)v90 != 0) {
                    *(uint32_u *)v90 = 0;
                }
                *(uint64_u *)(((char *)(v45)) + 384) = 0;
                v91 = ((char *)(v45)) + 392;
                v92 = *(uint64_u *)v91;
                sub_144fc9930(&local_40, 0);
                if (v92 != 0) {
                    sub_144d9c130(v92);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v91 = 0;
                *(uint32_u *)(((char *)(v45)) + 376) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v91 = 0;
            }
            v93 = ((char *)(v45)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
                v94 = ((char *)(v45)) + 412;
                if (*(uint32_u *)v94 != 0) {
                    *(uint32_u *)v94 = 0;
                }
                *(uint64_u *)(((char *)(v45)) + 416) = 0;
                v95 = ((char *)(v45)) + 424;
                v96 = *(uint64_u *)v95;
                sub_144fc9930(&local_40, 0);
                if (v96 != 0) {
                    sub_144d9c130(v96);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v95 = 0;
                *(uint32_u *)(((char *)(v45)) + 408) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v95 = 0;
            }
            v97 = ((char *)(v45)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
                v98 = ((char *)(v45)) + 444;
                if (*(uint32_u *)v98 != 0) {
                    *(uint32_u *)v98 = 0;
                }
                *(uint64_u *)(((char *)(v45)) + 448) = 0;
                v99 = ((char *)(v45)) + 456;
                v100 = *(uint64_u *)v99;
                sub_144fc9930(&local_40, 0);
                if (v100 != 0) {
                    sub_144d9c130(v100);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v99 = 0;
                *(uint32_u *)(((char *)(v45)) + 440) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v99 = 0;
            }
            v101 = ((char *)(v45)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
                v102 = ((char *)(v45)) + 476;
                if (*(uint32_u *)v102 != 0) {
                    *(uint32_u *)v102 = 0;
                }
                *(uint64_u *)(((char *)(v45)) + 480) = 0;
                v103 = ((char *)(v45)) + 488;
                v104 = *(uint64_u *)v103;
                sub_144fc9930(&local_40, 0);
                if (v104 != 0) {
                    sub_144d9c130(v104);
                }
                sub_144fd9d80(local_40);
                *(uint64_u *)v103 = 0;
                *(uint32_u *)(((char *)(v45)) + 472) = 0;
                sub_144fc9930(&local_40, 0);
                sub_144fd9d80(local_40);
                *(uint64_u *)v103 = 0;
            }
            v105 = ((char *)(v45)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v105)) goto continue_b171;
            *(uint8_t *)v105 = 128;
            v106 = ((char *)(v45)) + 508;
            if (*(uint32_u *)v106 != 0) {
                *(uint32_u *)v106 = 0;
            }
            *(uint64_u *)(((char *)(v45)) + 512) = 0;
            v107 = ((char *)(v45)) + 520;
            v108 = *(uint64_u *)v107;
            sub_144fc9930(&local_40, 0);
            if (v108 != 0) {
                sub_144d9c130(v108);
            }
            sub_144fd9d80(local_40);
            *(uint64_u *)v107 = 0;
            *(uint32_u *)(((char *)(v45)) + 504) = 0;
            sub_144fc9930(&local_40, 0);
            sub_144fd9d80(local_40);
            *(uint64_u *)v107 = 0;
        continue_b171:
            v44 = v44 + 528;
        } while (v43 != v44);
        v41 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    sub_144fc9930(&local_40, 0);
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    sub_144fd9d80(local_40);
    this->f0x30_64 = 0;
    this->f0x28_32 = 0;
    sub_144fc9930(&local_40, 0);
    sub_144fd9d80(local_40);
    this->f0x30_64 = 0;
    return;
}

int32_t sub_144035d30(struct s_144035d30_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v8, *v11, *v17, *v22, *v25;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v15, v16, v18, v20, v21, v24, v26, v27, v28, v29;
    uint128_t v5, v9, v19, v23;

    v1 = ((char *)((void *)a1)) + 8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x38_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x40_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 208;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 12) == a2) {
                        if ((v13 | (v7 << 4)) == -1) goto break_b9;
                        v14 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                        return v14;
                    }
                    v15 = (v12 - 1) & v12;
                    v12 = v15;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b9:
    v16 = a1->f0x28_32;
    if (v16 == 0) {
        v14 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v14;
    }
    v17 = (void *)a1->f0x30_64;
    v18 = v16 - 1;
    v19 = (uint8_t)a2 & 0x7f;
    v20 = a2 >> 7;
    for (;;) {
        v21 = v20 & v18;
        v22 = ((char *)(v17)) + (uint64_t)v21 * 528;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v24 != 0) {
            v25 = ((char *)(v22)) + 16;
            v26 = (uint16_t)v24;
            do {
                v27 = ctz32(v26);
                if (*(uint32_u *)(((char *)(v25)) + (v27 << 5)) != a2) goto continue_144035e2a;
                v28 = (v21 << 4) | v27;
                if (v28 == -1) {
                    v14 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v14;
                }
                v14 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(((char *)(v17)) + (uint64_t)(v28 >> 4) * 528 + ((v27 & 0xf) << 5) + 28) != 0);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v14;
            continue_144035e2a:
                v29 = (v26 - 1) & v26;
                v26 = v29;
            } while (v26 != 0);
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
            v14 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return v14;
        }
        v20 = v21 + 1;
    }
}

int32_t sub_144035e90(struct s_144035e90_0 *a1, uint32_t a2, struct s_144035e90_2 *a3)
{
    void *v1, *v4, *v9, *v12;
    int32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v18;
    uint128_t v6, v10;
    uint64_t v16, v17;

    v1 = ((char *)((void *)a1)) + 8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return v3;
    }
    v4 = (void *)a1->f0x30_64;
    v5 = v2 - 1;
    v6 = (uint8_t)a2 & 0x7f;
    v7 = a2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 528;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 5)) != a2) goto continue_144035f0e;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v3;
                }
                v16 = ((v14 & 0xf) << 5) + ((uint64_t)v4 + (uint64_t)(v15 >> 4) * 528);
                if (*(uint32_u *)(v16 + 28) == 0) {
                    v3 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                    return v3;
                }
                v17 = *(uint64_u *)(v16 + 40) + (uint64_t)*(uint32_u *)(v16 + 32) * 24;
                a3->f0x10_64 = *(uint64_u *)(v17 + 16);
                *(uint128_u *)a3 = *(uint128_u *)v17;
                v3 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return v3;
            continue_144035f0e:
                v18 = (v13 - 1) & v13;
                v13 = v18;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v3 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

void sub_144035f90(struct s_144035f90_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v8, *v11, *v17, *v19;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v18, v20, v21, v22;
    uint128_t v5, v9;
    uint64_t v15, v16;

    v1 = ((char *)((void *)a1)) + 8;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (void *)a1->f0x30_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 5)) != a2) goto continue_144036008;
                v14 = (v7 << 4) | v13;
                v15 = ((v13 & 0xf) << 5) + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 528);
                v16 = v14 != -1 ? v15 + 16 : 0;
                if (v14 == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                }
                v17 = (void *)(v15 + 28);
                v18 = *(uint32_u *)v17;
                if (v18 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                }
                v19 = (void *)(v15 + 32);
                v20 = *(uint32_u *)v19;
                v21 = *(uint32_u *)(v16 + 8);
                *(uint32_u *)v17 = v18 - 1;
                *(uint32_u *)v19 = v20 + (uint64_t)-(v20 + 1 >= v21 ? v21 : 0) + 1;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            continue_144036008:
                v22 = (v12 - 1) & v12;
                v12 = v22;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void *sub_144036090(void *a1, struct s_144036090_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x0_64;
    a2->f0x4_32 = 0;
    *(uint64_u *)a1 = v1;
    a2->f0x0_32 = 0;
    return a1;
}

void sub_1440360b0(struct s_1440360b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v21, v22;
    uint64_t v4, v6, v14, v16, v17, v23, v26, v27;
    void *v5, *v7, *v13, *v18, *v19, *v24, *v25;
    uint128_t v8, v20;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 208;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 + 0x1ffffff;
            v13 = ((char *)(v7)) + 16;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & v12, (v2 < v15 ? v11 : 0) + (v2 - v15) > v1 - v15 + (v1 < v15 ? v11 : 0))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v10 == v14), 1)) {
                    v16 = v10;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 12;
            }
            v17 = v3;
            v18 = ((char *)(v5)) + (uint64_t)v2 * 208;
            *(uint8_t *)(((char *)(v18)) + v17) = *(uint8_t *)(((char *)(v7)) + v14);
            v19 = ((char *)(v18)) + v17 * 12;
            *(uint32_u *)(((char *)(v19)) + 16) = *(uint32_u *)v13;
            sub_14131daf0(((struct s_140094bc0_1 *)(((char *)(v19)) + 20)), ((struct s_140196350_32 *)(((char *)(v13)) + 4)));
            v7 = (void *)(a1->f0x8_64 + v6);
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v16 = v21 == 0 ? 16 : ctz32(v21);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v22 = v16 - 1;
        if (v22 != (uint32_t)v14) {
            v23 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v23) = *(uint8_t *)(((char *)(v7)) + v22);
            v24 = ((char *)(v7)) + (uint64_t)v22 * 12;
            v25 = ((char *)(v7)) + v23 * 12;
            *(uint32_u *)(((char *)(v25)) + 16) = *(uint32_u *)(((char *)(v24)) + 16);
            ((struct s_14131daf0_0 * (*)(FD_ANYARGS))sub_14131daf0)(((char *)(v25)) + 20, ((char *)(v24)) + 20, __noarg);
            v2 = v4;
            v3 = v22;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b12:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v27 = (uint64_t)v2 * 208 + (uint64_t)v5;
    v26 = v3;
    *(uint8_t *)(v26 + v27) = 128;
    sub_14131d9b0(((struct s_140005030_32 *)(v27 + v26 * 12 + 20)));
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_144036260(struct s_144036260_0 *a1)
{
    sub_14131dc10(a1);
    a1->f0x4_32 = 0;
    return;
}

struct s_144036280_0 *sub_144036280(struct s_144036280_0 *a1, struct s_144036280_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        sub_144036260(((struct s_140005030_32 *)(a1)));
        v1 = a2->f0x0_64;
        a2->f0x4_32 = 0;
        a1->f0x0_64 = v1;
        a2->f0x0_32 = 0;
    }
    return a1;
}

int8_t sub_1440362b0(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint8_t local_18[8];

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        sub_140644b10(((struct s_140005030_32 *)(local_18)), 2);
        sub_140644ef0();
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (__builtin_expect(!!((int32_t)a1 > -1), 0)) {
            v1 = 0;
        } else {
            v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a1 & 0xf) << 6);
            v1 = *(uint64_u *)(*(uint64_u *)(v2 + 5520) + ((a1 >> 4) & 0xffff) * *(uint32_u *)(v2 + 5532)) & 0xffffffffffffff;
        }
        sub_140645130();
        sub_140644920(((struct s_140005030_32 *)(local_18)));
    }
    return v1 == a2;
}

uint64_t sub_144036370(uint32_t a1, void *a2)
{
    return VCALL(a2, 3)(a2, a1);
}

void *sub_144036390(uint32_t a1, void *a2)
{
    uint32_t local_c;

    local_c = 0xd96faea9;
    return (void *)sub_144036370(a1, ((void *)(VCALL(a2, 1)(a2, &local_c))));
}

void sub_1440363c0(void *a1, void *a2, void *a3, void *a4)
{
    struct s_144034a00_0 *v1;
    uint64_t v2;
    uint8_t local_28[24];

    v1 = (struct s_144034a00_0 *)VCALL(a4, 6)(a4);
    if (v1 != NULL) {
        sub_144034bb0(v1, ((struct s_144034bb0_1 *)(local_28)), *(uint32_u *)a3);
        if (*(uint64_u *)local_28 != 0) {
            v2 = *(uint64_u *)&local_28[16];
            *(uint64_u *)a1 = v2;
            return;
        }
    }
    v2 = 0xffff0000000000;
    *(uint64_u *)a1 = v2;
    return;
}

void sub_144036410(struct s_144036410_0 *a1)
{
    void *v1, *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v3;
    uint64_t v4, v5;
    uint64_t local_20;

    sub_1440365d0(((struct s_140017050_34 *)(a1)));
    a1->f0x1134_32 = 0;
    v1 = (void *)a1->f0x1138_64;
    if ((uint64_t)a1 + 4416 != (uint64_t)v1) {
        sub_144fc9930(&local_20, 0);
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        sub_144fd9d80(local_20);
    }
    a1->f0x1130_32 = 8;
    a1->f0x1138_64 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x1138_64 = 0;
    v2 = (void *)a1->f0x20_64;
    v3 = a1->f0x10_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 272;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while (v4 != v5);
        v2 = (void *)a1->f0x20_64;
    }
    a1->f0x14_32 = 0;
    if ((uint64_t)a1 + 48 != (uint64_t)v2) {
        sub_144fc9930(&local_20, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(local_20);
    }
    a1->f0x10_32 = 16;
    a1->f0x20_64 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x20_64 = 0;
    return;
}

void sub_1440365d0(struct s_1440365d0_0 *a1)
{
    if (a1->f0x1180_8 == 1) {
        sub_144036600(((struct s_144036600_0 *)(a1)));
        a1->f0x1180_8 = 0;
    }
    return;
}

void sub_144036600(struct s_144036600_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v29, v31, v34;
    void *v2, *v9, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26,
        *v27, *v28, *v32, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v52;
    uint64_t v6, v11, v12, v33, v35, v36;
    struct s_144036600_32 *v7;
    struct s_144036600_33 *v8;
    bool v30;
    uint64_t local_48;

    a1->f0x1134_32 = 0;
    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x20_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = ((struct s_144036600_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = (struct s_144036600_33 *)v7->f0x8_64;
            if (v8 != NULL) {
                v9 = (void *)v8->f0x10_64;
                v10 = v8->f0x0_32;
                if (v10 != 0) {
                    v11 = (uint64_t)v10 * 528;
                    v12 = 0;
                    do {
                        v13 = ((char *)(v9)) + v12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = ((char *)(v13)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = ((char *)(v13)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = ((char *)(v13)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = ((char *)(v13)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = ((char *)(v13)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = ((char *)(v13)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = ((char *)(v13)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = ((char *)(v13)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = ((char *)(v13)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = ((char *)(v13)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = ((char *)(v13)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = ((char *)(v13)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = ((char *)(v13)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = ((char *)(v13)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v28 = ((char *)(v13)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v12 = v12 + 528;
                    } while (v11 != v12);
                    v9 = (void *)v8->f0x10_64;
                }
                v8->f0x4_32 = 0;
                if ((uint64_t)v8 + 32 != (uint64_t)v9) {
                    sub_144fc9930(&local_48, 0);
                    if (v9 != NULL) {
                        sub_144d9c130(((uint64_t)(v9)));
                    }
                    sub_144fd9d80(local_48);
                }
                v8->f0x0_32 = 1;
                v8->f0x10_64 = 0;
                sub_144fc9930(&local_48, 0);
                sub_144fd9d80(local_48);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 80);
            }
            if (v4 == v3) {
                v29 = v3;
                goto continue_b59;
            }
            v29 = v4 + 1;
            for (;;) {
                v30 = v29 == v3;
                if (v29 >= v3) {
                    if (v30) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) goto continue_b59;
                v29 = v29 + 1;
            }
            v29 = v3;
        continue_b59:
            v31 = a1->f0x10_32;
            v32 = (void *)a1->f0x20_64;
            v33 = ((v29 & 0xf) << 4) + ((uint64_t)(v29 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_144036600_32 *)(v33 + 16);
            v4 = v29;
        } while (v33 != (uint64_t)(v31 & 0xfffffff) * 272 + (uint64_t)v32);
        v34 = v31;
        v2 = v32;
    } else {
        v34 = v1;
    }
    if (v34 == 0) {
        a1->f0x14_32 = 0;
        return;
    }
    v35 = (uint64_t)v34 * 272;
    v36 = 0;
    do {
        v37 = ((char *)(v2)) + v36;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = ((char *)(v37)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = ((char *)(v37)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = ((char *)(v37)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = ((char *)(v37)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = ((char *)(v37)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = ((char *)(v37)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = ((char *)(v37)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = ((char *)(v37)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = ((char *)(v37)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = ((char *)(v37)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = ((char *)(v37)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = ((char *)(v37)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = ((char *)(v37)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = ((char *)(v37)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = ((char *)(v37)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v36 = v36 + 272;
    } while (v35 != v36);
    a1->f0x14_32 = 0;
    return;
}

void sub_1440369a0(struct s_1440369a0_0 *a1, uint32_t a2)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_28;

    if (a2 < 9) {
        v1 = ((char *)((void *)a1)) + 16;
    } else {
        v2 = (uint64_t)a2 << 3;
        sub_144fc9930(&local_28, 0);
        v1 = (void *)sub_144d9c140(8, v2);
        sub_144fd9d80(local_28);
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        memcpy(v1, ((void *)(a1->f0x8_64)), (uint64_t)v3 << 3);
    }
    v4 = (void *)a1->f0x8_64;
    if ((uint64_t)a1 + 16 != (uint64_t)v4) {
        sub_144fc9930(&local_28, 0);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        sub_144fd9d80(local_28);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_144036a40(struct s_144036a40_0 *a1, struct s_144036a40_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2, v5, v7, v8, v11, v13, v14, v15, v17;
    uint64_t v3;
    void *v4, *v9, *v12;
    uint128_t v6, v10;
    struct s_144034c40_0 *v16;
    uint32_t local_24;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x18_32;
    v3 = a5;
    v4 = (void *)a1->f0x20_64;
    v5 = v1 - 1;
    v6 = (uint8_t)v2 & 0x7f;
    v7 = v2 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = ((char *)(v4)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (v14 << 4)) != v2) goto continue_144036ab2;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                v16 = ((struct s_144034c40_0 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24)));
                if (v16 == NULL) {
                    return;
                }
                local_24 = *(uint32_u *)a3;
                sub_144034c40(v16, ((uint64_t)(&local_24)), a4, v3);
                return;
            continue_144036ab2:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
