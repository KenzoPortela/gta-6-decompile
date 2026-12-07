#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14082c960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401db5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275bc0.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/control/control_140758390.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/audio/audio_1409ae6f0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0380.h"
#include "americas/src/sub_story/game/animation/animation_140cfe960.h"
#include "americas/src/sub_story/game/control/control_140d1d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141095c70.h"
#include "americas/src/sub_story/game/scene/scene_142056ae0.h"
#include "americas/src/sub_story/game/camera/camera_142626ae0.h"
#include "americas/src/sub_story/game/camera/camera_142626b10.h"
#include "americas/src/sub_story/game/camera/camera_142626ba0.h"
#include "americas/src/sub_story/game/camera/camera_142626e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143775ac0.h"
#include "americas/src/sub_story/game/system/system_143775b60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/system/system_145002ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450385b0.h"
#include "americas/src/sub_story/game/control/control_1454b8d30.h"
#include "americas/src/sub_story/game/physics/physics_145516c80.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14082c960(struct s_14082c970_0 *a1, struct s_14082c970_1 *a2, uint32_t a3)
{
    return sub_14082c970(a1, a2, a3, ((struct s_14082c970_3 *)(((char *)((void *)a1)) + 80)));
}

int32_t sub_14082c970(struct s_14082c970_0 *a1, struct s_14082c970_1 *a2, uint32_t a3, struct s_14082c970_3 *a4)
{
    struct s_14082c970_32 *v1;
    uint32_t v2, v4, v13, v20, v26, v29, v30, v31, v33, v35, v44;
    void *v3, *v15, *v21, *v53;
    uint64_t v5, v6, v8, v9, v10, v11, v14, v17, v32, v34, v36, v38, v41, v42, v52;
    struct s_14082c970_33 *v7;
    bool v12, v16, v37;
    struct s_14082c970_34 *v18;
    struct s_141095c70_1 *v19;
    uint8_t v22, v23, v27;
    struct s_14082c970_35 *v24;
    struct s_14082c970_36 *v25;
    struct s_14082c970_42 *v28;
    struct s_145560970_0 *v39;
    uint16_t v40;
    struct s_14082c970_37 *v43;
    struct s_14082c970_38 *v45;
    struct s_14082c970_40 *v46;
    float v47, v48, v49, v50, v51;
    struct s_14082c970_41 *v54;
    uint128_t v55;
    uint8_t local_6878[12288];
    uint8_t local_3878[10252];
    uint8_t local_106c[1024];
    uint8_t local_c6c[2884];
    uint8_t local_128[26];
    uint8_t local_108[32];
    uint8_t local_d0[40];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_64[36];

    __chkstk();
    if (a1->f0x10_64 == 0) {
        return 0;
    }
    if (a2 != NULL && !(((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v1 = (struct s_14082c970_32 *)sub_144e34680(a2->f0x9c_32);
    if (((uint8_t)a3 & 8) != 0) {
        if (v1 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1450385b0(((struct s_140275110_33 *)(v1->f0x10_64))) == 0) {
            return 0;
        }
    } else if (v1 == NULL) goto L_b9;
    if ((uint8_t)sub_145002ca0(((struct s_140275110_33 *)(v1->f0x10_64))) == 0) {
        return 0;
    }
L_b9:
    if (a4->f0x4_32 == -1) {
        v2 = (uint32_t)sub_140d1d020(a2);
        a4->f0x4_32 = v2;
        if (v2 == -1) {
            return 0;
        }
    }
    v3 = ((char *)((void *)a1)) + 80;
    sub_143775ac0(((struct s_140219020_34 *)(v3)));
    v4 = a1->f0x44_32;
    if (v4 != -1) {
        if ((uint8_t)sub_142626e30(v4, a1->f0x15b_8, a1->f0x15c_8, a1->f0x15d_8) == 0) {
            return 0;
        }
    }
    memset(local_106c, 0, 3908);
    v5 = (__clobbered_rdx & 0xffffffffffffff00) | 255;
    memset(local_c6c, v5, 512);
    if (((uint8_t)a3 & 2) == 0) {
        v6 = (uint64_t)local_106c;
    } else {
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0ce8));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) {
                return 0;
            }
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 != v11) {
                v8 = v12 ? v8 : v11;
            } else {
                break;
            }
        }
        v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
        v14 = v7->f0x28_64 + v9;
        *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
        v15 = (void *)v7->f0x0_64;
        v6 = v7->f0x8_32 * (uint32_t)v8 + (uint64_t)v15;
        v16 = v15 == NULL;
        if (v16 || v7->f0x18_64 == 0) {
            if (v16) {
                return 0;
            }
        } else {
            sub_14004c030(v7, ((void *)(v6)));
        }
        v17 = v6 + 1024;
        memset(((void *)(v6)), 0, 3908);
        memset(((void *)(v17)), v5, 512);
    }
    if (((uint8_t)a3 & 1) != 0) {
        sub_1409ae6f0(a1, a2);
    }
    v18 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14908f860));
    *(ptr_u *)&local_64[12] = v3;
    if (v18 == NULL) {
        v19 = NULL;
    } else if (v18->f0x14_32 == 0) {
        v19 = NULL;
    } else {
        v20 = *(uint32_u *)v18->f0x18_64;
        v19 = (struct s_141095c70_1 *)(v20 == 0 ? (uint64_t)v20 : *(uint64_u *)&g_14ab83ec0 + v20);
    }
    *(ptr_u *)&local_64[4] = v19;
    sub_141095c70(a1, v19);
    sub_142056ae0(a1);
    *(uint64_u *)&local_64[20] = v6;
    sub_145516c80(a1, a2, ((struct s_14082c970_35 *)(v6)));
    v21 = ((char *)((void *)a1)) + 352;
    sub_140004b40(((struct s_140004b40_0 *)(v21)));
    ((struct class_146505540 *)((struct class_146505540 *)local_108))->ctor_2();
    v22 = (uint8_t)sub_140758f90(a2->f0x9c_32, ((struct s_1400fcfb0_32 *)(local_108)));
    if (v22 == 0) {
        a1->f0x15b_8 = 0;
    }
    ((struct class_146505740 *)((struct class_146505740 *)local_d0))->ctor();
    v23 = (uint8_t)sub_140758f90(a2->f0x9c_32, ((struct s_1400fcfb0_32 *)(local_d0)));
    if (v23 == 0) {
        a1->f0x15c_16 = 0;
    }
    *(uint32_u *)&local_64[32] = a3;
    sub_144d9dab0(((struct s_140004b40_0 *)(v21)));
    __chkstk();
    *(ptr_u *)&local_88[8] = local_3878;
    *(uint64_u *)local_88 = 128;
    __chkstk();
    *(ptr_u *)&local_78[8] = local_6878;
    *(uint64_u *)local_78 = 128;
    if ((v22 | v23) == 1) {
        sub_1408ffe40(a1, a2, ((struct s_140088f00_0 *)(local_88)), ((uint64_t)(local_78)), v22, v23);
    }
    v24 = ((struct s_14082c970_35 *)(*(ptr_u *)&local_64[20]));
    v25 = (struct s_14082c970_36 *)sub_140bc0380(a1, v24->f0xf00_32, a4);
    v26 = ((uint64_t)v21 & 0xffffffffffffff00) | (uint8_t)(v25 != NULL);
    if (v25 == NULL) {
        v27 = *(uint8_t *)&local_64[32] & 2;
        a1->f0x44_32 = v24->f0xf00_32;
        if (v27 == 0) {
            return v26;
        }
        v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0ce8));
        v29 = ((uint64_t)v24 - v28->f0x0_64) / v28->f0x8_32;
        v30 = (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29;
        v31 = v30 < 0xfffe0000 ? v30 + 0x20000 : (v29 & 0x1ffff) | 0x20000;
        v32 = v28->f0x20_64;
        v33 = atomic_add32((uint64_t)&v28->f0x10_32, 0xffffffff);
        v34 = v31 & 0x1ffff;
        v35 = v31 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v28->f0x28_64 + (v34 << 2)) = ((uint32_t)v32 & 0x1ffff) | v35;
            v36 = atomic_cas64((uint64_t)&v28->f0x20_64, v32, (v32 & 0xffffffff00000000) + v34 + 0x100000000);
            v37 = v32 == v36;
            if (v32 != v36) {
                v32 = v37 ? v32 : v36;
            } else {
                break;
            }
        }
        v38 = *(uint64_u *)&local_64[20];
        if (v28->f0x18_64 == 0) {
            return v26;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v28, v38, 0);
        return v26;
    }
    if ((int8_t)a1->f0x15d_8 + (int32_t)(int8_t)a1->f0x15b_8 != 0) {
        *(ptr_u *)local_128 = a1;
        *(ptr_u *)&local_128[8] = a2;
        *(ptr_u *)&local_128[16] = v25;
        *(uint8_t *)&local_128[24] = v22;
        *(uint64_u *)local_d0 = 0;
        *(uint32_u *)&local_d0[24] = 4;
        *(uint64_u *)&local_d0[32] = 0;
        v39 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
        *(uint8_t *)&local_128[25] = v23;
        *(ptr_u *)local_108 = local_128;
        *(ptr_u *)&local_108[8] = (void *)sub_143775b60;
        *(ptr_u *)&local_108[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_108[24] = (void *)sub_140004380;
        *(uint64_u *)&local_d0[8] = 8;
        *(uint64_u *)&local_d0[16] = 0x400000005;
        sub_1400548c0(v39, local_64, ((struct s_1400548c0_2 *)(local_108)), ((struct s_1400548c0_3 *)(local_d0)));
    }
    a1->f0x44_32 = 0xffffffff;
    v40 = v25->f0x1428_16;
    v41 = sub_142626ae0(v40);
    v42 = sub_142626b10(v40);
    memset(v25, 0, 1024);
    memset(sub_142626ba0(v25), 0, 4096);
    v43 = ((struct s_14082c970_37 *)(*(ptr_u *)&local_64[4]));
    v44 = *(uint32_u *)&local_64[32];
    v45 = (struct s_14082c970_38 *)v43->f0x10_64;
    a4->f0x14c_32 = v45->f0x30_32;
    a4->f0x154_32 = v45->f0x28_32;
    a4->f0x158_32 = v45->f0x2c_32;
    a4->f0x150_32 = v45->f0x34_32;
    a4->f0x15c_32 = v45->f0x38_32;
    a4->f0x160_32 = v45->f0x3c_32;
    a4->f0x164_32 = v45->f0x40_32;
    a4->f0x168_32 = v45->f0x44_32;
    a4->f0x16c_32 = v45->f0x48_32;
    a4->f0x170_32 = v45->f0x4c_32;
    a4->f0x174_32 = v45->f0x50_32;
    v46 = ((struct s_140330020_37 *)(*(ptr_u *)(a1->f0x10_64 + 16)));
    v47 = v46->f0xa4_f32;
    if (v47 > 0.0f) {
        a4->f0x14c_f32 = v47;
    }
    v48 = v46->f0xa8_f32;
    if (v48 > 0.0f) {
        a4->f0x154_f32 = v48;
    }
    v49 = v46->f0xac_f32;
    if (v49 > 0.0f) {
        a4->f0x158_f32 = v49;
    }
    v50 = v46->f0xb0_f32;
    if (v50 > 0.0f) {
        a4->f0x168_f32 = v50;
    }
    v51 = v46->f0xb4_f32;
    if (v51 > 0.0f) {
        a4->f0x16c_f32 = v51;
    }
    sub_143775b90(a1, v41, v42, v25, *(uint64_u *)&local_64[20], v44, ((uint64_t)(v43)));
    v52 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 16) + 16));
    a4->f0x108_8 = (a4->f0x108_8 & 0xfe) | (uint8_t)v52;
    v53 = (void *)a2->f0x28_64;
    if (v53 != NULL) {
        v54 = (struct s_14082c970_41 *)sub_144f56f90(v53);
        if (v54 != NULL) {
            v55 = v_shuffle64x2(*(uint128_u *)&a4->f0x154_32, *(uint128_u *)(((char *)((void *)a4)) + 320), 0, 2);
            *(uint128_u *)(((char *)((void *)v54)) + 52) = *(uint128_u *)&a4->f0x168_32;
            *(uint128_u *)(((char *)((void *)v54)) + 36) = v55;
            *(uint32_u *)local_d0 = 0;
            v54->f0x684_32 = (uint32_t)sub_1401db5c0(((struct s_1401db5c0_0 *)(*(uint64_u *)&local_64[12])), -1.0f, local_d0, (v54->f0x8b0_8 & 0x40) >> 6, 0);
            v54->f0x8ac_32 = (*(uint32_u *)local_d0 & 0xffffff) | ((uint32_t)v54->f0x8af_8 << 24);
        }
    }
    a4->f0x109_8 = 1;
    return v26;
}
