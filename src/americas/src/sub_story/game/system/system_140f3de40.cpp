#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a3c0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14032f930.h"
#include "americas/src/sub_story/game/text/text_14042a280.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_140510ca0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/stats/stats_1406042b0.h"
#include "americas/src/sub_story/game/system/system_1408b1620.h"
#include "americas/src/sub_story/game/system/system_1408b1670.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a8c0.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b030.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d770.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/control/control_141a23220.h"
#include "americas/src/sub_story/game/audio/audio_14205c130.h"
#include "americas/src/sub_story/game/peds/peds_14205d950.h"
#include "americas/src/sub_story/game/network/network_1420a34a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_145071210.h"
#include "americas/src/sub_story/game/physics/physics_1451258d0.h"
#include "americas/src/sub_story/game/physics/physics_145155340.h"
#include "americas/src/sub_story/game/task/ai_145224180.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d7b90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145807d70.h"

struct s_140f3deb0_0 *sub_140f3de40(struct s_140f3de40_0 *a1)
{
    struct s_140f3deb0_0 *v1;
    uint8_t local_20[16];

    v1 = (struct s_140f3deb0_0 *)sub_140f3e640(a1->f0x630_32, a1->f0x634_32);
    if (v1 != NULL) {
        sub_140f3dfb0(((struct s_140f3dfb0_0 *)(*(uint64_u *)&g_1499aad30)), ((struct s_140001440_32 *)(v1)));
        if (a1->f0x690_8 == 1) {
            sub_1402a6520(v1, ((struct s_14007c4d0_32 *)(local_20)), 2);
        }
        sub_140f3deb0(v1, ((struct s_140f3deb0_1 *)(a1)));
    }
    return v1;
}

void sub_140f3deb0(struct s_140f3deb0_0 *a1, struct s_140f3deb0_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0xe8_32;
    a1->f0xe8_32 = ((a2->f0x638_32 & 0xf) << 18) | (v1 & 0xfc03ffff) | ((v1 << 4) & 0x3c00000);
    a1->f0x96_16 = ((uint32_t)a1->f0x96_16 & 0xffffff8f) | 0x20;
    a1->f0x9a_16 = 4;
    sub_145071240(a1, 20);
    a1->f0x34_8 = a1->f0x34_8 & 0xfe;
    sub_140f3ec60(((struct s_140f3ec60_0 *)(((void * (*)(FD_ANYARGS))sub_140f3df40)(a1, 20))), a2);
    a1->f0xc2_16 = a2->f0x644_16;
    return;
}

void *sub_140f3df40(struct s_140f3df40_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_140f3df40_33 *v3;
    void *v4, *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 13) << 1));
    if (__builtin_expect(!!(v2 != 0xffff), 0)) {
        v3 = ((struct s_140f3df40_33 *)(*(ptr_u *)&g_14abbe000));
        v4 = (void *)v3->f0xd0_64;
        if (v4 != NULL) {
            return ((char *)(v4)) + v2 * v3->f0xd8_64;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbdfd8 + 104);
    return ((void *)(VCALL(v5, 1)(v5, a1, v1, 0)));
}

uint64_t sub_140f3dfb0(struct s_140f3dfb0_0 *a1, struct s_140f3dfb0_1 *a2)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_48;

    v1 = a1->f0x3458_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x3458_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_1420a34a0(a2->f0x9c_32, ((struct s_140001550_33 *)(((char *)((void *)a1)) + 0x3290)));
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3458)))));
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0x3458_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (__builtin_expect(!!(v1 != v5), 1)) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x3468_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x3468_64;
                v9 = v7;
                for (;;) {
                    if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                        pause();
                        v8 = a1->f0x3468_64;
                    } else {
                        v10 = atomic_cas64((uint64_t)&a1->f0x3468_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x3468_64;
            do {
                local_48 = v13;
                for (; v13 <= 4294967295; v13 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x3468, 1, &local_48) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x3468_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_48 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}

uint64_t sub_140f3e0d0(void *a1, uint64_t a2, uint32_t a3, struct class_146544000 *a4)
{
    struct s_140f3e0d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140f3e0d0_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 13) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 208) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974db0));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146544000 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544000 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149974db0));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 13) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_146544000 *class_146544000::ctor()
{
    uint64_t v1, v2, v3;

    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146544000_vtbl *)((void *)&g_146544000));
    sub_145285e30(((struct s_140143bb0_42 *)(((char *)((void *)this)) + 24)));
    this->f0x1c_32 = 1;
    this->f0x30_8 = 0;
    this->f0x38_64 = 0;
    this->f0x20_64 = 0;
    this->f0x26_64 = 0;
    this->f0x40_8 = this->f0x40_8 & 0xfe;
    this->f0x48_64 = 0xffffffffe38fcf16;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0xffffffffffffffff;
    this->f0x70_8 = 0;
    this->f0x78_16 = 0;
    this->f0x7a_8 = 0;
    this->f0x7c_64 = 0;
    this->f0x84_32 = 1;
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 149) = v256(0, 0, 0, 0);
    this->f0xbc_8 = 0;
    this->f0xb8_32 = 0;
    this->f0xbd_16 = 1;
    this->f0xc0_64 = 0xbf80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(0);
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        this->f0xc8_32 = 0;
    }
    this->f0xcc_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 208) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 216) = 0xbf800000bf800000;
    this->f0xe0_64 = 0xbf800000bf800000;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    sub_145155ab0(((struct s_145155ab0_0 *)(((char *)((void *)this)) + 248)));
    this->f0x170_32 = 0;
    sub_145285e70(((struct s_145285e70_0 *)(((char *)((void *)this)) + 372)));
    this->f0x290_64 = 0;
    this->f0x288_32 = 0;
    this->f0x298_64 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 672) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 680) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 688) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 696) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 704) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 712) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    this->f0x2e0_64 = 0;
    this->f0x2f0_64 = 22;
    this->f0x5c0_32 = 0;
    this->f0x5c4_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1488) = 0x400000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1496) = 0xffffffffffffffff;
    this->f0x5e0_64 = 0;
    this->f0x5e8_32 = 0;
    this->f0x5ec_8 = 0;
    this->f0x5f0_32 = 0;
    this->f0x5f3_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x5f8_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x5fc_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x600_32 = 0;
    }
    this->f0x604_8 = 0;
    this->f0x608_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1548) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
    this->f0x62c_8 = 0;
    this->f0x630_64 = 0;
    this->f0x638_32 = 0;
    this->f0x640_64 = (uint64_t)&g_146546160;
    this->f0x648_64 = 0;
    this->f0x650_8 = 0;
    sub_140f3e620(((char *)((void *)this)) + 1632);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)v1;
    if (v3 == 0) {
        *(uint128_t *)(((char *)((void *)this)) + 1664) = 0;
        this->f0x690_32 = 0;
    }
    this->f0x698_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        this->f0x6a0_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v1;
    }
    if (v3 == 0) {
        this->f0x6a4_32 = 0;
    }
    this->f0x6a8_64 = 0x1ffff00000000;
    this->f0x6b0_16 = 0;
    this->f0x6b2_8 = this->f0x6b2_8 & 0x80;
    this->f0x6b4_64 = 16;
    this->f0x6fc_32 = 0xffff;
    return this;
}

