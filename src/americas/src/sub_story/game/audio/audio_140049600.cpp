#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4810.h"
#include "americas/src/sub_story/game/audio/audio_1424e5d10.h"
#include "americas/src/sub_story/game/audio/audio_1427082a0.h"
#include "americas/src/sub_story/game/audio/audio_143981080.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/audio/audio_144553dc0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/audio/audio_144e683c0.h"
#include "americas/src/sub_story/game/audio/audio_144e68560.h"
#include "americas/src/sub_story/game/audio/audio_144e68600.h"
#include "americas/src/sub_story/game/audio/audio_144e68650.h"
#include "americas/src/sub_story/game/audio/audio_144e68690.h"
#include "americas/src/sub_story/game/audio/audio_144e686a0.h"
#include "americas/src/sub_story/game/audio/audio_144e686d0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_145036060.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_14515d890.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cb650.h"
#include "americas/src/sub_story/game/peds/peds_1456ae320.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"
#include "americas/src/sub_story/game/system/system_145b513e0.h"

int32_t sub_140049600(struct s_140049600_0 *a1)
{
    uint64_t v1;
    struct s_140049600_32 *v2;
    struct s_14004a9b0_1 *v3;

    if (__builtin_expect(!!((a1->f0x10_8 & 4) != 0), 1)) {
        sub_140049ac0(a1, *(uint32_u *)&g_14abbef4c);
        sub_140049800(a1);
        sub_140049690(a1);
        ((void (*)(FD_ANYARGS))sub_140049700)(a1,   &v1);
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_140049600_32 *)sub_144eb37f0(((void *)(sub_144eb3780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 64)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_14004a9b0_1 *)sub_144da6540(v2->f0x9c_32);
    } else {
        v3 = NULL;
    }
    return sub_14004a7e0(a1, *(uint32_u *)&g_14abbef4c, v3);
}

void sub_140049690(struct s_140049690_0 *a1)
{
    struct s_140049690_32 *v1;
    uint32_t v2;

    v1 = (struct s_140049690_32 *)sub_144eb3780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if ((v1->f0xf74_8 & 2) != 0) {
        sub_145883d30(a1, 1);
        v2 = a1->f0x10_32;
        if ((int8_t)v2 >= 0) {
            a1->f0x10_32 = v2 | 0x80;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 7); return;
            }
        }
    }
    return;
}

void sub_140049700(struct s_140049700_0 *a1)
{
    uint64_t rbx;
    void *v1;
    struct s_140049700_32 *v2;
    uint8_t v3, v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((struct s_140049700_32 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    if (v2 != NULL && (v2->f0x41c_8 & 0x10) != 0) {
        v3 = 0;
        a1->f0xba_8 = v3;
        return;
    }
    v4 = *(uint8_t *)(((char *)(v1)) + 250);
    if (__builtin_expect(!!((uint8_t)(((rbx & 0xffffffffffffff00) | v4) - 7) < 5), 0)) {
        v3 = 0;
        a1->f0xba_8 = v3;
        return;
    }
    if ((uint8_t)sub_144e67ff0(((struct class_1463e5de0 *)(v2))) != 0 || v4 == 2) {
        v3 = 0;
        a1->f0xba_8 = v3;
        return;
    }
    if ((a1->f0x10_8 & 4) != 0) {
        if ((uint8_t)sub_144e68010(((struct s_1400016d0_33 *)(v1))) != 0) {
            if (__builtin_expect(!!(a1->f0xba_8 == 0), 0)) {
                v3 = *(uint32_u *)&g_14abbef40 - a1->f0x64_32 > 9999;
            } else {
                v3 = 1;
            }
            a1->f0xba_8 = v3;
            return;
        }
    }
    v3 = 0;
    a1->f0xba_8 = v3;
    return;
}

int8_t sub_140049790(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 * 12 - 12;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(((char *)(a2)) + v2) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 12;
        } else {
            break;
        }
    }
    return v3;
}

void sub_1400497c0(void *a1, void *a2)
{
    struct s_1400497c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1400497c0_32 *)sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_14999acbc);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

int32_t sub_1400497f0(uint32_t a1, uint32_t a2)
{
    if (a1 == 0) {
        return 0;
    }
    return sub_144e68560(a2);
}

void sub_140049800(struct s_140049800_0 *a1)
{
    uint32_t v1, v7;
    void *v2;
    uint64_t v3, v5;
    uint8_t v4, v6;

    if ((int8_t)a1->f0x11_8 >= 0) {
        return;
    }
    v1 = a1->f0xec_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xf0_64;
    v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
    v4 = 0;
    v5 = 0;
    do {
        v6 = v4 | *(uint8_t *)(((char *)(v2)) + v5 + 72);
        v5 = v5 + 288;
        v4 = v6;
    } while (v3 != v5);
    if ((v6 & 1) != 0) {
        sub_145883d30(a1, 1);
        v7 = a1->f0x10_32;
        if ((int16_t)v7 <= -1) {
            a1->f0x10_32 = v7 & 0xffff7fff;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 15); return;
            }
        }
    }
    return;
}

