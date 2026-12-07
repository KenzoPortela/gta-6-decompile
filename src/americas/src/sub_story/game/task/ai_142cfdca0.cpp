#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfdca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/scene/scene_140539a60.h"
#include "americas/src/sub_story/game/task/ai_1405e0460.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/stats/stats_140fafb00.h"
#include "americas/src/sub_story/game/animation/animation_141079be0.h"
#include "americas/src/sub_story/game/system/system_141093060.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/animation/animation_1418e9030.h"
#include "americas/src/sub_story/game/peds/peds_141923e80.h"
#include "americas/src/sub_story/game/stats/stats_141b9b2e0.h"
#include "americas/src/sub_story/game/animation/animation_141d46810.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/task/ai_142cbc240.h"
#include "americas/src/sub_story/game/task/ai_142cbc650.h"
#include "americas/src/sub_story/game/task/ai_142cbc860.h"
#include "americas/src/sub_story/game/task/ai_142cbcca0.h"
#include "americas/src/sub_story/game/streaming/streaming_142cbcf70.h"
#include "americas/src/sub_story/game/task/ai_142ceef70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145538d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/weapons/weapons_145b25510.h"
#include "americas/src/sub_story/game/weapons/weapons_145b25590.h"
#include "americas/src/sub_story/game/weapons/weapons_145b25610.h"
#include "americas/src/sub_story/game/weapons/weapons_145b25690.h"
#include "americas/src/sub_story/game/weapons/weapons_145b25710.h"
#include "americas/src/sub_story/game/weapons/weapons_145b25790.h"
#include "americas/src/sub_story/game/weapons/weapons_145b25810.h"
#include "americas/src/sub_story/game/animation/animation_145b404b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc0850.h"
#include "americas/src/sub_story/game/task/ai_145d0a630.h"

void sub_142cfdca0(void)
{
    uint32_t v1, v2, v4, v8, v12, v13, v14, v16, v17, v18, v23, v24, v25;
    void *v3, *v7;
    uint64_t v5, v6, v9, v19, v20;
    struct s_142cfdca0_33 *v10;
    struct s_142cfdca0_32 *v11;
    struct s_142cfdca0_34 *v15;
    struct s_1418e9250_0 *v21;
    bool v22;

    v1 = *(uint32_u *)&g_147c2dfb4;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_147c2dfb8;
    v4 = v1;
    for (;;) {
        v5 = v2;
        v6 = v5 << 3;
        v7 = ((char *)(v3)) + v6;
        v8 = *(uint32_u *)v7;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v10 == NULL), 1)) {
                v11 = NULL;
            } else {
                v12 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                v13 = v10->f0x30_32;
                v11 = (struct s_142cfdca0_32 *)((((v8 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v13) ^ v13)) != 0 ? 0 : v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64);
            }
        } else {
            v11 = NULL;
        }
        v14 = *(uint32_u *)(((char *)(v7)) + 4);
        if (v14 != 0x1ffff) {
            v15 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149977328));
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((v14 ^ v17) <= 0x1ffff) {
                v18 = v15->f0x30_32;
                if ((v17 & v18) == v18) {
                    v19 = v15->f0x0_64;
                    if (((v11 != NULL) & (v19 != 0)) != 0) {
                        v20 = v16 * v15->f0x8_32;
                        v21 = (struct s_1418e9250_0 *)sub_144ef4370(v11->f0x9c_32);
                        v22 = v21 == NULL;
                        if (__builtin_expect(!!(!v22), 0)) {
                            sub_1418e9250(v21, v19 + v20);
                            v3 = *(ptr_u *)&g_147c2dfb8;
                            v23 = *(uint32_u *)&g_147c2dfb4 - 1;
                            if (v23 != v2) {
                                *(uint64_u *)(((char *)(v3)) + v6) = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v23 << 3));
                                v5 = v23;
                            }
                            *(uint32_u *)&g_147c2dfb4 = v5;
                            v4 = v5;
                        }
                        v2 = v2 + v22;
                        goto L_b9;
                    }
                }
            }
        }
        v24 = v4 - 1;
        if (v24 == v2) {
            *(uint32_u *)&g_147c2dfb4 = v5;
            v4 = v5;
        } else {
            *(uint64_u *)v7 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v24 << 3));
            v25 = *(uint32_u *)&g_147c2dfb4 - 1;
            *(uint32_u *)&g_147c2dfb4 = v25;
            v4 = v25;
        }
    L_b9:
        if (v2 >= v4) break;
    }
    return;
}