void *sub_140f3e620(void *a1)
{
    *(uint128_u *)(((char *)(a1)) + 9) = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

void *sub_140f3e640(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v8, v15, v33, v44, v55, v70, v79, v88, v91, v94, v97, v100;
    struct s_140f3e640_33 *v2;
    uint64_t v3, v4, v5, v6, v10, v11, v12, v13, v16, v19, v20, v21, v23, v24, v25, v28, v29, v30, v31,
        v34, v35, v36, v39, v40, v41, v42, v45, v46, v47, v50, v51, v52, v53, v56, v57, v58, v60, v61,
        v62, v65, v66, v67, v68, v71, v74, v75, v76, v77, v80, v83, v84, v85, v86, v89, v92, v95, v98,
        v101;
    bool v7, v14, v22, v26, v32, v37, v43, v48, v54, v59, v63, v69, v78, v87;
    struct s_140f3e640_39 *v9;
    void *v17, *v18, *v72, *v81, *v90, *v93, *v96, *v99, *v102;
    struct s_140f3e640_36 *v27;
    struct s_140f3e640_40 *v38;
    struct s_140f3e640_35 *v49;
    struct s_140f3e640_38 *v64;
    struct s_140f3e640_37 *v73;
    struct s_140f3e640_34 *v82;

    v1 = *(uint32_u *)(((char *)(sub_144e929d0(a1))) + 476);
    if (v1 > 14) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v2->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v3 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v4 = (uint32_t)v3;
            v5 = (*(uint32_u *)(v2->f0x28_64 + (v4 << 2)) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            v3 = v7 ? v3 : v6;
            if (v7) {
                v8 = v4;
                goto L_b49;
            }
        }
        break;
    case 1:
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v10 = v9->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v10 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
            v14 = v10 == v13;
            if (v10 != v13) {
                v10 = v14 ? v10 : v13;
            } else {
                break;
            }
        }
        v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
        v16 = v9->f0x28_64 + v11;
        *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
        v17 = (void *)v9->f0x0_64;
        if (v17 == NULL) {
            __trap("bp");
        }
        v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
        if (v9->f0x18_64 != 0) {
            sub_14004c030(v9, v18);
        }
        ((struct class_1465121d0 *)((struct class_1465121d0 *)v18))->ctor(a2);
        break;
    case 2:
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v19 = v2->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v19 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v4 = (uint32_t)v19;
            v20 = (*(uint32_u *)(v2->f0x28_64 + (v4 << 2)) & 0x1ffff) | (v19 & 0xffffffff00000000);
            v21 = atomic_cas64((uint64_t)&v2->f0x20_64, v19, v20);
            v22 = v19 == v21;
            if (v19 == v21) {
                v8 = v4;
                goto L_b49;
            }
            v19 = v22 ? v19 : v21;
        }
        break;
    case 3:
        v18 = NULL;
        break;
    case 4:
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v23 = v2->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v23 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v4 = (uint32_t)v23;
            v24 = (*(uint32_u *)(v2->f0x28_64 + (v4 << 2)) & 0x1ffff) | (v23 & 0xffffffff00000000);
            v25 = atomic_cas64((uint64_t)&v2->f0x20_64, v23, v24);
            v26 = v23 == v25;
            v23 = v26 ? v23 : v25;
            if (v26) {
                v8 = v4;
                goto L_b49;
            }
        }
        break;
    case 5:
        v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v28 = v27->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v28 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v29 = (uint32_t)v28;
            v30 = (*(uint32_u *)(v27->f0x28_64 + (v29 << 2)) & 0x1ffff) | (v28 & 0xffffffff00000000);
            v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
            v32 = v28 == v31;
            v28 = v32 ? v28 : v31;
            if (v32) {
                v33 = v29;
                goto L_b31;
            }
        }
        break;
    case 6:
        v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v34 = v27->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v34 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v29 = (uint32_t)v34;
            v35 = (*(uint32_u *)(v27->f0x28_64 + (v29 << 2)) & 0x1ffff) | (v34 & 0xffffffff00000000);
            v36 = atomic_cas64((uint64_t)&v27->f0x20_64, v34, v35);
            v37 = v34 == v36;
            if (v34 == v36) {
                v33 = v29;
                goto L_b31;
            }
            v34 = v37 ? v34 : v36;
        }
        break;
    case 7:
        v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v39 = v38->f0x20_64;
        for (;;) {
            if ((uint32_t)v39 == 0x1fffe) {
                __trap("bp");
            }
            v40 = (uint32_t)v39;
            v41 = (*(uint32_u *)(v38->f0x28_64 + (v40 << 2)) & 0x1ffff) | (v39 & 0xffffffff00000000);
            v42 = atomic_cas64((uint64_t)&v38->f0x20_64, v39, v41);
            v43 = v39 == v42;
            v39 = v43 ? v39 : v42;
            if (v43) {
                v44 = v40;
                goto L_b67;
            }
        }
        break;
    case 8:
        v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v45 = v38->f0x20_64;
        for (;;) {
            if ((uint32_t)v45 == 0x1fffe) {
                __trap("bp");
            }
            v40 = (uint32_t)v45;
            v46 = (*(uint32_u *)(v38->f0x28_64 + (v40 << 2)) & 0x1ffff) | (v45 & 0xffffffff00000000);
            v47 = atomic_cas64((uint64_t)&v38->f0x20_64, v45, v46);
            v48 = v45 == v47;
            if (v45 == v47) {
                v44 = v40;
                goto L_b67;
            }
            v45 = v48 ? v45 : v47;
        }
        break;
    case 9:
        v49 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v50 = v49->f0x20_64;
        for (;;) {
            if ((uint32_t)v50 == 0x1fffe) {
                __trap("bp");
            }
            v51 = (uint32_t)v50;
            v52 = (*(uint32_u *)(v49->f0x28_64 + (v51 << 2)) & 0x1ffff) | (v50 & 0xffffffff00000000);
            v53 = atomic_cas64((uint64_t)&v49->f0x20_64, v50, v52);
            v54 = v50 == v53;
            if (v50 == v53) {
                v55 = v51;
                goto L_b78;
            }
            v50 = v54 ? v50 : v53;
        }
        break;
    case 10:
        v49 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v56 = v49->f0x20_64;
        for (;;) {
            if ((uint32_t)v56 == 0x1fffe) {
                __trap("bp");
            }
            v51 = (uint32_t)v56;
            v57 = (*(uint32_u *)(v49->f0x28_64 + (v51 << 2)) & 0x1ffff) | (v56 & 0xffffffff00000000);
            v58 = atomic_cas64((uint64_t)&v49->f0x20_64, v56, v57);
            v59 = v56 == v58;
            v56 = v59 ? v56 : v58;
            if (v59) {
                v55 = v51;
                goto L_b78;
            }
        }
        break;
    case 11:
        v49 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v60 = v49->f0x20_64;
        for (;;) {
            if ((uint32_t)v60 == 0x1fffe) {
                __trap("bp");
            }
            v51 = (uint32_t)v60;
            v61 = (*(uint32_u *)(v49->f0x28_64 + (v51 << 2)) & 0x1ffff) | (v60 & 0xffffffff00000000);
            v62 = atomic_cas64((uint64_t)&v49->f0x20_64, v60, v61);
            v63 = v60 == v62;
            v60 = v63 ? v60 : v62;
            if (v63) {
                v55 = v51;
                goto L_b78;
            }
        }
        break;
    case 12:
        v64 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v65 = v64->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v65 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v66 = (uint64_t)(uint32_t)v65 << 2;
            v67 = (*(uint32_u *)(v64->f0x28_64 + v66) & 0x1ffff) | (v65 & 0xffffffff00000000);
            v68 = atomic_cas64((uint64_t)&v64->f0x20_64, v65, v67);
            v69 = v65 == v68;
            if (v65 != v68) {
                v65 = v69 ? v65 : v68;
            } else {
                break;
            }
        }
        v70 = atomic_add32((uint64_t)&v64->f0x10_32, 1);
        v71 = v64->f0x28_64 + v66;
        *(uint32_u *)v71 = *(uint32_u *)v71 | v64->f0x30_32;
        v72 = (void *)v64->f0x0_64;
        if (v72 == NULL) {
            __trap("bp");
        }
        v18 = ((char *)(v72)) + v64->f0x8_32 * (uint32_t)v65;
        if (v64->f0x18_64 != 0) {
            sub_14004c030(v64, v18);
        }
        ((struct class_146512660 *)((struct class_146512660 *)v18))->ctor(a2);
        break;
    case 13:
        v73 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v74 = v73->f0x20_64;
        for (;;) {
            if ((uint32_t)v74 == 0x1fffe) {
                __trap("bp");
            }
            v75 = (uint64_t)(uint32_t)v74 << 2;
            v76 = (*(uint32_u *)(v73->f0x28_64 + v75) & 0x1ffff) | (v74 & 0xffffffff00000000);
            v77 = atomic_cas64((uint64_t)&v73->f0x20_64, v74, v76);
            v78 = v74 == v77;
            if (v74 != v77) {
                v74 = v78 ? v74 : v77;
            } else {
                break;
            }
        }
        v79 = atomic_add32((uint64_t)&v73->f0x10_32, 1);
        v80 = v73->f0x28_64 + v75;
        *(uint32_u *)v80 = *(uint32_u *)v80 | v73->f0x30_32;
        v81 = (void *)v73->f0x0_64;
        if (v81 == NULL) {
            __trap("bp");
        }
        v18 = ((char *)(v81)) + v73->f0x8_32 * (uint32_t)v74;
        if (v73->f0x18_64 != 0) {
            sub_14004c030(v73, v18);
        }
        ((struct class_146512b00 *)((struct class_146512b00 *)v18))->ctor(a2);
        break;
    case 14:
        v82 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe8c8));
        v83 = v82->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v83 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v84 = (uint64_t)(uint32_t)v83 << 2;
            v85 = (*(uint32_u *)(v82->f0x28_64 + v84) & 0x1ffff) | (v83 & 0xffffffff00000000);
            v86 = atomic_cas64((uint64_t)&v82->f0x20_64, v83, v85);
            v87 = v83 == v86;
            if (v83 != v86) {
                v83 = v87 ? v83 : v86;
            } else {
                break;
            }
        }
        v88 = atomic_add32((uint64_t)&v82->f0x10_32, 1);
        v89 = v82->f0x28_64 + v84;
        *(uint32_u *)v89 = *(uint32_u *)v89 | v82->f0x30_32;
        v90 = (void *)v82->f0x0_64;
        if (v90 == NULL) {
            __trap("bp");
        }
        v18 = ((char *)(v90)) + v82->f0x8_32 * (uint32_t)v83;
        if (v82->f0x18_64 != 0) {
            sub_14004c030(v82, v18);
        }
        ((struct class_146512fa0 *)((struct class_146512fa0 *)v18))->ctor(a2);
        break;
    default:
        __unreachable();
    }
    return v18;