int8_t class_146505740::vf2(struct s_1400065c0_32 *a2)
{
    struct s_140049890_32 *v1;
    struct s_140049890_33 *v2;
    uint32_t v3, v4, v9, v16, v17, v18, v23, v24, v29, v36, v37, v38;
    void *v5, *v6, *v12, *v13, *v25, *v26, *v32, *v33;
    uint64_t v7, v8, v14, v15, v19, v20, v27, v28, v34, v35;
    struct s_140049890_34 *v10, *v30;
    uint32_t v11, v31;
    struct s_140049890_35 *v21;
    struct s_140049890_36 *v22;

    if (__builtin_expect(!!((uint8_t)sub_144e683c0(this, a2) != 0), 1)) {
        v1 = (struct s_140049890_32 *)sub_140049a90(((void *)(this->f0x20_64)));
        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485681b0));
        if (v2 != NULL) {
            v3 = v1->f0x10_32;
            if (v3 != 0) {
                if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                    v4 = v2->f0x14_32;
                    if (v4 == 0) goto L_b9;
                    v5 = (void *)v2->f0x18_64;
                    v6 = *(ptr_u *)&g_14ab83ec0;
                    v7 = (uint64_t)v4 << 2;
                    v8 = 0;
                    for (;;) {
                        v9 = *(uint32_u *)(((char *)(v5)) + v8);
                        v10 = ((struct s_140049890_34 *)(((char *)(v6)) + v9));
                        if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v3) break;
                        v8 = v8 + 4;
                        if (v7 == v8) goto L_b9;
                    }
                } else {
                    v11 = v2->f0x14_32 - 1;
                    if (v11 < 0) goto L_b9;
                    v12 = (void *)v2->f0x18_64;
                    v13 = *(ptr_u *)&g_14ab83ec0;
                    v14 = 0;
                    v15 = (uint32_t)v11;
                    for (;;) {
                        v16 = (uint32_t)(v14 + v15) >> 1;
                        v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                        v10 = ((struct s_140049890_34 *)(((char *)(v13)) + v17));
                        v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                        if (v18 == v3) break;
                        if (__builtin_expect(!!(v18 > v3), 0)) {
                            v15 = v16 - 1;
                        } else {
                            v14 = v16 + 1;
                        }
                        if ((int32_t)v14 > (int32_t)v15) goto L_b9;
                    }
                }
                if (v10 != NULL) {
                    if (v10->f0x19_8 != 0) {
                        v19 = 56;
                        *(ptr_u *)(((char *)((void *)this)) + v19) = v10;
                        v20 = this->f0x40_64 | this->f0x38_64;
                        return v20 != 0;
                    }
                }
            }
        }
    L_b9:
        this->f0x38_64 = 0;
        v21 = (struct s_140049890_35 *)sub_140049a90(((void *)(this->f0x20_64)));
        v22 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1485681a8));
        if (v22 == NULL) {
            v10 = NULL;
            v19 = 64;
            *(ptr_u *)(((char *)((void *)this)) + v19) = v10;
            v20 = this->f0x40_64 | this->f0x38_64;
            return v20 != 0;
        }
        v23 = v21->f0x10_32;
        if (v23 == 0) {
            v10 = NULL;
            v19 = 64;
            *(ptr_u *)(((char *)((void *)this)) + v19) = v10;
            v20 = this->f0x40_64 | this->f0x38_64;
            return v20 != 0;
        }
        if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
            v24 = v22->f0x14_32;
            if (v24 == 0) {
                v10 = NULL;
                v19 = 64;
                *(ptr_u *)(((char *)((void *)this)) + v19) = v10;
                v20 = this->f0x40_64 | this->f0x38_64;
                return v20 != 0;
            }
            v26 = *(ptr_u *)&g_14ab83ec0;
            v25 = (void *)v22->f0x18_64;
            v27 = (uint64_t)v24 << 2;
            v28 = 0;
            for (;;) {
                v29 = *(uint32_u *)(((char *)(v25)) + v28);
                v30 = ((struct s_140049890_34 *)(((char *)(v26)) + v29));
                if (*(uint32_u *)((v29 != 0 ? (uint64_t)v30 : (uint64_t)v29) + 32) == v23) break;
                v28 = v28 + 4;
                if (v27 == v28) {
                    v10 = NULL;
                    v19 = 64;
                    *(ptr_u *)(((char *)((void *)this)) + v19) = v10;
                    v20 = this->f0x40_64 | this->f0x38_64;
                    return v20 != 0;
                }
            }
        } else {
            v31 = v22->f0x14_32 - 1;
            if (v31 < 0) {
                v10 = NULL;
                v19 = 64;
                *(ptr_u *)(((char *)((void *)this)) + v19) = v10;
                v20 = this->f0x40_64 | this->f0x38_64;
                return v20 != 0;
            }
            v32 = (void *)v22->f0x18_64;
            v33 = *(ptr_u *)&g_14ab83ec0;
            v34 = 0;
            v35 = (uint32_t)v31;
            for (;;) {
                v36 = (uint32_t)(v34 + v35) >> 1;
                v37 = *(uint32_u *)(((char *)(v32)) + ((uint64_t)v36 << 2));
                v30 = ((struct s_140049890_34 *)(((char *)(v33)) + v37));
                v38 = *(uint32_u *)((v37 != 0 ? (uint64_t)v30 : (uint64_t)v37) + 32);
                if (v38 == v23) break;
                if (v38 > v23) {
                    v35 = v36 - 1;
                } else {
                    v34 = v36 + 1;
                }
                if (__builtin_expect(!!((int32_t)v34 > (int32_t)v35), 0)) {
                    v10 = NULL;
                    v19 = 64;
                    *(ptr_u *)(((char *)((void *)this)) + v19) = v10;
                    v20 = this->f0x40_64 | this->f0x38_64;
                    return v20 != 0;
                }
            }
        }
        if (v30 != NULL) {
            v10 = v30->f0x19_8 != 0 ? v30 : NULL;
            v19 = 64;
            *(ptr_u *)(((char *)((void *)this)) + v19) = v10;
            v20 = this->f0x40_64 | this->f0x38_64;
            return v20 != 0;
        }
        v10 = NULL;
        v19 = 64;
        *(ptr_u *)(((char *)((void *)this)) + v19) = v10;
        v20 = this->f0x40_64 | this->f0x38_64;
        return v20 != 0;
    }
    return 0;
}

void *sub_140049a90(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x526d10a3)   != 0 ? a1 : NULL;
}

void sub_140049ac0(struct s_140049ac0_0 *a1, float a2)
{
    uint64_t v1, v6, v40, v64, v87, v88, v96, v112, v125, v132, v134, v136, v141, v145, v149, v150;
    void *v2, *v13, *v17, *v31, *v91, *v107, *v151;
    uint32_t v3, v5, v8, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29,
        v30, v33, v34, v35, v36, v37, v81, v103, v104, v115, v117, v128, v130, v147;
    struct s_140049ac0_32 *v4;
    struct s_140049ac0_33 *v7;
    uint128_t v14, v18, v28, v32, v42, v46, v54, v55, v56, v60, v68, v69, v74, v80, v84, v92, v94, v95,
        v98, v99, v100, v101, v110, v111, v114, v120, v137, v139;
    struct s_140049ac0_34 *v38;
    struct s_140049ac0_35 *v39;
    struct s_140049ac0_36 *v41;
    float v43, v44, v45, v47, v48, v49, v52, v61, v63, v66, v67, v70, v71, v72, v73, v75, v76, v77, v78,
        v82, v83, v89, v90, v93, v106, v108, v109, v119, v123, v127, v131, v133, v135;
    bool v50, v53, v79, v113, v116, v118, v138;
    struct s_140049ac0_0 *v51;
    struct s_140049ac0_40 *v57;
    int32_t v58;
    int64_t v59, v62;
    struct s_140049ac0_42 *v65;
    uint8_t v85, v97, v121, v122, v126, v140, v142, v143, v146;
    struct s_140049ac0_37 *v86, *v102, *v129;
    struct s_140049ac0_38 *v105;
    struct s_140049ac0_39 *v124, *v148;
    struct class_1462b03e0 *v144;
    uint32_t local_1cc;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint32_t local_1b4;
    uint8_t local_1b0[8];
    uint8_t local_1a8[8];

    v1 = a1->f0x8_64;
    local_1cc = as_u32(a2);
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = *(uint32_u *)(((char *)(v2)) + 156);
    v4 = (struct s_140049ac0_32 *)sub_144fe37f0(v3);
    v5 = v4->f0x30_32;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = v5 - 1;
        v9 = *(uint32_u *)(*(uint64_u *)&g_146c3e830 + 104);
        v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (void *)v4->f0x38_64;
        v14 = (uint8_t)v12 & 0x7f;
        v15 = v12 >> 7;
        for (;;) {
            v16 = v15 & v8;
            v17 = ((char *)(v13)) + (uint64_t)v16 * 144;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = (uint16_t)v19;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 3) + 16) != v9) goto continue_140049bdb;
                    v22 = (v16 << 4) | v21;
                    if (__builtin_expect(!!(v22 == -1), 0)) {
                        v6 = 0;
                        goto break_b10;
                    }
                    v6 = *(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3));
                    goto break_b10;
                continue_140049bdb:
                    v23 = (v20 - 1) & v20;
                    v20 = v23;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                v6 = 0;
                break;
            }
            v15 = v16 + 1;
        }
    break_b10:
        v24 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
        v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
        v27 = (v26 >> 16) ^ v26;
        v28 = (uint8_t)v27 & 0x7f;
        v29 = v27 >> 7;
        for (;;) {
            v30 = v29 & v8;
            v31 = ((char *)(v13)) + (uint64_t)v30 * 144;
            v32 = *(uint128_t *)v31;
            v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v33 != 0) {
                v34 = (uint16_t)v33;
                do {
                    v35 = ctz32(v34);
                    if (*(uint32_u *)(((char *)(v31)) + ((uint64_t)v35 << 3) + 16) != v24) goto continue_140049ca6;
                    v36 = (v30 << 4) | v35;
                    if (__builtin_expect(!!(v36 == -1), 0)) {
                        v7 = NULL;
                        goto break_b19;
                    }
                    v7 = ((struct s_140049ac0_33 *)(*(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v13)) + (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v35 & 0xf) << 3) + 20) << 3))));
                    goto break_b19;
                continue_140049ca6:
                    v37 = (v34 - 1) & v34;
                    v34 = v37;
                } while (v34 != 0);
            }
            if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                v7 = NULL;
                break;
            }
            v29 = v30 + 1;
        }
    }
