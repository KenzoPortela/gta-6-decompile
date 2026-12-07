#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132dcf0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001be40.h"
#include "americas/src/sub_story/game/camera/camera_14001bea0.h"
#include "americas/src/sub_story/game/camera/camera_14001bf00.h"
#include "americas/src/sub_story/game/camera/camera_14001bf60.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2b00.h"
#include "americas/src/sub_story/game/peds/peds_140dd66b0.h"
#include "americas/src/sub_story/game/peds/peds_140dd67e0.h"
#include "americas/src/sub_story/game/audio/audio_1411b26d0.h"
#include "americas/src/sub_story/game/task/ai_142020e60.h"
#include "americas/src/sub_story/game/vfx/vfx_142020f00.h"
#include "americas/src/sub_story/game/renderer/renderer_143407490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/network/network_144f62f00.h"
#include "americas/src/sub_story/game/scene/scene_144f62f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"
#include "americas/src/sub_story/game/peds/peds_14526cbc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146401e50::vf24()
{
    struct class_146401e50 *self = this;
    void *v1, *v3, *v7, *v19;
    struct class_1462e6510 *v2;
    uint64_t v4, v6, v16;
    struct s_144f62a80_2 *v5;
    uint8_t v8, v9, v10, v11, v12, v13, v14, v17;
    struct s_14132dcf0_35 *v15;
    struct s_14132e1f0_0 *v18;
    uint8_t local_3b78[15192];

    __chkstk();
    self->f0x374_64 = 0;
    self->f0x37c_32 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)(self->f0x28_64 + 56) + 152);
    v2 = (struct class_1462e6510 *)sub_144f62f30(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    self->f0x2f8_64 = (uint64_t)v2;
    self->f0x300_64 = 0;
    self->f0x380_64 = 0xffffffff00000000;
    self->f0x368_64 = 0xbf800000bf800000;
    self->f0x370_32 = 0x3f800000;
    self->f0x388_64 = 0;
    self->f0x390_8 = 0;
    self->f0x391_32 = 257;
    sub_14132e160(self, ((struct class_146699e40 *)(class_1462e6510__vf21(v2))));
    *(uint64_u *)&local_3b78[15184] = 0;
    v3 = *(ptr_u *)(*(uint64_u *)(self->f0x28_64 + 56) + 152);
    v4 = sub_144f62f00(v3);
    if (v4 == 0) {
        v5 = (struct s_144f62a80_2 *)sub_1400c7b50(v3);
        v3 = *(ptr_u *)(*(uint64_u *)(self->f0x28_64 + 56) + 152);
    } else {
        v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
        v7 = (void *)(v4 + v6);
        v8 = *(uint8_t *)(((char *)(v7)) + 24);
        if (v8 == 30) {
            v9 = *(uint8_t *)(((char *)(v7)) + 25);
            if (v9 != 30) {
                v10 = v9;
            } else {
                v11 = *(uint8_t *)(((char *)(v7)) + 26);
                if (v11 != 30) {
                    v10 = v11;
                } else {
                    v12 = *(uint8_t *)(((char *)(v7)) + 27);
                    if (v12 != 30) {
                        v10 = v12;
                    } else {
                        v13 = *(uint8_t *)(((char *)(v7)) + 28);
                        if (v13 != 30) {
                            v10 = v13;
                        } else {
                            v14 = *(uint8_t *)(((char *)(v7)) + 29);
                            if (v14 == 30) {
                                v5 = (struct s_144f62a80_2 *)sub_1400c7b50(v3);
                                v3 = *(ptr_u *)(*(uint64_u *)(self->f0x28_64 + 56) + 152);
                                goto L_b4;
                            }
                            v10 = v14;
                        }
                    }
                }
            }
        } else {
            v10 = v8;
        }
        v15 = ((struct s_1400f1480_32 *)(*(ptr_u *)(v4 + ((uint64_t)v10 << 3) + 160)));
        if (v15 == NULL) {
            v5 = (struct s_144f62a80_2 *)sub_1400c7b50(v3);
            v3 = *(ptr_u *)(*(uint64_u *)(self->f0x28_64 + 56) + 152);
        } else {
            v5 = (struct s_144f62a80_2 *)v15->f0x18_64;
        }
    }
L_b4:
    sub_144f626a0(((struct s_144f626a0_0 *)(local_3b78)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v5, 0);
    sub_14132df90(self, ((struct s_1411b26d0_32 *)(local_3b78)));
    v16 = *(uint64_u *)(*(uint64_u *)(self->f0x28_64 + 56) + 152);
    v17 = *(uint8_t *)(v16 + *(uint8_t *)&g_14abc3b50 + 192);
    if (v17 != 255) {
        v18 = ((struct s_14050b590_0 *)(*(ptr_u *)(v16 + ((uint64_t)v17 << 3) + 16)));
        if (v18 != NULL) {
            if (self->f0x318_64 == 0) {
                *(uint128_t *)&self->f0x310_64 = 0;
                sub_14132df70(self, ((char *)((void *)self)) + 792);
                self->f0x310_64 = (uint64_t)self;
                v16 = sub_14132e1f0(v18, ((char *)((void *)self)) + 784);
            }
            if (self->f0x328_64 == 0) {
                *(uint128_t *)&self->f0x320_64 = 0;
                sub_14132df80(self, ((char *)((void *)self)) + 808);
                self->f0x320_64 = (uint64_t)self;
                v16 = sub_14132e2c0(((struct s_14132e2c0_0 *)(v18)), ((char *)((void *)self)) + 800);
            }
        }
    }
    v19 = *(ptr_u *)&local_3b78[15184];
    if (v19 != NULL) {
        v16 = VCALL(v19, 0)(v19, 0);
    }
    return v16;
}

struct class_146401e50 *sub_14132df70(struct class_146401e50 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143407490;
    return a1;
}

struct class_146401e50 *sub_14132df80(struct class_146401e50 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_143407b40;
    return a1;
}

void sub_14132df90(struct class_146401e50 *a1, struct s_14132df90_1 *a2)
{
    uint64_t v1;
    struct s_14132df90_32 *v2, *v3;

    v1 = ((uint64_t)(sub_14526cbc0(((void *)(a2->f0x3b50_64)))));
    v2 = (struct s_14132df90_32 *)a2->f0x3b50_64;
    if ((uint8_t)v1 == 0) {
        sub_140026c90(v2); return;
    }
    sub_14132e390(a1, v2);
    sub_14132e010(((struct s_1400db110_0 *)(((char *)((void *)a1)) + 672)));
    v3 = (struct s_14132df90_32 *)a2->f0x3b50_64;
    if (v3 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   == 2) {
            sub_1400d4250(a1, ((struct class_146696f80 *)(a2->f0x3b50_64))); return;
        }
    }
    return;
}