L_b67:
    v91 = atomic_add32((uint64_t)&v38->f0x10_32, 1);
    v92 = v38->f0x28_64 + (v40 << 2);
    *(uint32_u *)v92 = *(uint32_u *)v92 | v38->f0x30_32;
    v93 = (void *)v38->f0x0_64;
    if (v93 == NULL) {
        __trap("bp");
    }
    v18 = ((char *)(v93)) + v38->f0x8_32 * v44;
    if (v38->f0x18_64 != 0) {
        sub_14004c030(v38, v18);
    }
    ((struct class_146510f50 *)((struct class_146510f50 *)v18))->ctor(a2);
    return v18;
L_b31:
    v94 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
    v95 = v27->f0x28_64 + (v29 << 2);
    *(uint32_u *)v95 = *(uint32_u *)v95 | v27->f0x30_32;
    v96 = (void *)v27->f0x0_64;
    if (v96 == NULL) {
        __trap("bp");
    }
    v18 = ((char *)(v96)) + v27->f0x8_32 * v33;
    if (v27->f0x18_64 != 0) {
        sub_14004c030(v27, v18);
    }
    ((struct class_1465118d0 *)((struct class_1465118d0 *)v18))->ctor(a2);
    return v18;
L_b49:
    v97 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
    v98 = v2->f0x28_64 + (v4 << 2);
    *(uint32_u *)v98 = *(uint32_u *)v98 | v2->f0x30_32;
    v99 = (void *)v2->f0x0_64;
    if (v99 == NULL) {
        __trap("bp");
    }
    v18 = ((char *)(v99)) + v2->f0x8_32 * v8;
    if (v2->f0x18_64 != 0) {
        sub_14004c030(v2, v18);
    }
    ((struct class_146510ac0 *)((struct class_146510ac0 *)v18))->ctor(a2);
    return v18;