break_b19:
    v38 = (struct s_140049ac0_34 *)sub_144ec2d10(v3);
    if (v38 == NULL) {
        return;
    }
    v39 = (struct s_140049ac0_35 *)sub_144db7a10(v3);
    if (__builtin_expect(!!(v39 == NULL), 1)) {
        return;
    }
    v40 = sub_144eb3780(v3);
    if (v40 == 0) {
        return;
    }
    v41 = (struct s_140049ac0_36 *)sub_144eb37f0(((void *)(v40 + 64)));
    if (v41 == NULL) {
        local_1c0 = 0;
    } else {
        local_1c0 = ((uint64_t)(sub_144da6540(v41->f0x9c_32)));
    }
    a1->f0xac_16 = 0;
    v42 = sub_144e686d0(v38->f0x9c_32, ((void *)(v38->f0xa0_64)), 2);
    *(uint64_u *)local_1c8 = v6;
    local_1b4 = v42;
    if (__builtin_expect(!!(as_f32((uint32_t)v42) > 0.0f), 0)) {
        ((void (*)(FD_ANYARGS))sub_143d31740)(a1, as_f32((uint32_t)v42) * as_f32(local_1cc), 2);
    } else if (v7 != NULL) {
        v43 = a1->f0xa4_f32;
        v44 = a1->f0xa8_f32;
        if (__builtin_expect(!!(v44 > v43), 0)) {
            v45 = v7->f0x60_f32;
            if (v45 != 0.0f) {
                v46 = (uint128_t)as_u32(v44) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v47 = as_f32((uint32_t)v46) * as_f32(local_1cc) / v45 + v43;
                v48 = as_f32((uint32_t)(~insert128(v46, (uint32_t)-(int32_t)(v47 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v44, v47))));
                a1->f0xa4_f32 = v48;
                if (v48 >= v44) {
                    sub_144554170(((struct s_1400016d0_33 *)(v2)));
                }
                a1->f0xad_8 = 1;
            }
        }
    }
    a1->f0xb8_16 = 0;
    v49 = as_f32((uint32_t)sub_144e686d0(v38->f0x9c_32, ((void *)(v38->f0xa0_64)), 3));
    v50 = v49 > 0.0f;
    if (__builtin_expect(!!(v50), 1)) {
        ((void (*)(FD_ANYARGS))sub_143d31770)(a1, v49 * as_f32(local_1cc), 3);
        v51 = a1;
    } else if (v7 == NULL) {
        v51 = (struct s_140049ac0_0 *)__clobbered_rcx;
    } else if (a1->f0xb4_f32 > a1->f0xb0_f32) {
        v52 = *(float_u *)(a1->f0xf0_64 + 48);
        v53 = f32_unordered(v52, 0.0f);
        if (f32_lessgreater(v52, 0.0f) || v53) {
            v51 = (struct s_140049ac0_0 *)__clobbered_rcx;
        } else {
            sub_144ec2da0(((struct s_14006d010_1 *)(v38)), ((struct s_140005030_32 *)(local_1a8)), 0x281e61a500000000);
            v54 = sub_144ec2d90(*(uint32_u *)local_1a8, *(uint32_u *)&local_1a8[4]);
            sub_144ec2da0(((struct s_14006d010_1 *)(v38)), ((struct s_140005030_32 *)(local_1b0)), 0xe83633c00000000);
            v55 = sub_144ec2d90(*(uint32_u *)local_1b0, *(uint32_u *)&local_1b0[4]);
            v56 = insert128(v55, as_u32(f32_max_x86(as_f32((uint32_t)v55), as_f32((uint32_t)v54))), 0, 32);
            v57 = (struct s_140049ac0_40 *)sub_14515d910(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v57 != NULL) {
                v58 = v57->f0x94_32;
                if (v58 < 1) {
                    v59 = (uint32_t)v58;
                    v60 = 0;
                    v61 = 0.0f;
                } else {
                    v62 = 0;
                    v60 = 0;
                    v63 = 0.0f;
                    do {
                        v64 = v62 << 3;
                        v60 = insert128(v60, as_u32(as_f32((uint32_t)v60) + *(float_u *)(((char *)(sub_1454cb650(((struct s_1404edde0_33 *)(*(uint64_u *)(v57->f0x98_64 + v64)))))) + 20)), 0, 32);
                        v65 = (struct s_140049ac0_42 *)sub_1454cb650(((struct s_1404edde0_33 *)(*(uint64_u *)(v57->f0x98_64 + v64))));
                        v59 = (int32_t)v57->f0x94_32;
                        v62 = v62 + 1;
                        v61 = v63 + as_f32((uint32_t)-(int32_t)(0.0f != v65->f0x10_f32) & 0x3f800000);
                        v63 = v61;
                    } while (v62 < v59);
                }
                v66 = 1.0f / (float)(int32_t)v59;
                v67 = as_f32((uint32_t)v60) * v66;
                v68 = v_select32x4(insert128(v60, (uint32_t)-(int32_t)(v67 < 0.0f), 0, 32), insert128(v60, as_u32(f32_fma(-v66, as_f32((uint32_t)v60), -0.0f)), 0, 32), insert128(v60, as_u32(v67), 0, 32));
                v69 = ~insert128(v68, (uint32_t)-(int32_t)(as_f32((uint32_t)v68) < 0.1f), 0, 32) & v56;
                v56 = insert128(v69, as_u32(as_f32((uint32_t)v69) * (v61 * v66)), 0, 32);
            }
            v70 = a1->f0xb4_f32;
            v71 = v7->f0x84_f32;
            v72 = v7->f0x88_f32;
            v73 = as_f32(as_u32(v70) & 0x7fffffff) * as_f32(local_1cc);
            v74 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v72) & insert128(v56, as_u32(as_f32((uint32_t)v56) * v73 / v72), 0, 32);
            v75 = as_f32((uint32_t)v74) + (as_f32((uint32_t)-(int32_t)(0.0f < v71) & as_u32(v73 / v71)) + a1->f0xb0_f32);
            v76 = as_f32((uint32_t)(~insert128(v74, (uint32_t)-(int32_t)(v75 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(v70, v75))));
            a1->f0xb0_f32 = v76;
            if (v76 >= v70) {
                sub_144554170(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
            }
            a1->f0xb9_8 = 1;
            v51 = (struct s_140049ac0_0 *)__clobbered_rcx;
        }
    } else {
        v51 = (struct s_140049ac0_0 *)__clobbered_rcx;
    }
    v77 = v38->f0x78_f32;
    v78 = as_f32((uint32_t)sub_14515d890(v39->f0x460_32, v39->f0x464_32));
    v79 = f32_unordered(v78, 0.0f);
    if (f32_lessgreater(v78, 0.0f) || v79) {
        ((struct s_14004b610_0 * (*)(FD_ANYARGS))sub_14004b610)(v39,   &v80);
        v51 = (struct s_140049ac0_0 *)__clobbered_rcx;
        v77 = as_f32((uint32_t)v80) + v77;
    }
    v81 = a1->f0xc4_32;
    if (v81 == 0) {
        v82 = 0.0f;
        v83 = 0.0f;
        v84 = 0;
        v85 = 0;
    } else {
        v86 = (struct s_140049ac0_37 *)a1->f0xc8_64;
        v87 = ((uint64_t)v81 << 2) + ((uint64_t)v81 << 4);
        v88 = 0;
        v89 = 0.0f;
        v83 = 0.0f;
        v90 = 0.0f;
        v85 = 0;
        do {
            v91 = ((char *)((void *)v86)) + v88;
            v92 = *(uint32_u *)v91;
            v93 = *(float_u *)(((char *)(v91)) + 4);
            v94 = sub_144e68650(v92, v93);
            v95 = sub_144e68690(v92);
            v51 = (struct s_140049ac0_0 *)(((uint64_t)v51 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v91)) + 17));
            v96 = sub_140005970(((uint8_t)(v51)));
            if ((uint8_t)v96 != 0) {
                v97 = as_f32((uint32_t)v94) > 0.0f;
            } else {
                v97 = 0;
            }
            v89 = v93 + v89;
            v83 = as_f32((uint32_t)v94) + v83;
            v90 = as_f32((uint32_t)v95) + v90;
            v85 = v85 | v97;
            v88 = v88 + 20;
        } while (v87 != v88);
        v82 = v90;
        v84 = (uint128_t)as_u32(v89);
    }
    v98 = sub_144e686d0(v38->f0x9c_32, ((void *)(v38->f0xa0_64)), 1);
    v99 = sub_14004aaf0(a1);
    ((void (*)(FD_ANYARGS))sub_14004a9e0)(a1->f0x8_64,   &v100);
    v101 = sub_14004ad60(a1);
    v102 = (struct s_140049ac0_37 *)a1->f0xc8_64;
    v103 = a1->f0xc4_32;
    if (v103 == 0) {
        v104 = 0;
        v105 = ((struct s_140049ac0_38 *)(*(ptr_u *)local_1c8));
    } else {
        v106 = v82 * as_f32((uint32_t)v98) * as_f32(local_1cc);
        v105 = ((struct s_140049ac0_38 *)(*(ptr_u *)local_1c8));
        v107 = ((char *)((void *)v102)) + (uint64_t)v103 * 20;
        v108 = 1.0f / v83;
        do {
            v109 = v106 * as_f32((uint32_t)sub_144e68650(v102->f0x0_32, v102->f0x4_32)) * v108;
            sub_14004a6e0(v102, v109);
            v102 = ((struct s_140049ac0_35 *)(((char *)((void *)v102)) + 20));
        } while (v102 != v107);
        v104 = a1->f0xc4_32;
        v102 = (struct s_140049ac0_37 *)a1->f0xc8_64;
    }
    v110 = sub_144e68600(v104, v102);
    ((__regs_t (*)(FD_ANYARGS))sub_14004a750)(v104, v102,   &v111);
    sub_14004a7e0(a1, local_1cc, ((struct s_14004a9b0_1 *)(local_1c0)));
    if (f32_lessgreater(as_f32((uint32_t)v110), 0.0f) || f32_unordered(as_f32((uint32_t)v110), 0.0f)) {
        v112 = as_f32((uint32_t)sub_144e68600(a1->f0xc4_32, ((void *)(a1->f0xc8_64)))) == 0.0f;
    } else {
        v112 = 0;
    }
    v113 = f32_unordered(as_f32((uint32_t)v111), 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v111), 0.0f) || v113), 0)) {
        *(uint32_u *)local_1c8 = as_f32((uint32_t)sub_144e68600(a1->f0xc4_32, ((void *)(a1->f0xc8_64)))) == 0.0f;
    } else {
        *(uint32_u *)local_1c8 = 0;
    }
    if (v105 == NULL) {
        v114 = 0;
    } else {
        v114 = v105->f0x24_32;
    }
    v115 = a1->f0xec_32;
    if (__builtin_expect(!!(v115 != 0), 1)) {
        v116 = v7 != NULL;
        if (v50) {
            v117 = 0x3f8ccccd;
        } else {
            v117 = 0x3f800000;
        }
        v118 = as_f32(local_1b4) > 0.0f;
        if (v118) {
            v117 = 0x3f8ccccd;
        }
        v119 = as_f32((uint32_t)v101) * as_f32((uint32_t)v99);
        v120 = insert128(v101, as_u32(as_f32((uint32_t)v101) * as_f32((uint32_t)v100)), 0, 32);
        v121 = v118 & v116;
        v122 = v50 & v116;
        v123 = f32_max_x86(v77, 0.0f);
        v124 = (struct s_140049ac0_39 *)a1->f0xf0_64;
        v125 = ((uint64_t)v115 << 5) + ((uint64_t)v115 << 8);
        do {
            if ((uint8_t)sub_1450362e0(a1->f0x8_64, a1->f0xa0_8) != 0) {
                sub_14004b430(v124, v120, v119, local_1cc, local_1c0);
            }
            if (__builtin_expect(!!((a1->f0x10_8 & 1) != 0), 0)) {
                sub_145b513e0(v124);
            } else {
                v126 = (uint8_t)sub_1450362e0(a1->f0x8_64, a1->f0xa0_8);
                sub_14004af20(v124, v114, a1->f0x98_32, local_1cc, v126);
            }
            if (v121 != 0) {
                v127 = v7->f0x68_f32;
            } else {
                v127 = 0.0f;
            }
            if (v122 != 0) {
                v127 = v127 + v7->f0x90_f32;
            }
            v124->f0xbc_f32 = v123;
            v124->f0xc0_f32 = v127;
            v124->f0xd0_32 = v117;
            v124 = ((struct s_140049ac0_35 *)(((char *)((void *)v124)) + 288));
            v125 = v125 - 288;
        } while (v125 != 0);
    }
    v128 = a1->f0xc4_32;
    v129 = (struct s_140049ac0_37 *)a1->f0xc8_64;
    if (__builtin_expect(!!(!(as_f32((uint32_t)sub_144e686a0(v128, v129)) > 0.0f)), 1)) {
        v130 = v128;
    } else {
        v131 = as_f32((uint32_t)sub_14004a6b0(v128, v129));
        if (__builtin_expect(!!(v131 != 0.0f), 0)) {
            v130 = v128;
        } else {
            sub_145883d30(a1, 1);
            v130 = a1->f0xc4_32;
            v129 = (struct s_140049ac0_37 *)a1->f0xc8_64;
        }
    }
    v132 = v130;
    if (v130 == 0) {
        v133 = 0.0f;
    } else {
        v134 = (v132 << 2) + (v132 << 4);
        v135 = 0.0f;
        v136 = 0;
        do {
            v133 = v135 + *(float_u *)(((char *)((void *)v129)) + v136 + 4);
            v136 = v136 + 20;
            v135 = v133;
        } while (v134 != v136);
    }
    a1->f0x98_f32 = f32_max_x86(0.0f, (as_f32((uint32_t)v84) - v133) / as_f32(local_1cc));
    if ((v85 & 1) != 0) {
        a1->f0x9c_32 = *(uint32_u *)&g_14abbef40;
    }
    v137 = sub_144e68600(v130, v129);
    v138 = f32_unordered(v83, 0.0f);
    if (f32_lessgreater(v83, 0.0f) || v138) {
        ((__regs_t (*)(FD_ANYARGS))sub_14004a750)(v130, v129,   &v139);
        v140 = as_f32((uint32_t)v139) == 0.0f;
    } else {
        v140 = 0;
    }
    v141 = a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_1450362e0(v141, a1->f0xa0_8) != 0), 0)) {
        v142 = v_fcmp_oeq32x4(v84, 0) | v_fcmp_une32x4(v137, 0);
        if ((((v142 ^ 1) | v140) & 1) != 0) {
            if ((v142 & 1) == 0) {
                sub_145883d30(a1, 1);
                v141 = a1->f0x8_64;
            }
            v143 = (uint8_t)v112 | *(uint8_t *)local_1c8;
            v144 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v145 = (uint32_t)((v112 & 0xffffffffffffff00) | v143);
            ((struct class_14624fcc0 *)((struct class_14624fcc0 *)local_1a8))->ctor(v141 & 0xfffffffffffffff0, v142 & v140, v143);
            v144->vt->vf1(v144, local_1a8, 0, v145);
            ((struct class_146209880 *)((struct class_146209880 *)local_1a8))->dtor();
            v141 = a1->f0x8_64;
        }
    }
    v146 = *(uint8_t *)((v141 & 0xfffffffffffffff0) + 250);
    if (v146 <= 6) {
        if (((uint32_t)98 >> ((uint32_t)v146 & 0x1f)) & 1) {
            return;
        }
    }
    v147 = a1->f0xec_32;
    if (v147 == 0) {
        return;
    }
    v148 = (struct s_140049ac0_39 *)a1->f0xf0_64;
    v149 = ((uint64_t)v147 << 5) + ((uint64_t)v147 << 8);
    v150 = 0;
    do {
        v151 = ((char *)((void *)v148)) + v150;
        if (__builtin_expect(!!((uint8_t)sub_14004a6a0(*(uint32_u *)(((char *)(v151)) + 52), *(uint32_u *)(((char *)(v151)) + 112)) != 0), 0)) {
            sub_14004b3f0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 18, *(uint32_u *)&g_14abbef40);
        }
        v150 = v150 + 288;
    } while (v149 != v150);
    return;
}