void sub_14132e010(struct s_14132e060_0 *a1)
{
    sub_14132e020(a1); return;
}

void sub_14132e020(struct s_14132e060_0 *a1)
{
    sub_14132e060(a1);
    sub_14132e060(((struct s_1400db110_0 *)(((char *)((void *)a1)) + 16)));
    sub_14132e060(((struct s_1400db110_0 *)(((char *)((void *)a1)) + 32)));
    sub_14132e060(((struct s_1400db110_0 *)(((char *)((void *)a1)) + 48)));
    sub_14132e0e0(a1);
    sub_14132e120(a1); return;
}

void sub_14132e060(struct s_14132e060_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_144e510e0_0 *v4;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct class_1463708a0 *)(*(ptr_u *)(a1->f0x8_64 + (v2 << 3))));
            if (v4 != NULL) {
                sub_144e510e0(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
                v3 = a1->f0x4_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    a1->f0x4_32 = 0;
    v5 = a1->f0x8_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_14132e0e0(struct s_14132e0e0_0 *a1)
{
    struct s_144e510e0_0 *v1;

    v1 = (struct s_144e510e0_0 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144e510e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
        a1->f0x40_64 = 0;
    }
    return;
}

void sub_14132e120(struct s_14132e120_0 *a1)
{
    struct s_144e510e0_0 *v1;

    v1 = (struct s_144e510e0_0 *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144e510e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
        a1->f0x48_64 = 0;
    }
    return;
}

void sub_14132e160(struct class_146401e50 *a1, struct s_1400746e0_0 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 360;
    a1->f0x178_32 = 0;
    *(uint128_u *)v1 = 0;
    sub_1400746e0(a2, 0xbad1f873, v1);
    sub_1400746e0(a2, 0xb0cf01c3, ((char *)((void *)a1)) + 364);
    sub_1400746e0(a2, 0x34ef1e62, ((char *)((void *)a1)) + 368);
    sub_1400746e0(a2, 0x234df6f4, ((char *)((void *)a1)) + 372);
    sub_1400746e0(a2, 0xff8e8534, ((char *)((void *)a1)) + 376); return;
}

uint64_t sub_14132e1f0(struct s_14132e1f0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v7, v8;
    uint128_t v3;
    uint64_t v4, v5, v6, v9, v10;

    v1 = (void *)a1->f0x58_64;
    v2 = a1->f0x54_32;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 4;
        v3 = *(uint128_u *)a2;
        v5 = 0;
        do {
            if (v3 == *(uint128_u *)(((char *)(v1)) + v5)) {
                return v2;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    if (v2 != a1->f0x50_32) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
        v8 = a1->f0x54_32;
        if (v8 != 0) {
            memcpy(v1, ((void *)(a1->f0x58_64)), (uint64_t)v8 << 4);
        }
        v9 = a1->f0x58_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x58_64 = (uint64_t)v1;
        a1->f0x50_32 = v7;
        v6 = a1->f0x54_32;
    }
    v10 = v6 << 4;
    a1->f0x54_32 = (uint32_t)v6 + 1;
    *(uint128_u *)(((char *)(v1)) + v10) = *(uint128_u *)a2;
    return v10;
}

uint64_t sub_14132e2c0(struct s_14132e2c0_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v7, v8;
    uint128_t v3;
    uint64_t v4, v5, v6, v9, v10;

    v1 = (void *)a1->f0x68_64;
    v2 = a1->f0x64_32;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 4;
        v3 = *(uint128_u *)a2;
        v5 = 0;
        do {
            if (v3 == *(uint128_u *)(((char *)(v1)) + v5)) {
                return v2;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    }
    if (v2 != a1->f0x60_32) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
        v8 = a1->f0x64_32;
        if (v8 != 0) {
            memcpy(v1, ((void *)(a1->f0x68_64)), (uint64_t)v8 << 4);
        }
        v9 = a1->f0x68_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x68_64 = (uint64_t)v1;
        a1->f0x60_32 = v7;
        v6 = a1->f0x64_32;
    }
    v10 = v6 << 4;
    a1->f0x64_32 = (uint32_t)v6 + 1;
    *(uint128_u *)(((char *)(v1)) + v10) = *(uint128_u *)a2;
    return v10;
}

uint64_t sub_14132e390(struct s_14132e390_0 *a1, struct s_14132e390_1 *a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t v1, v3, v13, v14, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v41, v47, v53,
        v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v90, v92, v93, v94, v95, v97, v98, v99, v100, v101, v102, v107, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v125, v136, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v153, v159, v165, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v179, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191;
    uint64_t v2, v4, v5, v8, v9, v12, v17, v21, v24, v39, v42, v45, v48, v51, v54, v56, v65, v75, v87,
        v88, v89, v91, v104, v106, v108, v124, v126, v127, v128, v131, v134, v137, v151, v154, v157, v160,
        v163, v166, v176, v177, v178, v180;
    void *v6, *v10, *v36, *v148;
    uint32_t v7, v11, v15, v16, v20, v38, v44, v50, v59, v61, v63, v103, v129, v130, v133, v150, v156,
        v162, v192;
    struct s_1402a2b00_0 *v18;
    struct s_14132e390_33 *v19;
    struct s_14132e390_35 *v22;
    struct s_14132e390_36 *v35;
    struct s_14132e390_37 *v37;
    struct s_14132e390_39 *v40;
    struct s_14132e390_40 *v43;
    struct s_14132e390_42 *v46;
    struct s_14132e390_43 *v49;
    struct s_14132e390_45 *v52;
    uint8_t v55, v58;
    struct s_14132e390_46 *v57, *v60;
    struct s_14132e390_47 *v62;
    struct s_14132e390_50 *v96;
    struct s_14132e390_52 *v105;
    struct s_14132e390_54 *v132;
    struct s_14132e390_56 *v135;
    struct s_14132e390_57 *v147;
    struct s_14132e390_58 *v149;
    struct s_14132e390_60 *v152;
    struct s_14132e390_61 *v155;
    struct s_14132e390_63 *v158;
    struct s_14132e390_64 *v161;
    struct s_14132e390_66 *v164;
    uint8_t local_4b8[28];
    uint8_t local_498[80];
    uint8_t local_448[16];
    uint8_t local_428[80];
    uint8_t local_3d8[144];
    uint8_t local_328[96];
    uint8_t local_2c8[32];
    uint128_t local_2a8;
    uint8_t local_298[32];
    uint128_t local_268;
    uint8_t local_238[240];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(uint64_u *)(((char *)((void *)a1)) + 512) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 520) = 0x3f800000;
    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0) {
        v1 = 0;
    } else {
        v2 = VCALL(a2, 30)(a2, 0);
        VCALL(a2, 33)(a2, (uint32_t)v2, local_298);
        v1 = *(uint128_t *)&local_298[16];
    }
    *(uint128_t *)(((char *)((void *)a1)) + 528) = v1;
    if (__builtin_expect(!!((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0), 0)) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v4 = VCALL(a2, 30)(a2, 0);
        VCALL(a2, 34)(a2, (uint32_t)v4, local_298);
        v3 = *(uint128_t *)local_298;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 544) = v3;
    *(uint128_t *)(((char *)((void *)a1)) + 576) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 592) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 600) = 0x3f80000000000000;
    a1->f0x184_32 = 0;
    v5 = a1->f0x188_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x188_64 = 0;
    a1->f0x180_32 = 0;
    v6 = (void *)sub_144d9c140(16, 864);
    v7 = a1->f0x184_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        memcpy(v6, ((void *)(a1->f0x188_64)), (uint64_t)v7 * 432);
    }
    v8 = a1->f0x188_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x188_64 = (uint64_t)v6;
    a1->f0x180_32 = 2;
    a1->f0x194_32 = 0;
    v9 = a1->f0x198_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x198_64 = 0;
    a1->f0x190_32 = 0;
    v10 = (void *)sub_144d9c140(16, 352);
    v11 = a1->f0x194_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        memcpy(v10, ((void *)(a1->f0x198_64)), (uint64_t)v11 * 176);
    }
    v12 = a1->f0x198_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    a1->f0x198_64 = (uint64_t)v10;
    a1->f0x190_32 = 2;
    *(ptr_u *)&local_428[72] = a1;
    *(ptr_u *)&local_428[64] = ((char *)((void *)a2)) + 16;
    v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13);
    v15 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    v16 = 0;
    do {
        *(uint32_u *)&local_498[76] = v15;
        sub_140dd66b0(((struct s_140dd66b0_0 *)(local_298)));
        v17 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), v16 | 4);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_4b8))->ctor_2(a2, (uint8_t)v17, v16);
        v18 = ((struct class_146696f80 *)(*(ptr_u *)&local_428[64]));
        *(uint32_u *)&local_498[72] = v16;
        *(ptr_u *)local_4b8 = (void *)&g_14669fee0;
        sub_142020f00(a1, &local_2a8, v18, v16);
        v19 = ((struct s_14132e390_33 *)(*(ptr_u *)(*(uint64_u *)&local_4b8[8] + 0x3b30)));
        v20 = *(uint32_u *)(g_14669fed0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_4b8))) << 2));
        v21 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v19->f0x10_64 + 128))), v20);
        v22 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_4b8[8]));
        if ((uint32_t)v21 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v22->f0x8_64)))) {
            v23 = 0;
        } else {
            v24 = VCALL(v22, 30)(v22, (uint32_t)v21);
            VCALL(v22, 33)(v22, (uint32_t)v24, local_3d8);
            v23 = *(uint128_t *)&local_3d8[16];
        }
        VCALL(v22, 17)(v22, local_3d8);
        v25 = *(uint128_t *)&local_3d8[16];
        v26 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v_shuffle32x4(v25, *(uint128_u *)&local_3d8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23);
        VCALL(v22, 17)(v22, local_498);
        v27 = *(uint128_t *)&local_498[48];
        v28 = (uint32_t)v26;
        v29 = local_2a8;
        v30 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), *(uint128_u *)&local_498[32], v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), *(uint128_u *)&local_498[16], v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)local_498, v27)));
        v31 = v_shuffle32x4(v30, v27, 0, 1, 2, 7);
        v32 = v_fround_rtz32x4(v_fmul32x4(v14, v31));
        v33 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
        v34 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), v31), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v27), 0, 1, 2, 7);
        *(uint128_t *)&local_238[80] = v34;
        *(uint128_t *)&local_2c8[16] = v29;
        v35 = ((struct s_14132e390_36 *)(*(ptr_u *)&local_4b8[8]));
        *(uint128_t *)&local_238[80] = v_shuffle32x4(v34, *(uint128_u *)&local_2c8[16], 0, 1, 6, 3);
        v36 = *(ptr_u *)local_4b8;
        *(uint64_u *)&local_238[96] = 0;
        *(uint64_u *)&local_238[104] = 0x3f800000;
        v37 = (struct s_14132e390_37 *)v35->f0x3b30_64;
        v38 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VTCALL(v36, 1))(local_4b8, u128(0x3f800000, 0x0), v32, v27)   << 2));
        v39 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v37->f0x10_64 + 128))), v38);
        v40 = ((struct s_14132e390_39 *)(*(ptr_u *)&local_4b8[8]));
        if ((uint32_t)v39 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v40->f0x8_64)))) {
            v41 = 0;
        } else {
            v42 = VCALL(v40, 30)(v40, (uint32_t)v39);
            VCALL(v40, 33)(v40, (uint32_t)v42, local_3d8);
            v41 = *(uint128_t *)&local_3d8[16];
            v40 = ((struct s_14132e390_39 *)(*(ptr_u *)&local_4b8[8]));
        }
        *(uint128_t *)&local_238[112] = v41;
        v43 = (struct s_14132e390_40 *)v40->f0x3b30_64;
        v44 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_4b8, 1))(local_4b8)   << 2));
        v45 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v43->f0x10_64 + 128))), v44);
        v46 = ((struct s_14132e390_42 *)(*(ptr_u *)&local_4b8[8]));
        if ((uint32_t)v45 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v46->f0x8_64)))) {
            v47 = u128(0x3f80000000000000, 0x0);
        } else {
            v48 = VCALL(v46, 30)(v46, (uint32_t)v45);
            VCALL(v46, 33)(v46, (uint32_t)v48, local_3d8);
            v47 = *(uint128_t *)local_3d8;
            v46 = ((struct s_14132e390_42 *)(*(ptr_u *)&local_4b8[8]));
        }
        *(uint128_t *)&local_238[128] = v47;
        *(uint64_u *)&local_238[144] = 0;
        *(uint64_u *)&local_238[152] = 0x3f80000000000000;
        v49 = (struct s_14132e390_43 *)v46->f0x3b30_64;
        v50 = *(uint32_u *)(g_14669fec8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_4b8, 1))(local_4b8)   << 2));
        v51 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v49->f0x10_64 + 128))), v50);
        v52 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_4b8[8]));
        if ((uint32_t)v51 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v52->f0x8_64)))) {
            v53 = u128(0x3f80000000000000, 0x0);
        } else {
            v54 = VCALL(v52, 30)(v52, (uint32_t)v51);
            VCALL(v52, 34)(v52, (uint32_t)v54, local_3d8);
            v53 = *(uint128_t *)local_3d8;
        }
        *(uint128_t *)&local_238[176] = 0;
        *(uint128_t *)&local_238[160] = v53;
        *(uint64_u *)&local_238[192] = 0;
        *(uint64_u *)&local_238[200] = 0x3f80000000000000;
        *(uint64_u *)&local_238[208] = 0;
        *(uint64_u *)&local_238[216] = 0x3f80000000000000;
        *(uint64_u *)&local_238[224] = 0;
        *(uint64_u *)&local_238[232] = 0x3f80000000000000;
        v55 = 1;
        v56 = (uint64_t)local_298;
        do {
            sub_140dd67e0(local_428);
            v57 = ((struct s_14132e390_46 *)(*(ptr_u *)&local_4b8[8]));
            v58 = v55 & 1;
            if (__builtin_expect(!!(v58 == 0), 0)) {
                v59 = ((uint32_t (*)(FD_ANYARGS))VCALL(v57, 4))(v57, *(uint32_u *)(g_14669f8e0 + ((int64_t)*(int32_u *)&local_4b8[24] << 2)));
                v60 = v59 != -1 ? v57 : NULL;
                v61 = v59;
            } else {
                v62 = (struct s_14132e390_47 *)v57->f0x3b30_64;
                v63 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_4b8, 1))(local_4b8)   << 2));
                v61 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v62->f0x10_64 + 128))), v63);
                v60 = ((struct s_14132e390_46 *)(*(ptr_u *)&local_4b8[8]));
            }
            if (v61 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v60->f0x8_64)))) {
                v64 = 0;
            } else {
                v65 = VCALL(v60, 30)(v60, v61);
                VCALL(v60, 33)(v60, (uint32_t)v65, local_3d8);
                v64 = *(uint128_t *)&local_3d8[16];
            }
            VCALL(v60, 17)(v60, local_3d8);
            v66 = *(uint128_t *)&local_3d8[16];
            v67 = v_fmul32x4(v64, v_fadd32x4(v_shuffle32x4(v66, v_shuffle32x4(v66, *(uint128_u *)&local_3d8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(v60, 17)(v60, local_498);
            v68 = *(uint128_t *)&local_498[48];
            v69 = (uint32_t)v67;
            v70 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), *(uint128_u *)&local_498[32], v_fmuladd32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), *(uint128_u *)&local_498[16], v_fmuladd32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), *(uint128_u *)local_498, v68)));
            v71 = v_shuffle32x4(v70, v68, 0, 1, 2, 7);
            v72 = v_fround_rtz32x4(v_fmul32x4(v14, v71));
            v73 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
            *(uint128_t *)&local_428[16] = v_shuffle32x4(v_shuffle32x4(v70, v_fmuladd32x4(v72, u128(0xc2000000c2000000, 0xc2000000c2000000), v71), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v68), 0, 1, 2, 7);
            if (v61 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v60->f0x8_64)))) {
                v74 = 0;
            } else {
                v75 = VCALL(v60, 30)(v60, v61, v72, v68);
                VCALL(v60, 33)(v60, (uint32_t)v75, local_3d8);
                v74 = *(uint128_t *)&local_3d8[16];
            }
            VCALL(v60, 17)(v60, local_3d8);
            v76 = *(uint128_t *)&local_3d8[16];
            v77 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v76, v_shuffle32x4(v76, *(uint128_u *)&local_3d8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v74);
            VCALL(v60, 17)(v60, local_498);
            v78 = *(uint128_t *)&local_498[48];
            v79 = (uint32_t)v77;
            v80 = v_fmuladd32x4(v_shuffle32x4(v77, v77, 2, 2, 6, 6), *(uint128_u *)&local_498[32], v_fmuladd32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), *(uint128_u *)&local_498[16], v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)local_498, v78)));
            v81 = v_shuffle32x4(v80, v78, 0, 1, 2, 7);
            v82 = v_fround_rtz32x4(v_fmul32x4(v14, v81));
            v83 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
            *(uint128_t *)local_428 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v82, u128(0xc2000000c2000000, 0xc2000000c2000000), v81), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v78), 0, 1, 2, 7);
            *(uint128_t *)&local_428[32] = 0;
            v84 = *(uint128_u *)&local_428[16];
            v85 = *(uint128_u *)local_428;
            *(uint128_u *)(v56 + 32) = *(uint128_u *)&local_428[32];
            v86 = *(uint128_u *)&local_428[16];
            v87 = v56 + 16;
            *(uint128_u *)v87 = v84;
            *(uint128_u *)v56 = v85;
            *(uint128_u *)v87 = v86;
            v55 = 0;
            v56 = (uint64_t)&local_268;
        } while (v58 != 0);
        v88 = 0;
        v89 = (uint64_t)local_238;
        for (;;) {
        break_b33:
            if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64))) == 0) {
                v90 = 0;
            } else {
                v91 = VCALL(a2, 30)(a2, 0);
                VCALL(a2, 33)(a2, (uint32_t)v91, local_3d8);
                v90 = *(uint128_t *)&local_3d8[16];
            }
            VCALL(a2, 17)(a2, local_3d8);
            v92 = *(uint128_t *)&local_3d8[16];
            v93 = v_fmul32x4(v90, v_fadd32x4(v_shuffle32x4(v92, v_shuffle32x4(v92, *(uint128_u *)&local_3d8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            VCALL(a2, 17)(a2, local_498);
            v94 = *(uint128_t *)&local_498[48];
            v95 = (uint32_t)v93;
            v96 = ((struct s_14132e390_50 *)(*(ptr_u *)(*(uint64_u *)&local_4b8[8] + 0x3b30)));
            v97 = v_fmuladd32x4(v_shuffle32x4(v93, v93, 2, 2, 6, 6), *(uint128_u *)&local_498[32], v_fmuladd32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), *(uint128_u *)&local_498[16], v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), *(uint128_u *)local_498, v94)));
            v98 = v_shuffle32x4(v97, v94, 0, 1, 2, 7);
            v99 = v_fround_rtz32x4(v_fmul32x4(v14, v98));
            v100 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v99));
            v101 = v_add16x8(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v94);
            v102 = v_shuffle32x4(v_shuffle32x4(v97, v_fmuladd32x4(v99, u128(0xc2000000c2000000, 0xc2000000c2000000), v98), 4, 5, 2, 3), v101, 0, 1, 2, 7);
            v103 = *(uint32_u *)(g_14669fed0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_4b8, 1))(local_4b8, v101, v99, v94)   << 2));
            v104 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v96->f0x10_64 + 128))), v103);
            v105 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_4b8[8]));
            v106 = (uint32_t)v104;
            if ((uint32_t)v104 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v105->f0x8_64)))) {
                v107 = 0;
            } else {
                v108 = VCALL(v105, 30)(v105, v106);
                VCALL(v105, 33)(v105, (uint32_t)v108, local_3d8);
                v107 = *(uint128_t *)&local_3d8[16];
            }
            VCALL(v105, 17)(v105, local_3d8);
            v109 = *(uint128_t *)&local_3d8[16];
            v110 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v109, v_shuffle32x4(v109, *(uint128_u *)&local_3d8[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v107);
            VCALL(v105, 17)(v105, local_498);
            v111 = *(uint128_t *)&local_498[48];
            v112 = (uint32_t)v110;
            v113 = v_fmuladd32x4(v_shuffle32x4(v110, v110, 2, 2, 6, 6), *(uint128_u *)&local_498[32], v_fmuladd32x4(v_shuffle32x4(v110, v110, 1, 1, 5, 5), *(uint128_u *)&local_498[16], v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)local_498, v111)));
            v114 = v_shuffle32x4(v113, v111, 0, 1, 2, 7);
            v115 = v_fround_rtz32x4(v_fmul32x4(v14, v114));
            v116 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v115));
            v117 = v_shuffle32x4(v_shuffle32x4(v113, v_fmuladd32x4(v_fneg32x4(v115), u128(0x4200000042000000, 0x4200000042000000), v114), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v111), 0, 1, 2, 7);
            *(uint128_t *)&local_328[80] = v_sub16x8(v102, v117);
            v118 = v_shuffle32x4(v_fsub32x4(v102, v117), *(uint128_u *)&local_328[80], 0, 1, 2, 7);
            v119 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v120 = *(uint128_t *)local_298;
            *(uint128_t *)&local_328[64] = v120;
            v121 = v_shuffle32x4(v_fadd32x4((uint128_t)(uint64_t)v_fmuladd32x4(v_shuffle64x2(v119, v119, 1, 3), 0x4200000042000000, v118), v120), *(uint128_u *)&local_328[64], 0, 1, 2, 7);
            v122 = v_fround_rtz32x4(v_fmul32x4(v14, v121));
            v123 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v122));
            v124 = v88;
            v125 = v_shuffle32x4(v_shuffle32x4(v121, v_fmuladd32x4(v_fneg32x4(v122), u128(0x4200000042000000, 0x4200000042000000), v121), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v123, v123, 0, 0, 0, 0), v121), 0, 1, 2, 7);
            v126 = __clobbered_rdx;
            v127 = __clobbered_r8;
            v128 = __clobbered_rcx;
            for (;;) {
                v88 = v124 + 1;
                *(uint128_t *)v89 = v125;
                if (__builtin_expect(!!(v124 == 3), 1)) {
                    a1 = ((struct class_146401e50 *)(*(ptr_u *)&local_428[72]));
                    v129 = a1->f0x184_32;
                    a1->f0x184_32 = v129 + 1;
                    memcpy(((void *)((uint64_t)v129 * 432 + a1->f0x188_64)), local_298, 432);
                    sub_142020e60(((struct s_1402af490_44 *)(local_3d8)));
                    v130 = *(uint32_u *)&local_498[72];
                    v131 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), v130 | 2);
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_448))->ctor_2(a2, (uint8_t)v131, v130);
                    *(ptr_u *)local_448 = (void *)&g_14669bc60;
                    v132 = ((struct s_14132e390_54 *)(*(ptr_u *)(*(uint64_u *)&local_448[8] + 0x3b30)));
                    v133 = *(uint32_u *)(g_14669f8d8 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_448))) << 2));
                    v134 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v132->f0x10_64 + 128))), v133);
                    v135 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_448[8]));
                    if ((uint32_t)v134 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v135->f0x8_64)))) {
                        v136 = 0;
                    } else {
                        v137 = VCALL(v135, 30)(v135, (uint32_t)v134);
                        VCALL(v135, 33)(v135, (uint32_t)v137, local_498);
                        v136 = *(uint128_t *)&local_498[16];
                    }
                    VCALL(v135, 17)(v135, local_498);
                    v138 = *(uint128_t *)&local_498[16];
                    v139 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v138, v_shuffle32x4(v138, *(uint128_u *)&local_498[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v136);
                    VCALL(v135, 17)(v135, local_428);
                    v140 = *(uint128_t *)&local_428[48];
                    v141 = (uint32_t)v139;
                    v142 = v_fmuladd32x4(v_shuffle32x4(v139, v139, 2, 2, 6, 6), *(uint128_u *)&local_428[32], v_fmuladd32x4(v_shuffle32x4(v139, v139, 1, 1, 5, 5), *(uint128_u *)&local_428[16], v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), *(uint128_u *)local_428, v140)));
                    v143 = v_shuffle32x4(v142, v140, 0, 1, 2, 7);
                    v144 = v_fround_rtz32x4(v_fmul32x4(v14, v143));
                    v145 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v144));
                    v146 = v_shuffle32x4(v_shuffle32x4(v142, v_fmuladd32x4(v144, u128(0xc2000000c2000000, 0xc2000000c2000000), v143), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v140), 0, 1, 2, 7);
                    *(uint128_t *)&local_3d8[48] = v146;
                    *(uint128_t *)&local_328[48] = v29;
                    v147 = ((struct s_14132e390_57 *)(*(ptr_u *)&local_448[8]));
                    *(uint128_t *)&local_3d8[48] = v_shuffle32x4(v146, *(uint128_u *)&local_328[48], 0, 1, 6, 3);
                    v148 = *(ptr_u *)local_448;
                    *(uint64_u *)&local_3d8[64] = 0;
                    *(uint64_u *)&local_3d8[72] = 0x3f800000;
                    v149 = (struct s_14132e390_58 *)v147->f0x3b30_64;
                    v150 = *(uint32_u *)(g_14669f8d8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VTCALL(v148, 1))(local_448, u128(0x3f800000, 0x0), v144, v140)   << 2));
                    v151 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v149->f0x10_64 + 128))), v150);
                    v152 = ((struct s_14132e390_60 *)(*(ptr_u *)&local_448[8]));
                    if ((uint32_t)v151 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v152->f0x8_64)))) {
                        v153 = 0;
                    } else {
                        v154 = VCALL(v152, 30)(v152, (uint32_t)v151);
                        VCALL(v152, 33)(v152, (uint32_t)v154, local_498);
                        v153 = *(uint128_t *)&local_498[16];
                        v152 = ((struct s_14132e390_60 *)(*(ptr_u *)&local_448[8]));
                    }
                    *(uint128_t *)&local_3d8[80] = v153;
                    v155 = (struct s_14132e390_61 *)v152->f0x3b30_64;
                    v156 = *(uint32_u *)(g_14669f8d0 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_448, 1))(local_448)   << 2));
                    v157 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v155->f0x10_64 + 128))), v156);
                    v158 = ((struct s_14132e390_63 *)(*(ptr_u *)&local_448[8]));
                    if ((uint32_t)v157 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v158->f0x8_64)))) {
                        v159 = 0;
                    } else {
                        v160 = VCALL(v158, 30)(v158, (uint32_t)v157);
                        VCALL(v158, 33)(v158, (uint32_t)v160, local_498);
                        v159 = *(uint128_t *)&local_498[16];
                        v158 = ((struct s_14132e390_63 *)(*(ptr_u *)&local_448[8]));
                    }
                    *(uint128_t *)&local_3d8[96] = v159;
                    *(v256_u *)&local_3d8[112] = v256(0, 0, 0, 0);
                    sub_140dd67e0(local_328);
                    v161 = (struct s_14132e390_64 *)v158->f0x3b30_64;
                    v162 = *(uint32_u *)(g_14669f8d8 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_448, 1))(local_448)   << 2));
                    v163 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v161->f0x10_64 + 128))), v162);
                    v164 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_448[8]));
                    if ((uint32_t)v163 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v164->f0x8_64)))) {
                        v165 = 0;
                    } else {
                        v166 = VCALL(v164, 30)(v164, (uint32_t)v163);
                        VCALL(v164, 33)(v164, (uint32_t)v166, local_498);
                        v165 = *(uint128_t *)&local_498[16];
                    }
                    VCALL(v164, 17)(v164, local_498);
                    v167 = *(uint128_t *)&local_498[16];
                    v168 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v167, v_shuffle32x4(v167, *(uint128_u *)&local_498[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v165);
                    VCALL(v164, 17)(v164, local_428);
                    v169 = *(uint128_t *)&local_428[48];
                    v170 = (uint32_t)v168;
                    v171 = v_fmuladd32x4(v_shuffle32x4(v168, v168, 2, 2, 6, 6), *(uint128_u *)&local_428[32], v_fmuladd32x4(v_shuffle32x4(v168, v168, 1, 1, 5, 5), *(uint128_u *)&local_428[16], v_fmuladd32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), *(uint128_u *)local_428, v169)));
                    v172 = v_shuffle32x4(v171, v169, 0, 1, 2, 7);
                    v173 = v_fround_rtz32x4(v_fmul32x4(v14, v172));
                    v174 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v173));
                    *(uint128_t *)&local_328[16] = v_shuffle32x4(v_shuffle32x4(v171, v_fmuladd32x4(v173, u128(0xc2000000c2000000, 0xc2000000c2000000), v172), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v169), 0, 1, 2, 7);
                    if ((uint32_t)v163 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v164->f0x8_64)))) {
                        v175 = 0;
                        goto break_b53;
                    }
                    v176 = VCALL(v164, 30)(v164, (uint32_t)v163, v173, v169);
                    VCALL(v164, 33)(v164, (uint32_t)v176, local_498);
                    v175 = *(uint128_t *)&local_498[16];
                    goto break_b53;
                }
                v177 = (uint32_t)v88;
                v89 = v89 + 16;
                v178 = *(int32_u *)(g_14675794c + (v177 << 2)) + (uint64_t)g_14675794c;
                switch (v177) {
                case 0:
                    goto break_b33;
                case 1:
                    v179 = v_fround_rtz32x4(v_fmul32x4(v14, 0));
                    v180 = v_truncsats32to16x4(v_ftosi_rtz32x4(v179));
                    *(uint128_t *)local_2c8 = v_shuffle32x4(v_fmul32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v179), ((uint128_t)v180 << 64) | v180, 0, 1, -1, 4);
                    sub_1400deab0(local_3d8, local_298, local_2c8);
                    v124 = v88;
                    v125 = *(uint128_t *)local_3d8;
                    v126 = (uint64_t)local_298;
                    v127 = (uint64_t)local_2c8;
                    v128 = (uint64_t)local_3d8;
                    break;
                case 2:
                    v124 = v88;
                    v125 = *(uint128_t *)local_298;
                    break;
                case 3:
                    v124 = v88;
                    v125 = local_268;
                    break;
                default:
                    __indirect_jump(__undef64(),   v178,   v128,   v126,   v106,   local_498,   a2,   g_14675794c,   v127,   v89,   local_3d8,   v88,   local_298);
                }
            }
        }
    break_b53:
        VCALL(v164, 17)(v164, local_498);
        v181 = *(uint128_t *)&local_498[16];
        v182 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v181, v_shuffle32x4(v181, *(uint128_u *)&local_498[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v175);
        VCALL(v164, 17)(v164, local_428);
        v183 = *(uint128_t *)&local_428[48];
        v184 = (uint32_t)v182;
        v185 = v_fmuladd32x4(v_shuffle32x4(v182, v182, 2, 2, 6, 6), *(uint128_u *)&local_428[32], v_fmuladd32x4(v_shuffle32x4(v182, v182, 1, 1, 5, 5), *(uint128_u *)&local_428[16], v_fmuladd32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), *(uint128_u *)local_428, v183)));
        v186 = v_shuffle32x4(v185, v183, 0, 1, 2, 7);
        v187 = v_fround_rtz32x4(v_fmul32x4(v14, v186));
        v188 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v187));
        *(uint128_t *)local_328 = v_shuffle32x4(v_shuffle32x4(v185, v_fmuladd32x4(v187, u128(0xc2000000c2000000, 0xc2000000c2000000), v186), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v183), 0, 1, 2, 7);
        *(uint128_t *)&local_328[32] = 0;
        v189 = *(uint128_u *)&local_328[16];
        v190 = *(uint128_u *)local_328;
        *(uint128_u *)&local_3d8[32] = *(uint128_u *)&local_328[32];
        v191 = *(uint128_u *)&local_328[16];
        *(uint128_u *)&local_3d8[16] = v189;
        *(uint128_u *)local_3d8 = v190;
        *(uint128_u *)&local_3d8[16] = v191;
        v192 = a1->f0x194_32;
        a1->f0x194_32 = v192 + 1;
        memcpy(((void *)((uint64_t)v192 * 176 + a1->f0x198_64)), local_3d8, 176);
        v15 = 0;
        v16 = 1;
        r12 = (uint64_t)local_448;
    } while ((*(uint8_t *)&local_498[76] & 1) != 0);
    return   0;
}