L_b78:
    v100 = atomic_add32((uint64_t)&v49->f0x10_32, 1);
    v101 = v49->f0x28_64 + (v51 << 2);
    *(uint32_u *)v101 = *(uint32_u *)v101 | v49->f0x30_32;
    v102 = (void *)v49->f0x0_64;
    if (v102 == NULL) {
        __trap("bp");
    }
    v18 = ((char *)(v102)) + v49->f0x8_32 * v55;
    if (v49->f0x18_64 != 0) {
        sub_14004c030(v49, v18);
    }
    ((struct class_146510f50 *)((struct class_146510f50 *)v18))->ctor(a2);
    return v18;
}

void sub_140f3ec60(struct s_140f3ec60_0 *a1, struct s_140f3ec60_1 *a2)
{
    v256_t v1, v2, v12;
    uint128_t v3, v18, v20, v22, v23, v24;
    uint32_t v4, v7, v13, v16, v30, v31, v33, v35, v40, v43, v46, v48, v52;
    void *v5, *v8, *v14, *v17, *v19, *v21, *v26, *v38, *v39, *v44, *v45, *v53;
    uint64_t v6, v9, v10, v11, v15, v25, v28, v29, v32, v34, v37, v42, v47, v49, v50, v51;
    struct s_140f3ec60_32 *v27;
    struct s_140f3ec60_34 *v36;
    struct s_140f3ec60_35 *v41;
    struct s_140f3ec60_36 *v54;

    a1->f0x6ff_8 = a2->f0x692_8;
    a1->f0x30_8 = a2->f0x0_8;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 8);
    *(v256_u *)(((char *)((void *)a1)) + 88) = *(v256_u *)(((char *)((void *)a2)) + 40);
    *(v256_u *)(((char *)((void *)a1)) + 56) = v1;
    a1->f0x80_32 = a2->f0x50_32;
    a1->f0x78_64 = a2->f0x48_64;
    v2 = *(v256_u *)(((char *)((void *)a2)) + 104);
    *(v256_u *)(((char *)((void *)a1)) + 132) = *(v256_u *)(((char *)((void *)a2)) + 84);
    *(v256_u *)&a1->f0x98_8 = v2;
    a1->f0x5f8_32 = a2->f0x88_32;
    a1->f0x5fc_32 = a2->f0x8c_32;
    a1->f0x600_32 = a2->f0x90_32;
    a1->f0x604_8 = a2->f0x94_8;
    *(uint128_u *)(((char *)((void *)a1)) + 184) = *(uint128_u *)(((char *)((void *)a2)) + 152);
    a1->f0xc8_32 = a2->f0xa8_32;
    v3 = *(uint128_u *)(((char *)((void *)a2)) + 172);
    *(uint128_u *)(((char *)((void *)a1)) + 216) = *(uint128_u *)(((char *)((void *)a2)) + 184);
    *(uint128_u *)(((char *)((void *)a1)) + 204) = v3;
    if ((void *)&a2->f0xa8_32 != &a1->f0xc8_32) {
        a1->f0xec_32 = 0;
        v4 = a2->f0xcc_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v6 = (uint64_t)v4 << 2;
            v5 = (void *)a2->f0xd0_64;
            sub_1418d8b20(((struct s_1409cd730_32 *)(((char *)((void *)a1)) + 232)), v4);
            memcpy(((void *)(a1->f0xf0_64)), v5, v6);
            a1->f0xec_32 = v4;
        }
    }
    sub_145288b90(((struct s_1403303f0_32 *)(((char *)((void *)a1)) + 248)), ((struct s_140455ee0_2 *)(((char *)((void *)a2)) + 216)));
    if (a1->f0x149_8 == 1) {
        if ((uint64_t)a2 + 320 != (uint64_t)&a1->f0x160_32) {
            a1->f0x164_32 = 0;
            v7 = a2->f0x144_32;
            if (v7 != 0) {
                v8 = (void *)a2->f0x148_64;
                v9 = (uint64_t)v7 << 3;
                if (__builtin_expect(!!(a1->f0x160_32 < v7), 0)) {
                    v10 = a1->f0x168_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    a1->f0x168_64 = 0;
                    a1->f0x160_32 = 0;
                    v11 = sub_144d9c140(8, v9);
                    a1->f0x168_64 = v11;
                    if (v11 == 0) {
                        __trap("bp");
                    }
                    a1->f0x160_32 = v7;
                }
                memcpy(((void *)(a1->f0x168_64)), v8, v9);
                a1->f0x164_32 = v7;
            }
        }
        sub_140f3f520(((struct s_140004550_1 *)(((char *)((void *)a2)) + 304)), ((char *)((void *)a1)) + 336, 0);
    }
    sub_1408b1670(((struct s_1408b1670_0 *)(((char *)((void *)a1)) + 372)), ((struct s_1408b1670_1 *)(((char *)((void *)a2)) + 336)));
    a1->f0x288_32 = a2->f0x264_32;
    a1->f0x5e0_64 = a2->f0x2e0_64;
    *(uint128_t *)(((char *)((void *)a1)) + 1488) = *(uint128_t *)(((char *)((void *)a2)) + 720);
    *(uint128_t *)(((char *)((void *)a1)) + 656) = *(uint128_t *)(((char *)((void *)a2)) + 624);
    sub_1408b1620(((struct s_14002cd70_41 *)(((char *)((void *)a1)) + 672)), ((struct s_14002cd70_41 *)(((char *)((void *)a2)) + 640)));
    a1->f0x5e8_64 = a2->f0x2e8_64;
    a1->f0x5f4_16 = a2->f0x2f4_16;
    a1->f0x5f0_32 = a2->f0x2f0_32;
    a1->f0x1a_8 = a2->f0x2f8_8;
    a1->f0x18_16 = a2->f0x2f6_16;
    *(uint128_u *)&a1->f0x1c_32 = *(uint128_u *)(((char *)((void *)a2)) + 764);
    a1->f0x2c_32 = a2->f0x30c_32;
    a1->f0x5f6_8 = a2->f0x720_8;
    a1->f0x608_16 = a2->f0x310_16;
    v12 = *(v256_u *)(((char *)((void *)a2)) + 804);
    *(v256_u *)(((char *)((void *)a1)) + 1548) = *(v256_u *)(((char *)((void *)a2)) + 788);
    *(v256_u *)(((char *)((void *)a1)) + 1564) = v12;
    if ((uint64_t)a2 + 848 != (uint64_t)&a1->f0x2f0_32) {
        a1->f0x2f4_32 = 0;
        v13 = a2->f0x354_32;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            v14 = ((char *)((void *)a2)) + 864;
            v15 = (uint64_t)v13 << 5;
            if (a1->f0x2f0_32 < v13) {
                a1->f0x2f0_32 = v13;
            }
            memcpy(((char *)((void *)a1)) + 768, v14, v15);
            a1->f0x2f4_32 = v13;
        }
    }
    a1->f0x5c4_8 = a2->f0x624_8;
    a1->f0x5c0_32 = a2->f0x620_32;
    a1->f0x650_8 = a2->f0x721_8;
    if (__builtin_expect(!!(a2->f0x638_32 - 1 <= 4), 0)) {
        v16 = a2->f0x7c_32;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            if (a1->f0x1c_32 == 20) {
                a1->f0x88_8 = ((uint8_t)v16 & 1) == 0 ? (uint32_t)20 : 1;
                a1->f0x89_8 = (a2->f0x7c_8 & 2) == 0 ? (uint32_t)20 : 1;
                a1->f0x8a_8 = (a2->f0x7c_8 & 4) == 0 ? (uint32_t)20 : 1;
                a1->f0x8b_8 = (a2->f0x7c_8 & 8) == 0 ? (uint32_t)20 : 1;
                a1->f0x8c_8 = (a2->f0x7c_8 & 0x10) == 0 ? (uint32_t)20 : 1;
                a1->f0x8d_8 = (a2->f0x7c_8 & 0x20) == 0 ? (uint32_t)20 : 1;
                a1->f0x8e_8 = (a2->f0x7c_8 & 0x40) == 0 ? (uint32_t)20 : 1;
                a1->f0x8f_8 = (int8_t)a2->f0x7c_8 > -1 ? (uint32_t)20 : 1;
                a1->f0x90_8 = (a2->f0x7c_32 >> 8) & 1 ? (uint32_t)1 : 20;
                a1->f0x91_8 = (a2->f0x7c_32 >> 9) & 1 ? (uint32_t)1 : 20;
                a1->f0x92_8 = (a2->f0x7c_32 >> 10) & 1 ? (uint32_t)1 : 20;
                a1->f0x93_8 = (a2->f0x7c_32 >> 11) & 1 ? (uint32_t)1 : 20;
                a1->f0x94_8 = (a2->f0x7c_32 >> 12) & 1 ? (uint32_t)1 : 20;
                a1->f0x95_8 = (a2->f0x7c_32 >> 13) & 1 ? (uint32_t)1 : 20;
                a1->f0x96_8 = (a2->f0x7c_32 >> 14) & 1 ? (uint32_t)1 : 20;
                a1->f0x97_8 = (int16_t)a2->f0x7c_16 > -1 ? (uint32_t)20 : 1;
                a1->f0x98_8 = (a2->f0x7c_32 >> 16) & 1 ? (uint32_t)1 : 20;
                a1->f0x99_8 = (a2->f0x7c_32 >> 17) & 1 ? (uint32_t)1 : 20;
                a1->f0x9a_8 = (a2->f0x7c_32 >> 18) & 1 ? (uint32_t)1 : 20;
                a1->f0x9b_8 = (a2->f0x7c_32 >> 19) & 1 ? (uint32_t)1 : 20;
                a1->f0x9c_8 = (a2->f0x7c_32 >> 20) & 1 ? (uint32_t)1 : 20;
                a1->f0x9d_8 = (a2->f0x7c_32 >> 21) & 1 ? (uint32_t)1 : 20;
                a1->f0x9e_8 = (a2->f0x7c_32 >> 22) & 1 ? (uint32_t)1 : 20;
                a1->f0x9f_8 = (a2->f0x7c_32 >> 23) & 1 ? (uint32_t)1 : 20;
                a1->f0xa0_8 = (a2->f0x7c_32 >> 24) & 1 ? (uint32_t)1 : 20;
                a1->f0xa1_8 = (a2->f0x7c_32 >> 25) & 1 ? (uint32_t)1 : 20;
                a1->f0xa2_8 = (a2->f0x7c_32 >> 26) & 1 ? (uint32_t)1 : 20;
                a1->f0xa3_8 = (a2->f0x7c_32 >> 27) & 1 ? (uint32_t)1 : 20;
                a1->f0xa4_8 = (a2->f0x7c_32 >> 28) & 1 ? (uint32_t)1 : 20;
                a1->f0xa5_8 = (a2->f0x7c_32 >> 29) & 1 ? (uint32_t)1 : 20;
                a1->f0xa6_8 = (a2->f0x7c_32 >> 30) & 1 ? (uint32_t)1 : 20;
                a1->f0xa7_8 = (int32_t)a2->f0x7c_32 > -1 ? (uint32_t)20 : 1;
                a1->f0x1c_32 = 11;
            }
        }
    }
    v17 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    *(uint16_u *)(((char *)(v17)) + 248) = a2->f0x69c_16 & 0x7fff;
    VCALL(v17, 9)(v17, a2->f0x630_32);
    v18 = *(uint128_t *)(((char *)((void *)a2)) + 1664);
    v19 = ((char *)(v17)) + 80;
    v20 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 1632), *(uint128_u *)v19, 0, 1, 2, 7);
    v21 = ((char *)(v17)) + 96;
    v22 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)a2)) + 1648), *(uint128_u *)v21, 0, 1, 2, 7);
    v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)(((char *)(v17)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 1616);
    *(uint128_t *)v19 = v20;
    *(uint128_t *)v21 = v22;
    v24 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23), v18));
    v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
    *(uint128_t *)(((char *)(v17)) + 112) = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), ((uint128_t)v25 << 64) | v25, 0, 1, 2, 4);
    v26 = ((char *)(v17)) + 32;
    v27 = ((struct s_140f3ec60_32 *)(*(ptr_u *)v26));
    v28 = sub_140f3f510(v27->f0x28c_32);
    a1->f0x698_64 = v28;
    sub_1406042b0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_140051d40_34 *)(v17)), v28, 0);
    v29 = v27->f0xf8_64 + 2260;
    v30 = *(uint32_u *)v29;
    *(uint16_u *)v29 = (uint16_t)v30 < 119 ? v30 + 1 : 120;
    sub_140f3f5c0(v27, v17);
    v31 = atomic_add32((uint64_t)&g_1492e3148, 1);
    v32 = ((uint32_t)*(uint16_u *)(((char *)(v17)) + 234) & 0x3c) + (uint64_t)g_14a4aca34;
    v33 = atomic_add32(v32, 1);
    v34 = ((uint64_t)*(uint8_t *)(((char *)(v17)) + 250) << 2) + (uint64_t)g_14a4ac968;
    v35 = atomic_add32(v34, 1);
    if (__builtin_expect(!!(a2->f0x638_32 == 7), 0)) {
        sub_140cb7070(((struct class_1461f7650 *)(v17)), 0, 1);
    }
    v36 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
    v37 = *(uint64_u *)(*(uint64_u *)v26 + 96);
    if (v36->f0x20_8 != 1 || v36->f0x21_8 == 1) {
        v38 = (void *)v36->f0x18_64;
        v39 = *(ptr_u *)&g_14ab83ec0;
        v40 = *(uint32_u *)v38;
        v41 = ((struct s_140077e60_33 *)(((char *)(v39)) + v40));
        if (__builtin_expect(!!(*(uint64_u *)((v40 != 0 ? (uint64_t)v41 : (uint64_t)v40) + 32) != v37), 0)) {
            v42 = 4;
            do {
                v43 = *(uint32_u *)(((char *)(v38)) + v42);
                v41 = ((struct s_140077e60_33 *)(((char *)(v39)) + v43));
                v42 = v42 + 4;
            } while (*(uint64_u *)((v43 != 0 ? (uint64_t)v41 : (uint64_t)v43) + 32) != v37);
        }
    } else {
        v44 = (void *)v36->f0x18_64;
        v46 = v36->f0x14_32 - 1;
        v45 = *(ptr_u *)&g_14ab83ec0;
        v47 = v46 >> 1;
        v48 = *(uint32_u *)(((char *)(v44)) + (v47 << 2));
        v41 = ((struct s_140077e60_33 *)(((char *)(v45)) + v48));
        v49 = *(uint64_u *)((v48 != 0 ? (uint64_t)v41 : (uint64_t)v48) + 32);
        v50 = 0;
        v51 = v46;
        while (v49 != v37) {
            if (v49 > v37) {
                v51 = (uint32_t)v47 - 1;
            } else {
                v50 = (uint32_t)v47 + 1;
            }
            v47 = (uint32_t)(v50 + v51) >> 1;
            v52 = *(uint32_u *)(((char *)(v44)) + (v47 << 2));
            v41 = ((struct s_140077e60_33 *)(((char *)(v45)) + v52));
            v49 = *(uint64_u *)((v52 != 0 ? (uint64_t)v41 : (uint64_t)v52) + 32);
        }
    }
    v53 = ((char *)((void *)a1)) + 1664;
    v54 = (struct s_140f3ec60_36 *)sub_1401ec9a0(((void *)(*(uint64_u *)((v41->f0x19_8 != 0 ? (uint64_t)v41 : 0) + 16))));
    sub_14010a3c0(v53, ((void *)(v54->f0x8_64)), v54->f0x4_32);
    a1->f0x6a8_32 = *(uint32_u *)&g_14abbef40;
    sub_1454d7b90(a1, ((struct class_1463e5de0 *)(v27)));
    sub_140f3f560(((struct s_140f3f560_0 *)(((char *)((void *)a1)) + 1632)), ((struct s_140f3f560_1 *)(v17))); return;
}