int8_t sub_14004a6a0(float a1, float a2)
{
    return a1 >= a2 * 0.99f;
}

float sub_14004a6b0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    float v3, v5;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 4);
    v3 = 0.0f;
    v4 = 0;
    do {
        v5 = v3 + *(float_u *)(((char *)(a2)) + v4 + 4);
        v4 = v4 + 20;
        v3 = v5;
    } while (v2 != v4);
    return v5;
}

void sub_14004a6e0(struct s_14004a6e0_0 *a1, float a2)
{
    float v1, v2;
    bool v3;

    v1 = a1->f0x4_f32;
    v2 = as_f32((uint32_t)sub_144e68650(a1->f0x0_32, v1));
    v3 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v2, 0.0f) || v3), 0)) {
        sub_14004a980(a1, v1 - f32_min_x86(a2, v2)); return;
    }
    return;
}

__regs_t sub_14004a750(uint32_t a1, void *a2)
{
    uint64_t rax;
    uint128_t v1, v6, v7, v8;
    uint64_t v2;
    void *v3;
    float v4, v5, v9;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = a1;
        rax = v2 * 5;
        v3 = ((char *)(a2)) + v2 * 20;
        v4 = 0.0f;
        v5 = 0.0f;
        do {
            v6 = *(uint32_u *)a2;
            ((float (*)(FD_ANYARGS))sub_144e68650)(v6, *(uint32_u *)(((char *)(a2)) + 4),   &v7);
            v4 = as_f32((uint32_t)v7) + v4;
            ((float (*)(FD_ANYARGS))sub_144e68690)(v6,   &v8);
            v9 = v5 + as_f32((uint32_t)v8);
            a2 = ((char *)(a2)) + 20;
            v5 = v9;
        } while (a2 != v3);
        v1 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v9) & insert128(v7, as_u32(v4 / v9), 0, 32);
    }
    return __regs(  rax,   v1);
}