struct class_146351ac8 *class_146351ac8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

void class_146351ac8::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_146351ac8_vtbl *)((void *)&g_146351ac8));
    sub_142cbc270(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 256)));
    v1 = this->f0x108_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x108_64 = 0;
    sub_142cbc890(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 232)));
    v2 = this->f0xf0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xf0_64 = 0;
    sub_142ceef80(((void *)(this->f0xd8_64)), this->f0xe2_16);
    sub_142cbc660(((struct s_142cbc660_0 *)(((char *)((void *)this)) + 160)));
    sub_142cbccb0(((void *)(this->f0x90_64)), this->f0x9a_16);
    sub_142cbcf80(((void *)(this->f0x78_64)), this->f0x82_16);
    sub_142cbd110(((struct s_142cbd110_0 *)(((char *)((void *)this)) + 8))); return;
}

void sub_142cfdf30(void)
{
    struct class_146351ac8 *v1;
    struct s_142cfdf30_34 *v2;
    uint64_t v3, v5, v9, v12, v16, v19, v23, v26, v30, v33, v37, v40, v44, v47, v51, v59, v63, v64, v76,
        v77, v94;
    uint32_t v4, v6, v11, v13, v18, v20, v25, v27, v32, v34, v39, v41, v46, v48, v54, v57, v75;
    struct s_142cfdf30_36 *v7;
    void *v8, *v15, *v22, *v29, *v36, *v43, *v50, *v55, *v56, *v60, *v62, *v74, *v78, *v79, *v80, *v81,
        *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93;
    struct s_142cfdf30_37 *v10;
    struct s_142cfdf30_38 *v14;
    struct s_142cfdf30_39 *v17;
    struct s_142cfdf30_40 *v21;
    struct s_142cfdf30_41 *v24;
    struct s_142cfdf30_42 *v28;
    struct s_142cfdf30_43 *v31;
    struct s_142cfdf30_44 *v35;
    struct s_142cfdf30_45 *v38;
    struct s_142cfdf30_46 *v42;
    struct s_142cfdf30_47 *v45;
    struct s_142cfdf30_48 *v49;
    struct s_142cfdf30_50 *v52;
    struct s_142cfdf30_51 *v53, *v70;
    struct s_142cfdf30_52 *v58;
    uint16_t v61, v65;
    struct s_1405e0460_1 *v66;
    int32_t v67, v69, v71, v73;
    bool v68, v72;
    uint64_t local_110;
    uint8_t local_108[128];
    uint8_t local_88[64];

    v1 = (struct class_146351ac8 *)sub_144f97130(376);
    if (v1 != NULL) {
        ((struct class_146351ac8 *)(v1))->ctor();
    }
    *(ptr_u *)&g_14abb6910 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4176;
    *(uint64_u *)v3 = 0x300000;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000277;
    v4 = v2->f0x4_32 + 1;
    v5 = 0xffffffffffffff40;
    for (;;) {
        v6 = v4 - 1;
        if (v4 == 1) {
            v7 = ((struct s_140061300_0 *)(((char *)((void *)v2)) + 96));
            break;
        }
        v8 = (void *)v2->f0x8_64;
        v9 = v5 + 192;
        if (*(uint32_u *)(((char *)(v8)) + v5 + 336) == 631) {
            v7 = ((struct s_140061300_0 *)(((char *)(v8)) + v9));
            break;
        }
        v4 = v6;
        v5 = v9;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v7->f0x94_32 != -1) {
        sub_145b25510(v7, *(uint64_u *)&g_14abb6910 + 8);
    }
    v10 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000278;
    v11 = v10->f0x4_32 + 1;
    v12 = 0xffffffffffffff40;
    for (;;) {
        v13 = v11 - 1;
        if (v11 == 1) {
            v14 = ((struct s_140061300_0 *)(((char *)((void *)v10)) + 96));
            break;
        }
        v15 = (void *)v10->f0x8_64;
        v16 = v12 + 192;
        if (*(uint32_u *)(((char *)(v15)) + v12 + 336) == 632) {
            v14 = ((struct s_140061300_0 *)(((char *)(v15)) + v16));
            break;
        }
        v11 = v13;
        v12 = v16;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v14->f0x94_32 != -1) {
        sub_145b25590(v14, *(uint64_u *)&g_14abb6910 + 112);
    }
    v17 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000279;
    v18 = v17->f0x4_32 + 1;
    v19 = 0xffffffffffffff40;
    for (;;) {
        v20 = v18 - 1;
        if (v18 == 1) {
            v21 = ((struct s_140061300_0 *)(((char *)((void *)v17)) + 96));
            break;
        }
        v22 = (void *)v17->f0x8_64;
        v23 = v19 + 192;
        if (*(uint32_u *)(((char *)(v22)) + v19 + 336) == 633) {
            v21 = ((struct s_140061300_0 *)(((char *)(v22)) + v23));
            break;
        }
        v18 = v20;
        v19 = v23;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v21->f0x94_32 != -1) {
        sub_145b25610(v21, *(uint64_u *)&g_14abb6910 + 136);
    }
    v24 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff0000027a;
    v25 = v24->f0x4_32 + 1;
    v26 = 0xffffffffffffff40;
    for (;;) {
        v27 = v25 - 1;
        if (v25 == 1) {
            v28 = ((struct s_140061300_0 *)(((char *)((void *)v24)) + 96));
            break;
        }
        v29 = (void *)v24->f0x8_64;
        v30 = v26 + 192;
        if (*(uint32_u *)(((char *)(v29)) + v26 + 336) == 634) {
            v28 = ((struct s_140061300_0 *)(((char *)(v29)) + v30));
            break;
        }
        v25 = v27;
        v26 = v30;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v28->f0x94_32 != -1) {
        sub_145b25690(v28, *(uint64_u *)&g_14abb6910 + 160);
    }
    v31 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff0000027b;
    v32 = v31->f0x4_32 + 1;
    v33 = 0xffffffffffffff40;
    for (;;) {
        v34 = v32 - 1;
        if (v32 == 1) {
            v35 = ((struct s_140061300_0 *)(((char *)((void *)v31)) + 96));
            break;
        }
        v36 = (void *)v31->f0x8_64;
        v37 = v33 + 192;
        if (*(uint32_u *)(((char *)(v36)) + v33 + 336) == 635) {
            v35 = ((struct s_140061300_0 *)(((char *)(v36)) + v37));
            break;
        }
        v32 = v34;
        v33 = v37;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v35->f0x94_32 != -1) {
        sub_145b25710(v35, *(uint64_u *)&g_14abb6910 + 208);
    }
    v38 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff0000027c;
    v39 = v38->f0x4_32 + 1;
    v40 = 0xffffffffffffff40;
    for (;;) {
        v41 = v39 - 1;
        if (v39 == 1) {
            v42 = ((struct s_140061300_0 *)(((char *)((void *)v38)) + 96));
            break;
        }
        v43 = (void *)v38->f0x8_64;
        v44 = v40 + 192;
        if (*(uint32_u *)(((char *)(v43)) + v40 + 336) == 636) {
            v42 = ((struct s_140061300_0 *)(((char *)(v43)) + v44));
            break;
        }
        v39 = v41;
        v40 = v44;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v42->f0x94_32 != -1) {
        sub_145b25790(v42, *(uint64_u *)&g_14abb6910 + 232);
    }
    v45 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff0000027d;
    v46 = v45->f0x4_32 + 1;
    v47 = 0xffffffffffffff40;
    for (;;) {
        v48 = v46 - 1;
        if (v46 == 1) {
            v49 = ((struct s_140061300_0 *)(((char *)((void *)v45)) + 96));
            break;
        }
        v50 = (void *)v45->f0x8_64;
        v51 = v47 + 192;
        if (*(uint32_u *)(((char *)(v50)) + v47 + 336) == 637) {
            v49 = ((struct s_140061300_0 *)(((char *)(v50)) + v51));
            break;
        }
        v46 = v48;
        v47 = v51;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    if (v49->f0x94_32 != -1) {
        sub_145b25810(v49, *(uint64_u *)&g_14abb6910 + 256);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)local_108 = 0;
    *(uint32_u *)&local_108[8] = 0;
    *(uint64_u *)v3 = 0;
    *(uint128_u *)&local_108[16] = 0;
    sub_145538d80(((struct s_1405e0540_0 *)(local_108)), 1);
    v52 = ((struct s_140032520_42 *)(*(ptr_u *)&g_14abb6910));
    if (v52->f0x80_16 != 0) {
        v53 = ((struct s_1400682f0_33 *)(((char *)((void *)v52)) + 112));
        v54 = 0;
        do {
            v55 = (void *)v53->f0x8_64;
            local_110 = (uint64_t)v53;
            v56 = ((char *)(v55)) + (uint64_t)v54 * 40;
            if (*(uint16_u *)(((char *)(v56)) + 32) == 0) goto continue_b66;
            v57 = 0;
            v58 = ((struct s_1400682f0_33 *)(((char *)(v56)) + 16));
            do {
                v59 = v58->f0x8_64 + ((uint64_t)v57 << 5);
                v60 = (void *)(v59 + 24);
                v61 = *(uint16_u *)v60;
                if (v61 == 0) goto continue_b64;
                v62 = (void *)(v59 + 16);
                v63 = 0;
                v64 = 0;
                v65 = v61;
                do {
                    v66 = ((struct s_1400535c0_34 *)(*(ptr_u *)(*(uint64_u *)v62 + v63)));
                    if (v66 != NULL) {
                        sub_1405e0460(((struct s_1405e0540_0 *)(local_108)), v66);
                        v65 = *(uint16_u *)v60;
                    }
                    v64 = v64 + 1;
                    v63 = v63 + 16;
                } while (v64 < v65);
            continue_b64:
                v67 = v57 + 1;
                v68 = v67 >= v58->f0x10_16;
                v58 = v68 ? NULL : v58;
                v69 = v68 ? 0 : v67;
                v57 = v69;
            } while (v57 != 0 || v58 != NULL);
        continue_b66:
            v70 = (struct s_142cfdf30_51 *)local_110;
            v71 = v54 + 1;
            v72 = v71 >= v70->f0x10_16;
            v73 = v72 ? 0 : v71;
            v53 = v72 ? NULL : v70;
            v54 = v73;
        } while (((v53 != NULL) | (v54 != 0)) != 0);
    }
    sub_141923e80(((struct s_1405e0540_0 *)(local_108)));
    v74 = *(ptr_u *)&local_108[24];
    v75 = *(uint32_u *)&local_108[16];
    if (v75 != 0) {
        v76 = (uint64_t)v75 * 272;
        v77 = 0;
        do {
            v78 = ((char *)(v74)) + v77;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v78)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v78)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v78)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v78)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = ((char *)(v78)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = ((char *)(v78)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = ((char *)(v78)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = ((char *)(v78)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = ((char *)(v78)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = ((char *)(v78)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = ((char *)(v78)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = ((char *)(v78)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = ((char *)(v78)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = ((char *)(v78)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = ((char *)(v78)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v77 = v77 + 272;
        } while (v76 != v77);
        v74 = *(ptr_u *)&local_108[24];
    }
    *(uint32_u *)&local_108[20] = 0;
    if (v74 != NULL) {
        sub_144d9c130(((uint64_t)(v74)));
    }
    *(uint32_u *)&local_108[16] = 0;
    *(uint64_u *)&local_108[24] = 0;
    if (*(uint16_u *)&local_108[10] != 0) {
        v94 = *(uint64_u *)local_108;
        if (v94 != 0) {
            sub_144d9c130(v94);
        }
    }
    ((struct class_1465fd810 *)((struct class_1465fd810 *)local_108))->ctor(1);
    sub_145d0a630(((struct class_146307100 *)(local_108)), *(uint64_u *)&g_14abb6910 + 160);
    ((struct class_1465fd810 *)((struct class_1465fd810 *)local_108))->dtor();
    return;
}

void sub_142cfe780(uint64_t a1)
{
    struct class_146351ac8 *v1;

    if (*(uint64_u *)&g_14abb6910 != 0) {
        sub_140fafb10((a1 & 0xffffffffffffff00) | 1);
        v1 = ((struct class_146351ac8 *)(*(ptr_u *)&g_14abb6910));
        if (v1 != NULL) {
            v1->vt->vf0_deleting_dtor(v1, 1);
        }
        *(uint64_u *)&g_14abb6910 = 0;
    }
    return;
}

void sub_142cfe7c0(void)
{
    sub_142cfdca0(); return;
}

uint64_t sub_142cfe7d0(struct s_142cfe7d0_0 *a1)
{
    return ((uint64_t)(sub_141b9b2e0(((struct s_141b9b2e0_0 *)(a1->f0x8_64)), a1->f0x0_16)).reg[0]);
}

void sub_142cfe7e0(struct s_142cfe7e0_0 *a1)
{
    a1->f0x3c_8 = a1->f0x3c_8 & 0xfd;
    return;
}

void sub_142cfe7f0(void)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149977328));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fd2b0));
    *(uint64_u *)&g_149977328 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_1499fd2b0 = 0;
    return;
}

int8_t sub_142cfe860(void)
{
    sub_142cfdf30();
    return 1;
}