uint64_t sub_140f3f510(uint32_t a1)
{
    return sub_140b4af00(((struct class_1465608e0 *)(&g_1492e0fb8)), a1);
}

void sub_140f3f520(struct s_140f3f520_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_145224180_0 *v2;
    bool v3;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = ((struct s_140275110_33 *)(*(ptr_u *)a2));
        v3 = v2 != NULL;
        if ((v3 & (a3 ^ 1)) == 0) {
            *(uint64_u *)a2 = v1;
            a1->f0x0_64 = 0;
            a1->f0x8_8 = 1;
            if (__builtin_expect(!!(v3), 0)) {
                sub_145224180(v2); return;
            }
        }
    }
    return;
}

void sub_140f3f560(struct s_140f3f560_0 *a1, struct s_140f3f560_1 *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = ((uint64_t)(sub_140562160(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x30_8)));
    return;
}

int8_t class_1461f7650::vf9(uint32_t a2)
{
    uint8_t v1;

    ((struct class_146208200 *)((struct class_146208200 *)this))->vf9(a2);
    v1 = *(uint8_t *)(this->f0x20_64 + 476);
    this->f0xfa_8 = v1;
    return v1;
}

void sub_140f3f5c0(struct s_140f3f5c0_0 *a1, void *a2)
{
    struct s_140f3f5c0_32 *v1;
    uint32_t v2, v3, v4, v17, v19, v21;
    bool v5, v18, v23, v27;
    struct s_140f3f5c0_33 *v6;
    uint16_t v7;
    void *v8, *v11;
    uint64_t v9, v10, v16;
    v256_t v12, v15;
    uint128_t v13, v14;
    uint64_t v20, v22, v24, v25, v26;
    uint64_t local_48;

    if (a2 == NULL) {
        return;
    }
    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    if ((uint16_t)(v2 >> 16) != 0) {
        return;
    }
    v3 = *(uint32_u *)&g_148fe0898;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = atomic_cas32((uint64_t)&g_148fe0898, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = (struct s_140f3f5c0_33 *)a1->f0xf8_64;
            v7 = v6->f0x8b8_16;
            v8 = (void *)v6->f0x8b0_64;
            if (v7 != v6->f0x8ba_16) {
                v9 = v7;
            } else {
                v10 = (uint64_t)v7 << 1;
                v11 = (void *)sub_144d9c140(2, v10 + 32);
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    if (!(v7 != 16)) {
                        v15 = *(v256_u *)v8;
                        v13 = trunc128_256(v15);
                        v14 = extract128_256(v15, 128);
                    } else {
                        if (v7 != 32) {
                            memcpy(v11, v8, v10);
                            goto L_b21;
                        }
                        v12 = *(v256_u *)v8;
                        *(v256_u *)(((char *)(v11)) + 32) = *(v256_u *)(((char *)(v8)) + 32);
                        v13 = trunc128_256(v12);
                        v14 = extract128_256(v12, 128);
                    }
                    *(v256_u *)v11 = concat256_128(v14, v13);
                    goto L_b30;
                }
            L_b21:
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                L_b30:
                    sub_144d9c130(((uint64_t)(v8)));
                }
                v6->f0x8ba_16 = v7 + 16;
                v6->f0x8b0_64 = (uint64_t)v11;
                v9 = v6->f0x8b8_16;
                v8 = v11;
            }
            v6->f0x8b8_16 = v9 + 1;
            *(uint16_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v9 << 1)) = v2;
            ((void * (*)(FD_ANYARGS))sub_140465670)(&g_148fe0898, __noarg); return;
        }
        v16 = v3;
        v17 = atomic_cas32((uint64_t)&g_148fe0898, v3, v3 + 0x10000);
        v18 = v3 == v17;
        if (v3 != v17) {
            v3 = v18 ? v16 : (uint64_t)v17;
            continue;
        }
        v19 = ((uint32_t)*(uint64_u *)&g_148fe08a8 >> 7) & 0xffffff;
        if (v19 != 0) {
            v20 = *(uint64_u *)&g_148fe08a8;
            v21 = v19;
            for (;;) {
                if (__builtin_expect(!!(v20 < 4294967296), 0)) {
                    pause();
                    v20 = *(uint64_u *)&g_148fe08a8;
                } else {
                    v22 = atomic_cas64((uint64_t)&g_148fe08a8, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v23 = v20 == v22;
                    v24 = v23 ? v20 : v22;
                    if (v20 == v24) goto L_b19;
                    v20 = v24;
                }
                if (v21 == 1) break;
                v21 = v21 - 1;
            }
        }
        v25 = *(uint64_u *)&g_148fe08a8;
        do {
            local_48 = v25;
            for (; v25 <= 4294967295; v25 = local_48) {
                if ((uint8_t)sub_140006180(&g_148fe08a8, 1, &local_48) != 0) goto L_b19;
            }
            v26 = atomic_cas64((uint64_t)&g_148fe08a8, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
            v27 = v25 == v26;
            v25 = v27 ? v25 : v26;
        } while (local_48 != (uint64_t)v25);
    L_b19:
        v3 = v16;
    }
}