int32_t sub_14004a7e0(struct s_14004a7e0_0 *a1, uint128_t a2, struct s_14004a9b0_1 *a3)
{
    uint64_t v1, v5;
    uint32_t v2;
    struct s_14004a7e0_32 *v3, *v6;
    void *v4;

    v1 = sub_14004a890(a1->f0x8_64);
    v2 = a1->f0xc4_32;
    if (v2 != 0) {
        v3 = (struct s_14004a7e0_32 *)a1->f0xc8_64;
        v4 = ((char *)((void *)v3)) + (uint64_t)v2 * 20;
        v5 = 0;
        for (;;) {
            sub_14004a880(((struct s_140003c30_33 *)(v3)), (uint8_t)v1);
            sub_14004a900(v3, a2, a3);
            v6 = ((struct s_140049ac0_35 *)(((char *)((void *)v3)) + 20));
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (v3->f0xc_f32 > 0.0f));
            if (v6 == v4) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v3 = v6;
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

void sub_14004a880(struct s_14004a880_0 *a1, uint8_t a2)
{
    a1->f0x10_8 = a2;
    return;
}

int32_t sub_14004a890(uint64_t a1)
{
    struct s_14004a890_32 *v1;
    struct s_14004a890_33 *v2;
    uint64_t v3, v5;
    struct s_14004a890_34 *v4;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_14004a890_33 *)sub_144dd7540(v1->f0x9c_32);
    }
    v3 = a1 & 0xfffffffffffffff0;
    v4 = (struct s_14004a890_34 *)sub_144db7b80(*(uint32_u *)(v3 + 156));
    if (v2 == NULL || v2->f0x898_64 != v3) {
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        v5 = 32;
    } else {
        if (v4 == NULL) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        v5 = 128;
    }
    return (v5 & 0xffffffffffffff00) | (uint8_t)((v4->f0x10_32 & (uint32_t)v5) != 0);
}

void sub_14004a900(struct s_14004a900_0 *a1, uint128_t a2, struct s_14004a9b0_1 *a3)
{
    float v1, v3, v4;
    uint128_t v2;

    if (a1->f0x10_8 == 1) {
        v1 = a1->f0x0_f32;
        v2 = sub_14004a9b0(a1->f0x8_32, a3);
        v3 = a1->f0x4_f32;
        v4 = as_f32((uint32_t)v2) * v1;
        if (v3 > v4) {
            sub_14004a980(a1, insert128(a2, as_u32(f32_max_x86(f32_fma(-as_f32((uint32_t)a2), a1->f0xc_f32, v3), v4)), 0, 32)); return;
        }
    }
    return;
}

void sub_14004a980(struct s_14004a980_0 *a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(a1->f0x0_f32, as_f32((uint32_t)a2)))));
    a1->f0x11_8 = v1 > a1->f0x4_f32;
    a1->f0x4_f32 = v1;
    return;
}

uint128_t sub_14004a9b0(uint128_t a1, struct s_14004a9b0_1 *a2)
{
    float v1;

    if (a2 != NULL) {
        v1 = a2->f0x29e4_f32;
        if (__builtin_expect(!!(f32_lessgreater(v1, -1.0f)), 0)) {
            a1 = (uint128_t)as_u32(v1);
            return a1;
        }
        if (f32_unordered(v1, -1.0f)) {
            a1 = (uint128_t)as_u32(v1);
            return a1;
        }
    }
    return a1;
}

void sub_14004a9e0(uint64_t a1)
{
    struct s_14004a9e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19;
    void *v8, *v12;
    uint128_t v9, v13;
    struct s_14004a9e0_34 *v18;

    v1 = (struct s_14004a9e0_32 *)sub_144fe37f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146c3e830 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_14004aa86;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = ((struct s_140004220_32 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                if (v18 == NULL) {
                    return;
                }
                if (v18->f0x10_f32 >= 0.0f) {
                    return;
                }
                return;
            continue_14004aa86:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return;
}

float sub_14004aaf0(struct s_14004aaf0_0 *a1)
{
    float v1, v20;
    struct s_14004aaf0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v22;
    void *v9, *v13;
    uint128_t v10, v14, v21;
    struct s_14004aaf0_34 *v19;

    v1 = a1->f0x90_f32;
    if (v1 >= 0.0f) {
        return as_f32((uint32_t)(uint128_t)as_u32(v1));
    }
    v2 = (struct s_14004aaf0_32 *)sub_144fe37f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        return as_f32((uint32_t)0);
    }
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return as_f32((uint32_t)0);
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146c3e830 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14004abba;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return as_f32((uint32_t)0);
                }
                v19 = ((struct s_14004aaf0_34 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    return as_f32((uint32_t)0);
                }
                v20 = v19->f0xc_f32;
                if (v20 >= 0.0f) {
                    return as_f32((uint32_t)(uint128_t)as_u32(v20));
                }
                v21 = sub_14004ac40(a1, v19->f0x14_32, v19->f0x18_32);
                if (__builtin_expect(!!(!(as_f32((uint32_t)v21) >= 0.0f)), 0)) {
                    v21 = 0;
                }
                return as_f32((uint32_t)v21);
            continue_14004abba:
                v22 = (v16 - 1) & v16;
                v16 = v22;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return as_f32((uint32_t)0);
}

float sub_14004ac40(struct s_14004ac40_0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1, v13;
    uint128_t v2, v8, v10, v11;
    void *v3;
    uint64_t v4, v5, v7;
    float v6, v9, v12;
    uint32_t local_60;

    if (__builtin_expect(!!(as_f32((uint32_t)a3) > 0.0f || as_f32((uint32_t)a2) > 0.0f), 1)) {
        v1 = a1->f0xec_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)a1->f0xf0_64;
            v4 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
            v5 = 0;
            v6 = 0.0f;
            do {
                v7 = v5 + 288;
                v6 = f32_max_x86(*(float_u *)(((char *)(v3)) + v5 + 48), v6);
                v5 = v7;
            } while (v4 != v5);
            v2 = (uint128_t)as_u32(v6);
        }
        v8 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 0.0f), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.8f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a3)), a3, a2), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), a2, a3)));
        sub_144e72fd0(((struct s_14242bfd0_0 *)(&local_60)));
        sub_145123910(((struct class_1463e5de0 *)(*(uint64_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32))), ((struct s_1400095e0_35 *)(&local_60)));
        v9 = as_f32(local_60);
        v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v9), (uint128_t)as_u32(v9), u128(0x4220000042200000, 0x4220000042200000));
        v11 = sub_144e686a0(a1->f0xc4_32, ((void *)(a1->f0xc8_64)));
        v12 = as_f32((uint32_t)(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 3.4028235e38f), 0, 32) & insert128(v10, as_u32(as_f32((uint32_t)v10) / as_f32((uint32_t)v8)), 0, 32)));
        v13 = as_u32(v12 * as_f32((uint32_t)v11));
    } else {
        v13 = 0xbf800000;
    }
    return as_f32(v13);
}

float sub_14004ad60(struct s_14004ad60_0 *a1)
{
    float v1, v6, v25, v27;
    uint32_t v2, v4, v8, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v26, v34;
    struct s_14004ad60_32 *v3;
    struct s_14004ad60_33 *v5;
    struct s_14004ad60_34 *v7;
    void *v14, *v18, *v28;
    uint128_t v15, v19;
    struct s_14004ad60_36 *v24;
    uint64_t v29, v30, v32;
    uint8_t v31, v33;

    v1 = a1->f0x94_f32;
    v2 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v3 = (struct s_14004ad60_32 *)sub_144eb3750(v2);
    if (v3 == NULL) {
        v4 = as_u32(v1);
    } else {
        v5 = (struct s_14004ad60_33 *)sub_144da6540(v3->f0x9c_32);
        if (v5 == NULL) {
            v4 = as_u32(v1);
        } else {
            v6 = v5->f0x29e0_f32;
            if (v6 != -1.0f) {
                v4 = as_u32(v6 * v1);
            } else {
                v4 = as_u32(v1);
            }
        }
    }
    v7 = (struct s_14004ad60_34 *)sub_144fe37f0(v2);
    if (v7 == NULL) {
        return as_f32(v4);
    }
    v8 = v7->f0x30_32;
    if (v8 == 0) {
        return as_f32(v4);
    }
    v9 = v8 - 1;
    v10 = *(uint32_u *)(*(uint64_u *)&g_146c3e830 + 104);
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    v14 = (void *)v7->f0x38_64;
    v15 = (uint8_t)v13 & 0x7f;
    v16 = v13 >> 7;
    for (;;) {
        v17 = v16 & v9;
        v18 = ((char *)(v14)) + (uint64_t)v17 * 144;
        v19 = *(uint128_t *)v18;
        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v20 != 0) {
            v21 = (uint16_t)v20;
            do {
                v22 = ctz32(v21);
                if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) != v10) goto continue_14004ae52;
                v23 = (v17 << 4) | v22;
                if (v23 == -1) {
                    return as_f32(v4);
                }
                v24 = ((struct s_14004ad60_36 *)(*(ptr_u *)(v7->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v14)) + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20) << 3))));
                if (v24 == NULL) {
                    return as_f32(v4);
                }
                v25 = v24->f0x1c_f32;
                v26 = a1->f0xec_32;
                if (v26 == 0) {
                    v27 = v25;
                    return (v27 + 1.0f) * as_f32(v4);
                }
                v28 = (void *)a1->f0xf0_64;
                v29 = ((uint64_t)v26 << 5) + ((uint64_t)v26 << 8);
                v30 = 0;
                v31 = 0;
                do {
                    v32 = v30 + 288;
                    v33 = v31 | (*(float_u *)(((char *)(v28)) + v30 + 200) > 0.0f);
                    v30 = v32;
                    v31 = v33;
                } while (v29 != v30);
                if (__builtin_expect(!!((v33 & 1) == 0), 1)) {
                    v27 = v25;
                } else {
                    v27 = v25 + v24->f0x20_f32;
                }
                return (v27 + 1.0f) * as_f32(v4);
            continue_14004ae52:
                v34 = (v21 - 1) & v21;
                v21 = v34;
            } while (v21 != 0);
        }
        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
        v16 = v17 + 1;
    }
    return as_f32(v4);
}

void sub_14004af20(struct s_14004af20_0 *a1, float a2, uint128_t a3, float a4, uint8_t a5)
{
    float v1, v2, v5, v6, v7, v9, v10, v11, v12, v18, v19, v20, v21, v25, v27, v28, v29, v30, v31, v34,
        v35, v36, v37, v40, v41, v42, v43;
    uint8_t v3, v4, v13, v23;
    bool v8, v17, v22;
    uint64_t v14, v15, v32, v33, v38, v39, v44, v45;
    int32_t v16;
    uint128_t v24, v26;
    uint32_t local_6c;

    v1 = a1->f0x98_f32;
    if (v1 > 0.0f) {
        v2 = a1->f0x88_f32;
        v3 = a1->f0x8c_8;
        v4 = v3;
        if (v3 != 1 || !(v2 > 0.0f)) {
            v5 = f32_fma(a1->f0x30_f32, 3.3333333f, -2.3333333f);
            v6 = as_f32((uint32_t)v_select32x4(insert128(0x40555555, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v5), 1.5f, 1.0f)), 0, 32)));
        } else {
            v6 = 1.0f;
        }
        v7 = f32_max_x86(0.0f, f32_fma(-a4, v6, v2));
        v8 = f32_unordered(v7, 0.0f);
        a1->f0x88_f32 = v7;
        if (!f32_lessgreater(v7, 0.0f) && !v8) {
            v9 = a1->f0xa8_f32;
            v10 = a1->f0xa4_f32;
            v11 = f32_max_x86(v9, v1 + -0.01f);
            a1->f0x98_f32 = v11;
            v12 = f32_min_x86(v10, a1->f0x9c_f32);
            v13 = ~v3 & (v11 > 0.0f);
            a1->f0x9c_f32 = v12;
            a1->f0x8c_8 = v13;
            v14 = *(uint64_u *)&g_146df5b88;
            v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            v16 = (uint32_t)v15 & 0x7fff;
            v17 = v13 != 0;
            if (v17) {
                v18 = v11 - v9;
            } else {
                v18 = v10 - v12;
            }
            v20 = (float)v16;
            v19 = v18 * 3.051851e-5f;
            *(uint64_u *)&g_146df5b88 = v15;
            if (__builtin_expect(!!(!v17), 0)) {
                v9 = v12;
            }
            a1->f0x88_f32 = f32_fma(v19, v20, v9);
            a1->f0x94_8 = v13;
            sub_1424e5d10(((struct s_1424e5d10_0 *)(a1)));
            v4 = a1->f0x8c_8;
        }
        if ((v4 & 1) != 0) {
            v21 = f32_max_x86(0.0f, a1->f0x90_f32 - a4);
            v22 = f32_unordered(v21, 0.0f);
            a1->f0x90_f32 = v21;
            if (!f32_lessgreater(v21, 0.0f) && !v22) {
                a1->f0x94_8 = a1->f0x94_8 ^ 1;
                sub_1424e5d10(((struct s_1424e5d10_0 *)(a1)));
            }
        }
    }
    if (a1->f0x10_64 == 0) {
        return;
    }
    v23 = a5;
    local_6c = 0;
    v24 = sub_14004b3b0(a1->f0x54_32, ((void *)(a1->f0x58_64)), &local_6c);
    if (__builtin_expect(!!(((v23 ^ 1) | !(as_f32((uint32_t)v24) > 0.0f)) != 0), 0)) {
        return;
    }
    v25 = as_f32((uint32_t)v24) / as_f32(local_6c);
    v26 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) != 0.0f), 0, 32), insert128(v24, as_u32(as_f32((uint32_t)v24) / as_f32((uint32_t)a3 & 0x7fffffff)), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
    if (1.0f >= as_f32((uint32_t)v26)) {
        if (a1->f0x8c_8 != 1 || !(a1->f0x88_f32 > 0.0f)) {
            sub_1415f4810(a1, v26, 0.0, 0.1f);
            a1->f0x88_32 = v26;
            a1->f0x90_32 = 0;
            a1->f0x8c_8 = 1;
            a1->f0x94_16 = 256;
            return;
        }
    }
    if (a2 > v25 && a1->f0x94_8 == 0 && (a1->f0x8c_8 != 0 || !(a1->f0x88_f32 > 0.0f))) {
        v27 = (a2 - v25) / a2;
        v28 = 1.0f - v27;
        v29 = *(float_u *)(((char *)(sub_1456ae320(a1))) + 152);
        v30 = f32_fma(v27, *(float_u *)(((char *)(sub_1456ae320(a1))) + 156), v29);
        v31 = *(float_u *)(((char *)(sub_1456ae320(a1))) + 152);
        v32 = *(uint64_u *)&g_146df5b88;
        v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
        *(uint64_u *)&g_146df5b88 = v33;
        v34 = f32_fma((float)(int32_t)((uint32_t)v33 & 0x7fff), 3.051851e-5f * (v30 - v31), v31);
        v35 = *(float_u *)(((char *)(sub_1456ae320(a1))) + 160);
        v36 = f32_fma(v27, *(float_u *)(((char *)(sub_1456ae320(a1))) + 164), v35);
        v37 = *(float_u *)(((char *)(sub_1456ae320(a1))) + 160);
        v38 = *(uint64_u *)&g_146df5b88;
        v39 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
        *(uint64_u *)&g_146df5b88 = v39;
        v40 = f32_fma((float)(int32_t)((uint32_t)v39 & 0x7fff), 3.051851e-5f * (v36 - v37), v37);
        v41 = *(float_u *)(((char *)(sub_1456ae320(a1))) + 168);
        v42 = f32_fma(v28, *(float_u *)(((char *)(sub_1456ae320(a1))) + 172), v41);
        v43 = *(float_u *)(((char *)(sub_1456ae320(a1))) + 168);
        v44 = *(uint64_u *)&g_146df5b88;
        v45 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
        *(uint64_u *)&g_146df5b88 = v45;
        sub_1415f4810(a1, v34, insert128(0x38000100, as_u32(f32_fma((float)(int32_t)((uint32_t)v45 & 0x7fff), 3.051851e-5f * (v42 - v43), v43)), 0, 32), v40);
        a1->f0x95_8 = 1;
    } else if (v25 >= a2) {
        if (a1->f0x95_8 == 1) {
            sub_145b513e0(a1);
            a1->f0x95_8 = 0;
        }
    }
    return;
}

float sub_14004b3b0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    float v4, v6;
    struct s_14004b3b0_32 *v5;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        v3 = 0;
        v4 = *(float_u *)a3;
        for (;;) {
            v5 = ((struct s_140008a30_3 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            v2 = v2 + 8;
            v3 = as_u32(as_f32(v3) + v5->f0x4_f32);
            v6 = v4 + v5->f0x0_f32;
            *(float_u *)a3 = v6;
            if (v1 == v2) {
                return as_f32(v3);
            }
            v4 = v6;
        }
    }
    return 0.0f;
}

void sub_14004b3f0(struct s_14004b3f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = ((uint64_t)(sub_144ec34b0(a1->f0x9c_32)));
        if (v1 != 0) {
            sub_1451245a0(((void *)(v1 + 48)), a2, a3); return;
        }
    }
    return;
}

void sub_14004b430(struct s_14004b430_0 *a1, uint128_t a2, float a3, float a4, uint64_t a5)
{
    struct s_14004a9b0_1 *v1;
    uint32_t v2;
    float v3, v5, v10, v12, v14, v16, v19;
    uint128_t v4, v8, v13;
    void *v6, *v17;
    uint64_t v7, v9, v11, v15;
    struct s_14004b430_33 *v18;

    v1 = (struct s_14004a9b0_1 *)a5;
    v2 = a1->f0x54_32;
    if (v2 == 0) {
        return;
    }
    v3 = a4 + a1->f0xd4_f32;
    a1->f0xd4_f32 = v3;
    if (!(v3 > 0.016666668f)) {
        return;
    }
    if (__builtin_expect(!!(a3 == 0.0f), 0)) {
        a1->f0xd4_32 = 0;
        return;
    }
    v4 = sub_14519bf00(a1->f0x34_32, a1->f0x70_32);
    v5 = a1->f0x30_f32;
    v6 = (void *)a1->f0x58_64;
    v7 = (uint64_t)v2 << 3;
    v8 = insert128(v4, as_u32(f32_fma(v5, as_f32((uint32_t)v4) * (a3 - as_f32((uint32_t)a2)), as_f32((uint32_t)a2))), 0, 32);
    v9 = 0;
    v10 = 0.0f;
    do {
        v11 = v9 + 8;
        v12 = v10 + *(float_u *)(*(uint64_u *)(((char *)(v6)) + v9) + 4);
        v9 = v11;
        v10 = v12;
    } while (v7 != v9);
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 == 0.0f), a2, v8);
    v14 = 1.0f / v12;
    v15 = 0;
    v16 = 0.0f;
    do {
        v17 = ((char *)(v6)) + v15;
        v18 = ((struct s_140049ac0_35 *)(*(ptr_u *)v17));
        sub_14004b570(v18, v14 * (as_f32((uint32_t)v13) * v18->f0x4_f32 * a1->f0xd4_f32), v1);
        v15 = v15 + 8;
        v19 = v16 + *(float_u *)(*(uint64_u *)v17 + 4);
        v16 = v19;
    } while (v7 != v15);
    if (__builtin_expect(!!(v19 == 0.0f), 0)) {
        if (a1->f0xec_8 == 1) {
            a1->f0xec_8 = 0;
        }
    }
    a1->f0xd4_32 = 0;
    return;
}

void sub_14004b570(struct s_14004b570_0 *a1, uint128_t a2, struct s_14004a9b0_1 *a3)
{
    float v1, v2, v3, v4, v5;

    v1 = a1->f0x4_f32;
    sub_14004a6e0(a1, a2);
    v2 = a1->f0x4_f32;
    v3 = v2 - v1 + as_f32((uint32_t)a2);
    if (v3 > 0.0f) {
        v4 = a1->f0x0_f32;
        v5 = v4 * as_f32((uint32_t)sub_14004a9b0(a1->f0x8_32, a3));
        if (v2 > v5) {
            sub_14004a980(a1, f32_max_x86(v2 - v3, v5)); return;
        }
    }
    return;
}

struct s_14004b610_0 *sub_14004b610(struct s_14004b610_0 *a1)
{
    uint32_t v1;
    uint128_t v2;
    void *v3;

    v1 = a1->f0x460_32;
    v2 = a1->f0x464_32;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(((char *)(v3)) + 250) - 9) < 3) {
        return ((struct s_140049ac0_35 *)(((struct s_140049ac0_35 * (*)(FD_ANYARGS))sub_143981080)(((struct s_140051d40_34 *)(v3)), v1, v2)));
    }
    sub_14515d890(v1, v2);
    return a1;
}
