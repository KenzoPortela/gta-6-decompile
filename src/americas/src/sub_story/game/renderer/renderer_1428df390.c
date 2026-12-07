#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402eafd0.h"
#include "americas/src/sub_story/game/task/ai_1402eb050.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b6af0.h"
#include "americas/src/sub_story/game/stats/stats_1404e57f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4d40.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a05e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/camera/camera_1408087c0.h"
#include "americas/src/sub_story/game/camera/camera_140808870.h"
#include "americas/src/sub_story/game/task/ai_1408738e0.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8a5a0.h"
#include "americas/src/sub_story/game/camera/camera_140b2b510.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd0da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d2bd90.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd6250.h"
#include "americas/src/sub_story/game/renderer/renderer_1410125d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/audio/audio_1411c0020.h"
#include "americas/src/sub_story/game/renderer/renderer_14123aee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412ebd70.h"
#include "americas/src/sub_story/game/system/system_14146c320.h"
#include "americas/src/sub_story/game/vfx/BlurredEdges.h"
#include "americas/src/sub_story/game/weapons/weapons_1415063e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141565b50.h"
#include "americas/src/sub_story/game/audio/audio_14157eda0.h"
#include "americas/src/sub_story/game/audio/audio_14157edc0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/network/network_14162dda0.h"
#include "americas/src/sub_story/game/network/network_1417c8cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/network/network_141df8210.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb6f80.h"
#include "americas/src/sub_story/game/stats/stats_141fb3100.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb33b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb3450.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb34f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb3900.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/physics/physics_145180c30.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522e0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/task/ai_145321620.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/peds/peds_145478360.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/audio/audio_145744e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fd300.h"
#include "americas/src/sub_story/game/renderer/LocalExposure.h"
#include "americas/src/sub_story/game/task/ai_145c1aa30.h"

void sub_1428df390(struct s_1428df390_0 *a1)
{
    if (a1->f0xe8_32 != 0) {
        sub_1428df3a0(a1); return;
    }
    return;
}

void sub_1428df3a0(struct s_1428df3a0_0 *a1)
{
    sub_1428df3c0(a1);
    a1->f0xe0_16 = 0;
    return;
}

void sub_1428df3c0(struct s_1428df3c0_0 *a1)
{
    sub_145745050(a1);
    a1->f0x58_64 = 0;
    a1->f0x0_16 = 0xffff;
    sub_1428df3f0(a1); return;
}

void sub_1428df3f0(struct s_1428df3f0_0 *a1)
{
    struct s_14236ed60_0 *v1;

    sub_1428df4a0((void *)a1 + 24);
    sub_1428df4a0((void *)a1 + 40);
    sub_1428df4d0((void *)a1 + 16);
    sub_1428df4d0((void *)a1 + 32);
    sub_141b78860(a1->f0x38_64);
    sub_144faf600(a1->f0x30_64);
    *(uint128_u *)&a1->f0x30_64 = 0;
    sub_141b78860(a1->f0x48_64);
    sub_144faf600(a1->f0x40_64);
    *(uint128_u *)&a1->f0x40_64 = 0;
    v1 = (struct s_14236ed60_0 *)a1->f0x50_64;
    if (v1 != NULL) {
        sub_14236ed60(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
        a1->f0x50_64 = 0;
    }
    *(uint128_u *)((void *)a1 + 196) = 0;
    a1->f0xd4_32 = 0;
    return;
}

void sub_1428df4a0(void *a1)
{
    struct s_141b78860_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_141b78860(v1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1428df4d0(void *a1)
{
    struct class_146197d60 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_14529c130(v1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1428df500(struct s_1428df500_0 *a1, struct s_145745f20_1 *a2)
{
    if (a1->f0xe8_32 != 0) {
        sub_1428df510(a1, a2); return;
    }
    return;
}

void sub_1428df510(struct s_1428df510_0 *a1, struct s_145745f20_1 *a2)
{
    a1->f0xe0_8 = (uint8_t)sub_1457453f0(a1, a2);
    return;
}

void sub_1428df530(struct s_1428df530_0 *a1, struct s_1428df530_1 *a2)
{
    struct s_1428df530_34 *v1, *v23;
    struct s_1428df530_36 *v2;
    uint64_t v3, v6, v8, v15, v18, v22, v24, v27, v29, v36;
    struct s_1428df530_37 *v4, *v5, *v25, *v26;
    void *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v19, *v28, *v30, *v31, *v32, *v33, *v34, *v35,
        *v37, *v38;
    uint32_t v17;
    struct s_1428df530_38 *v20;
    struct s_1428df530_39 *v21;
    uint8_t local_34[6];
    uint8_t local_2e[6];

    if (a2->f0x70_32 == 0) {
        return;
    }
    if (a2->f0x74_32 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1428df530_34 *)a1->f0x58_64;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)a1->f0x1_8 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v3;
    v4 = *(ptr_u *)(v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v3 + 5) << 3));
    v5 = (struct s_1428df530_37 *)v2->f0x10_64;
    if (v5 != v4) {
        if (v4 == NULL || v5 == NULL) {
            v6 = 0x700002f0ff;
        } else {
            v7 = (void *)v5->f0xe8_64;
            if (v7 == NULL) {
                v8 = 4113;
            } else {
                v9 = (void *)v4->f0xe8_64;
                if (v9 == NULL) {
                    v8 = 4113;
                } else if (*(uint64_u *)v7 != *(uint64_u *)v9) {
                    v8 = 4113;
                } else if (v4->f0x108_8 != v5->f0x108_8) {
                    v8 = 4113;
                } else {
                    v8 = 0;
                }
            }
            v10 = (void *)v5->f0xf0_64;
            if (v10 == NULL) {
                v8 = v8 | 0x2022;
            } else {
                v11 = (void *)v4->f0xf0_64;
                if (v11 == NULL) {
                    v8 = v8 | 0x2022;
                } else if (*(uint64_u *)v10 != *(uint64_u *)v11) {
                    v8 = v8 | 0x2022;
                } else if (v4->f0x109_8 != v5->f0x109_8) {
                    v8 = v8 | 0x2022;
                }
            }
            v12 = (void *)v5->f0xf8_64;
            if (v12 == NULL) {
                v8 = v8 | 0x4044;
            } else {
                v13 = (void *)v4->f0xf8_64;
                if (v13 == NULL) {
                    v8 = v8 | 0x4044;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v13) {
                    v8 = v8 | 0x4044;
                } else if (v4->f0x10a_8 != v5->f0x10a_8) {
                    v8 = v8 | 0x4044;
                }
            }
            v14 = (void *)v5->f0x100_64;
            if (v14 == NULL) {
                v15 = v8 | 0x8088;
                v6 = v15 | 0x20000;
            } else {
                v16 = (void *)v4->f0x100_64;
                if (v16 == NULL) {
                    v8 = v8 | 0x8088;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v16) {
                    v8 = v8 | 0x8088;
                } else if (v4->f0x10b_8 != v5->f0x10b_8) {
                    v8 = v8 | 0x8088;
                }
                v6 = v8 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v4;
        v2->f0x20_64 = v2->f0x20_64 | v6;
    }
    sub_141fb33b0(v2, a1->f0x4_16, a2->f0xa8_64);
    sub_141fb3450(v2, a1->f0x6_16, a1->f0x18_64);
    v17 = a2->f0x70_32;
    v18 = a2->f0x74_32;
    v2->f0x121a4_8 = 1;
    sub_140056a20(v2, v17, v18, 1);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v2) != 0), 0)) {
            v19 = (void *)v2->f0x12198_64;
            while ((*(uint32_u *)v19 & 0xe000000) != 0x2000000) {
                sub_140037a50(v19, 0, 1);
            }
            sub_140056cb0(v2, __noarg, __noarg);
        }
    }
    v20 = (struct s_1428df530_38 *)a1->f0x18_64;
    v21 = (struct s_1428df530_39 *)v20->f0x8_64;
    if ((v21->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)(v21->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b38;
        v2->f0x121a4_8 = 1;
        *(uint32_u *)local_2e = 0xffffffff;
        *(uint16_u *)&local_2e[4] = 0xffff;
        v22 = (uint64_t)local_2e;
    } else {
        if ((uint16_t)(v21->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b38;
        *(uint16_u *)&local_34[4] = v20->f0x16_16;
        *(uint32_u *)local_34 = v20->f0x12_32;
        v2->f0x121a4_8 = 1;
        v22 = (uint64_t)local_34;
    }
    sub_144dbce00(v2, 0, v21, v22, 259);
L_b38:
    v23 = (struct s_1428df530_34 *)a1->f0x58_64;
    v24 = v23->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v23->f0xc68_64 + ((uint64_t)a1->f0x1_8 << 2)) >> 15) & 0x1ff) + a1->f0x60_32) * 24;
    v2->f0x12298_64 = v24;
    v25 = *(ptr_u *)(v23->f0xc60_64 + ((uint64_t)*(uint8_t *)(v24 + 5) << 3));
    v26 = (struct s_1428df530_37 *)v2->f0x10_64;
    if (v26 != v25) {
        if (v25 == NULL || v26 == NULL) {
            v27 = 0x700002f0ff;
        } else {
            v28 = (void *)v26->f0xe8_64;
            if (v28 == NULL) {
                v29 = 4113;
            } else {
                v30 = (void *)v25->f0xe8_64;
                if (v30 == NULL) {
                    v29 = 4113;
                } else if (*(uint64_u *)v28 != *(uint64_u *)v30) {
                    v29 = 4113;
                } else if (v25->f0x108_8 != v26->f0x108_8) {
                    v29 = 4113;
                } else {
                    v29 = 0;
                }
            }
            v31 = (void *)v26->f0xf0_64;
            if (v31 == NULL) {
                v29 = v29 | 0x2022;
            } else {
                v32 = (void *)v25->f0xf0_64;
                if (v32 == NULL) {
                    v29 = v29 | 0x2022;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v32) {
                    v29 = v29 | 0x2022;
                } else if (v25->f0x109_8 != v26->f0x109_8) {
                    v29 = v29 | 0x2022;
                }
            }
            v33 = (void *)v26->f0xf8_64;
            if (v33 == NULL) {
                v29 = v29 | 0x4044;
            } else {
                v34 = (void *)v25->f0xf8_64;
                if (v34 == NULL) {
                    v29 = v29 | 0x4044;
                } else if (*(uint64_u *)v33 != *(uint64_u *)v34) {
                    v29 = v29 | 0x4044;
                } else if (v25->f0x10a_8 != v26->f0x10a_8) {
                    v29 = v29 | 0x4044;
                }
            }
            v35 = (void *)v26->f0x100_64;
            if (v35 == NULL) {
                v36 = v29 | 0x8088;
                v27 = v36 | 0x20000;
            } else {
                v37 = (void *)v25->f0x100_64;
                if (v37 == NULL) {
                    v29 = v29 | 0x8088;
                } else if (*(uint64_u *)v35 != *(uint64_u *)v37) {
                    v29 = v29 | 0x8088;
                } else if (v25->f0x10b_8 != v26->f0x10b_8) {
                    v29 = v29 | 0x8088;
                }
                v27 = v29 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v25;
        v2->f0x20_64 = v2->f0x20_64 | v27;
    }
    sub_141fb33b0(v2, a1->f0x2_16, a1->f0x10_64);
    sub_141fb3450(v2, a1->f0x6_16, a1->f0x28_64);
    v2->f0x121a4_8 = 1;
    sub_140056a20(v2, 1, 1, 1);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v2) == 0), 1)) {
        return;
    }
    v38 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v38 & 0xe000000) != 0x2000000) {
        sub_140037a50(v38, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg); return;
}

void sub_1428df9e0(struct s_1428df9e0_0 *a1)
{
    struct s_1428df9e0_34 *v1;
    struct s_1428df9e0_36 *v2;
    uint64_t v3, v6, v8, v15, v24;
    struct s_1428df9e0_37 *v4, *v5;
    void *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v25;
    struct s_1428df9e0_38 *v17;
    struct s_1428df9e0_39 *v18;
    struct s_1428df9e0_40 *v19;
    int32_t v20;
    uint32_t v21, v22, v23;
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1428df9e0_34 *)a1->f0x58_64;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)a1->f0x1_8 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v3 + 48;
    v4 = *(ptr_u *)(v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v3 + 53) << 3));
    v5 = (struct s_1428df9e0_37 *)v2->f0x10_64;
    if (v5 != v4) {
        if (v4 == NULL || v5 == NULL) {
            v6 = 0x700002f0ff;
        } else {
            v7 = (void *)v5->f0xe8_64;
            if (v7 == NULL) {
                v8 = 4113;
            } else {
                v9 = (void *)v4->f0xe8_64;
                if (v9 == NULL) {
                    v8 = 4113;
                } else if (*(uint64_u *)v7 != *(uint64_u *)v9) {
                    v8 = 4113;
                } else if (v4->f0x108_8 != v5->f0x108_8) {
                    v8 = 4113;
                } else {
                    v8 = 0;
                }
            }
            v10 = (void *)v5->f0xf0_64;
            if (v10 == NULL) {
                v8 = v8 | 0x2022;
            } else {
                v11 = (void *)v4->f0xf0_64;
                if (v11 == NULL) {
                    v8 = v8 | 0x2022;
                } else if (*(uint64_u *)v10 != *(uint64_u *)v11) {
                    v8 = v8 | 0x2022;
                } else if (v4->f0x109_8 != v5->f0x109_8) {
                    v8 = v8 | 0x2022;
                }
            }
            v12 = (void *)v5->f0xf8_64;
            if (v12 == NULL) {
                v8 = v8 | 0x4044;
            } else {
                v13 = (void *)v4->f0xf8_64;
                if (v13 == NULL) {
                    v8 = v8 | 0x4044;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v13) {
                    v8 = v8 | 0x4044;
                } else if (v4->f0x10a_8 != v5->f0x10a_8) {
                    v8 = v8 | 0x4044;
                }
            }
            v14 = (void *)v5->f0x100_64;
            if (v14 == NULL) {
                v15 = v8 | 0x8088;
                v6 = v15 | 0x20000;
            } else {
                v16 = (void *)v4->f0x100_64;
                if (v16 == NULL) {
                    v8 = v8 | 0x8088;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v16) {
                    v8 = v8 | 0x8088;
                } else if (v4->f0x10b_8 != v5->f0x10b_8) {
                    v8 = v8 | 0x8088;
                }
                v6 = v8 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v4;
        v2->f0x20_64 = v2->f0x20_64 | v6;
    }
    v17 = (struct s_1428df9e0_38 *)a1->f0x20_64;
    v18 = (struct s_1428df9e0_39 *)v17->f0x8_64;
    if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_28[4] = v17->f0x1c_16;
        *(uint32_u *)local_28 = v17->f0x18_32;
        v2->f0x121a4_8 = 1;
        sub_144dbce00(v2, 0, v18, local_28, 259);
        v17 = (struct s_1428df9e0_38 *)a1->f0x20_64;
    }
    sub_141fb33b0(v2, a1->f0x2_16, v17);
    sub_141fb3450(v2, a1->f0x8_16, a1->f0x38_64);
    sub_141fb3450(v2, a1->f0xa_16, a1->f0x48_64);
    v19 = (struct s_1428df9e0_40 *)a1->f0x50_64;
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        v20 = v19->f0x50_32;
        if (v20 < 0 && (((*(uint32_u *)&g_14a9437ac << 4) ^ v20) & 0x7ffffff0) != 0) {
            v21 = (uint32_t)sub_144f244b0((uint8_t)v19->f0x54_32, (uint32_t)(v20 + 1) & 0xf);
            v22 = atomic_cas32((uint64_t)&v19->f0x50_32, (uint32_t)v20, v21);
            v23 = v21;
        } else {
            v23 = v20;
        }
        v24 = sub_144f244b0((uint8_t)v19->f0x54_32, v23 & 0xf);
        sub_141fb3450(v2, a1->f0xc_16, *(uint64_u *)((void *)v19 + ((uint64_t)(uint32_t)v24 << 3) + 88));
    }
    v2->f0x121a4_8 = 1;
    sub_140056a20(v2, 1, 1, 1);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v2) == 0), 1)) {
        return;
    }
    v25 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v25 & 0xe000000) != 0x2000000) {
        sub_140037a50(v25, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg); return;
}

int8_t sub_1428dfcd0(uint32_t a1)
{
    bool v1;

    v1 = sub_1428dfd70(a1) != 0;
    return v1;
}

void sub_1428dfcf0(struct s_1428dfcf0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint128_t v4;
    uint8_t local_54[28];

    v1 = a6;
    v2 = a7;
    v3 = a5;
    sub_14157eda0(a1, 14, a2);
    *(uint128_u *)&local_54[12] = *(uint128_u *)a4;
    a1->f0x0_32 = a3;
    v4 = *(uint128_u *)&local_54[12];
    *(uint128_u *)((void *)a1 + 4) = *(uint128_u *)local_54;
    *(uint128_u *)((void *)a1 + 16) = v4;
    a1->f0x20_32 = v3;
    a1->f0x24_8 = v1;
    a1->f0x25_32 = v2;
    return;
}

void *sub_1428dfd70(uint32_t a1)
{
    uint32_t v1, v3, v5, v8;
    uint64_t v2, v4;
    uint8_t v6;
    void *v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14ab76128;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint64_u *)&g_14ab76130;
    v3 = v1 - 1;
    v4 = v3 & a1;
    v5 = *(uint32_u *)(v2 + (v4 << 3));
    v6 = v5 != 0;
    if (((v5 == a1) | (v5 == 0)) == 0) {
        v7 = (void *)(v2 + 8);
        do {
            v4 = (uint32_t)(((uint64_t)v7 + (v4 << 3) - v2) >> 3) & v3;
            v8 = *(uint32_u *)(v2 + (v4 << 3));
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != a1);
    }
    if (v6 != 0) {
        return (void *)((uint64_t)*(uint32_u *)(v2 + (v4 << 3) + 4) * 48 + *(uint64_u *)&g_14ab76118);
    }
    return NULL;
}

int8_t sub_1428dfdf0(struct s_1428dfdf0_0 *a1, uint32_t a2)
{
    return sub_140590f90(*(uint32_u *)(a1->f0x60_64 + (uint64_t)a2 * 108 + 16));
}

int8_t sub_1428dfe10(struct s_1428dfe10_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a2 * 144;
    return sub_140005970((v1 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x80_64 + v1));
}

int8_t sub_1428dfe30(struct s_1428dfe30_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    return sub_140005970(((v1 * 5) & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x90_64 + v1 * 20));
}

int8_t sub_1428dfe50(struct s_1428dfe50_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    return sub_140005970(((v1 * 3) & 0xffffffffffffff00) | *(uint8_t *)(a1->f0xb0_64 + v1 * 12));
}

int8_t sub_1428dfe70(struct s_1428dfe70_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1->f0xc0_64 + ((uint64_t)a2 << 4);
    return sub_1428dff90(*(uint32_u *)(v1 + 8), *(uint8_t *)(v1 + 12));
}

int8_t sub_1428dfe90(struct s_1428dfe90_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a2 * 52;
    return sub_140005970((v1 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0xd0_64 + v1));
}

uint64_t sub_1428dfeb0(struct s_1428dfeb0_0 *a1, uint32_t a2)
{
    return sub_1428dff20((uint64_t)a2 * 96 + a1->f0xe0_64);
}

int8_t sub_1428dfed0(struct s_1428dfed0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    return sub_140005970(((v1 * 3) & 0xffffffffffffff00) | *(uint8_t *)(a1->f0xf0_64 + v1 * 12));
}

int8_t sub_1428dfef0(struct s_1428dfef0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a1->f0x110_64 + ((uint64_t)a2 << 3);
    return sub_1428dff10(*(uint8_t *)v1, *(uint32_u *)(v1 + 4));
}

int8_t sub_1428dff10(uint8_t a1, float a2)
{
    return (a2 > 0.0f) & a1;
}

uint64_t sub_1428dff20(struct s_1428dff20_0 *a1)
{
    uint64_t v1;

    if (a1->f0x0_8 != 1) {
        v1 = 0;
    } else if (((uint8_t)(v_fcmp_olt32x4(0, (uint128_t)a1->f0x4_32) | v_fcmp_olt32x4(0, (uint128_t)a1->f0x8_32)) & 1) == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(v_fcmp_olt32x4(0, (uint128_t)a1->f0x10_32) | v_fcmp_olt32x4(0, (uint128_t)a1->f0x14_32)) & ((uint32_t)v_fcmp_olt32x4(0, (uint128_t)a1->f0x1c_32) | (uint32_t)v_fcmp_olt32x4(0, (uint128_t)a1->f0x20_32));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_1428dff90(float a1, uint8_t a2)
{
    return (a1 > 0.0f) & a2;
}

int32_t sub_1428dffa0(void *a1)
{
    struct s_1428dffa0_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v5;

    v1 = *(ptr_u *)a1;
    if (v1->f0x11c_32 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        v4 = 0;
        do {
            ((void (*)(FD_ANYARGS))sub_1405dd3c0)(v1, (uint32_t)v3,   &v5);
            v1 = *(ptr_u *)a1;
            if ((uint8_t)v5 != 0) {
                v6 = (uint32_t)sub_145321620(v1->f0x120_64 + v4);
                v2 = v2 <= v6 ? v6 : v2;
            }
            v3 = v3 + 1;
            v4 = v4 + 128;
        } while (v3 < v1->f0x11c_32);
    }
    return v2;
}

void *sub_1428e0010(uint32_t a1)
{
    uint64_t v1;
    struct s_1428e0010_32 *v2;

    v1 = sub_145180c30();
    v2 = *(ptr_u *)&g_14ab76268;
    if ((((void *)v2 == &g_14ab76270) | ((int32_t)v1 < 1)) == 0) {
        do {
            if (*(uint32_u *)*(uint64_u *)v2->f0x0_64 == a1) {
                return (void *)v2;
            }
            v2 = (struct s_1428e0010_32 *)v2->f0x108_64;
        } while ((void *)v2 != &g_14ab76270);
    }
    return NULL;
}

void sub_1428e0070(struct s_1428e0070_0 *a1, void *a2, float a3)
{
    void *v1;

    v1 = (void *)a1 + 48;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)v1;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    a1->f0xc_32 = as_u32(a3);
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)v1;
    a1->f0x44_32 = 0x41490fdb;
    a1->f0x50_8 = 1;
    a1->f0x4c_32 = 0x3e19999a;
    return;
}

void sub_1428e00b0(struct s_1428e00b0_0 *a1, uint32_t a2, uint32_t a3, float a4)
{
    sub_14157eda0(a1, 10, a2);
    a1->f0x0_32 = a3;
    a1->f0x4_32 = as_u32(a4);
    return;
}

void sub_1428e00f0(struct s_1428e00f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint32_t a7)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    sub_14157eda0(a1, 2, a2);
    a1->f0x0_32 = a3;
    a1->f0x4_32 = a4;
    a1->f0x8_32 = v3;
    a1->f0xc_8 = v1;
    a1->f0x10_32 = v2;
    return;
}

void sub_1428e0150(struct s_1428e0150_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_14157eda0(a1, 4, a2);
    a1->f0x0_32 = a3;
    return;
}

void sub_1428e0180(void)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;

    v1 = *(ptr_u *)&g_1476597b8;
    v2 = *(uint32_u *)&g_1476597b4;
    if (v2 != 0) {
        v3 = v1 + 32;
        v4 = (uint64_t)v2 * 1072;
        do {
            *(uint32_u *)(v3 - 28) = 0;
            v5 = v3 - 16;
            v6 = *(ptr_u *)v5;
            if (((v6 == NULL) | (v3 == v6)) == 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v3 - 32) = 64;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 1072;
            v4 = v4 - 1072;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_1476597b8;
    }
    *(uint32_u *)&g_1476597b4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476597b0 = 0;
    *(uint64_u *)&g_1476597b8 = 0;
    *(uint32_u *)&g_147658b94 = 0;
    v7 = *(uint64_u *)&g_147658ba0;
    if (((v7 == 0) | (v7 == (uint64_t)&g_147658bb0)) == 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_147658b90 = 64;
    *(uint64_u *)&g_147658ba0 = 0;
    *(uint32_u *)&g_147658b84 = 0;
    v8 = *(uint64_u *)&g_147658b88;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_147658b80 = 0;
    *(uint64_u *)&g_147658b88 = 0;
    return;
}

int8_t sub_1428e0290(uint64_t a1)
{
    struct s_1428e0290_32 *v1;
    uint64_t v2, v6, v7, v8, v12, v13;
    uint32_t v3, v4, v5, v9, v10, v15;
    void *v11, *v14;
    uint8_t v16;

    v1 = *(ptr_u *)&g_14abb6918;
    v3 = *(uint32_u *)&g_147b942bc;
    v2 = *(uint64_u *)&g_147b942c0;
    v4 = (uint32_t)((a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v5 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    if (v3 != 0) {
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        do {
            if (*(uint32_u *)(v2 + v7) == v5) {
                return 0;
            }
            v7 = v7 + 4;
        } while (v6 != v7);
    }
    if (v3 != *(uint32_u *)&g_147b942b8) {
        v8 = v3;
    } else {
        v9 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v2 = sub_144d9c140(4, (uint64_t)v9 << 2);
        v10 = *(uint32_u *)&g_147b942bc;
        v11 = *(ptr_u *)&g_147b942c0;
        if (v10 != 0) {
            v12 = (uint64_t)v10 << 2;
            v13 = 0;
            do {
                v14 = (void *)(v2 + v13);
                if (v14 != NULL) {
                    *(uint32_u *)v14 = *(uint32_u *)(v11 + v13);
                }
                v13 = v13 + 4;
            } while (v12 != v13);
        }
        if (v11 == NULL) {
            v8 = v10;
        } else {
            sub_144d9c130(v11);
            v8 = *(uint32_u *)&g_147b942bc;
        }
        *(uint64_u *)&g_147b942c0 = v2;
        *(uint32_u *)&g_147b942b8 = v9;
    }
    v15 = v8 + 1;
    *(uint32_u *)&g_147b942bc = v15;
    v16 = 1;
    if (v2 == 0) {
        return v16;
    }
    *(uint32_u *)(v2 + ((uint64_t)(uint32_t)v8 << 2)) = v5;
    return v16;
}

int8_t sub_1428e0390(uint64_t a1)
{
    struct s_1428e0390_32 *v1;
    uint32_t v2, v4, v7, v8;
    void *v3, *v6, *v9;
    uint64_t v5;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(ptr_u *)&g_147b942c0;
    v4 = *(uint32_u *)&g_147b942bc;
    v5 = (uint64_t)v4 << 2;
    v6 = v3 + v5;
    if (v4 != 0) {
        v7 = v2 & 0x1ffff;
        v8 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
        while (*(uint32_u *)v3 != v8) {
            if (v5 == 4) {
                v3 = v6;
                break;
            }
            v3 = v3 + 4;
            v5 = v5 - 4;
        }
    }
    if (v3 != v6) {
        v9 = v3 + 4;
        if (v9 != v6) {
            memmove(v3, v9, (((uint64_t)v6 - (uint64_t)v3 - 8) & 0xfffffffffffffffc) + 4);
        }
        *(uint32_u *)&g_147b942bc = v4 - 1;
    }
    return v3 != v6;
}

void sub_1428e0440(void)
{
    uint8_t v1, v2, v5, v6, v13, v20, v25, v54, v57, v60, v63;
    uint32_t v3, v10, v14, v16, v17, v21, v23, v24, v29, v33, v34, v42, v45, v46, v50, v52, v93, v97,
        v98, v99, v103, v104, v106;
    struct s_1428e0440_34 *v4;
    struct s_1428e0440_37 *v7;
    void *v8, *v37, *v41, *v47, *v48, *v92, *v105;
    struct s_1428e0440_38 *v9;
    struct s_1428e0440_40 *v11;
    float v12, v51, v66, v67, v76, v77, v79, v81, v82, v83, v84, v87, v88;
    uint64_t v15, v22, v27, v28, v31, v32, v38, v43, v90, v91, v94, v95, v100, v101;
    struct s_1428e0440_41 *v18;
    uint128_t v19, v26, v30, v36, v49, v69, v70, v71, v72, v73, v74, v75, v78, v80, v85, v86, v89, v107,
        v108;
    int32_t v35, v40, v53, v56, v59, v62;
    int64_t v39, v55, v58, v61, v64;
    struct s_1428e0440_42 *v44;
    bool v65, v68;
    struct s_1428e0440_43 *v96;
    struct s_1428e0440_44 *v102;
    uint8_t local_172;
    uint8_t local_171;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    sub_141fb34f0();
    if (*(uint8_t *)&g_147658b74 == 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_147b942cc == 0), 0)) {
        v1 = (uint8_t)sub_1458fd300();
        *(uint8_t *)&g_147b942cc = v1;
        v2 = v1 & *(uint8_t *)&g_147658b74;
        *(uint8_t *)&g_147658b74 = v2;
        if (v2 == 1) {
            v3 = *(uint32_u *)&g_147658b84;
            if (v3 != 0) {
                sub_145c1aa30(v3);
            }
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147b942d4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147b942d4);
        if (*(uint32_u *)&g_147b942d4 == -1) {
            *(uint32_u *)&g_147b942d0 = *(uint32_u *)&g_147658b84;
            sub_1455db934(&g_147b942d4);
        }
    }
    v4 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        return;
    }
    sub_1412ebd70(v4);
    sub_144f2b0e0(&local_f8);
    v5 = *(uint8_t *)&g_1476597c0;
    if (*(uint64_u *)(sub_145073c10() + 2320) == 0) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)(sub_145073c10() + 2320);
        v6 = (*(uint8_t *)(((v7->f0x29c_8 & 2) == 0 ? (uint64_t)v7 + 32 : (uint64_t)v7 + 208) + 164) & 0xc) != 0;
    }
    *(uint8_t *)&g_1476597c0 = v6;
    v8 = (void *)sub_144e76200();
    local_172 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 30))(v8);
    v9 = (struct s_1428e0440_38 *)sub_144e74840();
    if (__builtin_expect(!!(v9->f0x25e_8 != 0 || v9->f0x258_32 == 3), 0)) {
        v10 = 0;
    } else {
        v10 = *(uint32_u *)(sub_144e74840() + 784) == 2;
    }
    v11 = (struct s_1428e0440_40 *)sub_140a8a5a0(v4);
    local_170 = (uint64_t)v4;
    if (v11 == NULL) {
        v12 = 1.0f;
    } else {
        v13 = v11->f0xa9_8 & 2;
        v14 = *(uint32_u *)((void *)v11 + ((uint64_t)(v13 == 0) << 2) + 224);
        v15 = sub_144dc06d0(v14, *(uint32_u *)&g_14a943768);
        if (v13 != 0) {
            v16 = (uint32_t)v15 - 200;
            if ((uint32_t)v15 < 200) {
                v12 = (float)(int64_t)(uint64_t)-v16 * 0.005f;
            } else {
                v12 = 0.0f;
            }
            v4 = (struct s_1428e0440_34 *)local_170;
        } else {
            v4 = (struct s_1428e0440_34 *)local_170;
            if (v14 == 0) {
                v12 = 1.0f;
            } else {
                v17 = (uint32_t)v15 - 200;
                if ((uint32_t)v15 > 199) {
                    v12 = 1.0f;
                } else {
                    v12 = f32_fma((float)(int32_t)-v17, -0.005f, 1.0f);
                }
            }
        }
    }
    v18 = (struct s_1428e0440_41 *)sub_14504fd10(v4);
    if (v18 == NULL) {
        v19 = 0x3f800000;
    } else {
        v20 = v18->f0xa9_8 & 2;
        v21 = *(uint32_u *)((void *)v18 + ((uint64_t)(v20 == 0) << 2) + 224);
        v22 = sub_144dc06d0(v21, *(uint32_u *)&g_14a943768);
        if (v20 != 0) {
            v23 = (uint32_t)v22 - 200;
            if ((uint32_t)v22 < 200) {
                v19 = insert128(__clobbered_xmm1, as_u32((float)(int64_t)(uint64_t)-v23 * 0.005f), 0, 32);
            } else {
                v19 = 0;
            }
            v4 = (struct s_1428e0440_34 *)local_170;
        } else {
            v4 = (struct s_1428e0440_34 *)local_170;
            if (__builtin_expect(!!(v21 == 0), 1)) {
                v19 = 0x3f800000;
            } else {
                v24 = (uint32_t)v22 - 200;
                if (__builtin_expect(!!((uint32_t)v22 > 199), 1)) {
                    v19 = 0x3f800000;
                } else {
                    v19 = insert128(0x3f800000, as_u32(f32_fma((float)(int32_t)-v24, -0.005f, 1.0f)), 0, 32);
                }
            }
        }
    }
    v25 = v5 | v6;
    if (*(uint32_u *)&g_147658b84 != 0) {
        if ((local_172 | (uint8_t)v10) == 0) {
            v26 = insert128(v19, as_u32(as_f32((uint32_t)v19) * v12), 0, 32);
            v27 = 0;
            v28 = 0;
            do {
                v29 = *(uint32_u *)&g_147b942d8;
                if (v27 < v29) {
                    v30 = v19;
                    goto continue_b37;
                }
                if (v27 < v29 + *(uint32_u *)&g_147b942dc) {
                    v30 = v26;
                } else {
                    v30 = v19;
                }
            continue_b37:
                sub_145478360(*(uint64_u *)&g_147658b88 + v28, insert128(v30, as_u32(as_f32((uint32_t)v30) * *(float_u *)&g_147658b7c), 0, 32));
                v27 = v27 + 1;
                v28 = v28 + 144;
            } while (v27 < *(uint32_u *)&g_147658b84);
        } else {
            v31 = 0;
            v32 = 0;
            do {
                sub_145478360(*(uint64_u *)&g_147658b88 + v31, 0.0);
                v32 = v32 + 1;
                v31 = v31 + 144;
            } while (v32 < *(uint32_u *)&g_147658b84);
        }
    }
    v33 = *(uint32_u *)&g_14a02cf90;
    local_168 = v10;
    local_171 = v25;
    *(uint32_u *)&g_147658b78 = v33;
    if (v25 != 0) {
        v34 = 0;
    } else {
        v34 = *(uint32_u *)&g_14a943768;
    }
    *(uint32_u *)&g_147658b70 = v34;
    *(uint32_u *)&g_147658b94 = 0;
    sub_1402eafd0();
    sub_140fd6250(v4);
    sub_1428e0e20();
    local_160 = (uint32_t)sub_1402eb050();
    v35 = *(uint32_u *)&g_147b942d0;
    if (v35 >= 1) {
        v36 = local_f8;
        v37 = *(ptr_u *)&g_147658b88;
        local_164 = as_u32(v12);
        *(uint128_t *)&local_158[16] = v36;
        v38 = 0;
        v39 = 0;
        v40 = v35;
        do {
            v41 = v37 + v38;
            v42 = *(uint32_u *)(v41 + 128);
            v43 = (uint64_t)v42 & 0x1ffff;
            if (v43 == 0x1ffff) goto continue_b84;
            v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
            if (v44 == NULL) goto continue_b84;
            v45 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
            if (((v45 >> 17) & 0x3ff) != v42 >> 22) goto continue_b84;
            v46 = v44->f0x30_32;
            if ((v45 & v46) != v46) goto continue_b84;
            v47 = (void *)v44->f0x0_64;
            if (v47 == NULL) goto continue_b84;
            v48 = v47 + (uint32_t)v43 * v44->f0x8_32;
            local_128 = *(uint128_t *)(v48 + 112);
            sub_144dc3790(&local_128, local_158);
            v49 = *(uint128_t *)local_158;
            v50 = v4->f0xa4_32;
            local_15c = *(uint32_u *)&local_158[8];
            if ((~v50 & 0x7ffe) == 0) {
                v51 = 1.0f;
            } else {
                v52 = v4->f0xa0_32;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v52, v52 >> 16) == 0) {
                    v51 = 1.0f;
                } else if ((uint8_t)sub_1408087c0(*(uint32_u *)(v48 + 160), *(uint32_u *)(v48 + 164), v52, v50, 1) == 0) {
                    v51 = 0.5f;
                } else {
                    v51 = 1.0f;
                }
            }
            v53 = *(uint32_u *)&g_147b942e4;
            if (__builtin_expect(!!(v53 == 0), 0)) {
                v54 = 0;
            } else {
                v55 = *(int32_u *)&g_147b942e0;
                if (__builtin_expect(!!(v39 >= v55), 0)) {
                    v54 = v39 < v55 + v53;
                } else {
                    v54 = 0;
                }
            }
            v56 = *(uint32_u *)&g_147b942dc;
            if (v56 == 0) {
                v57 = 0;
            } else {
                v58 = *(int32_u *)&g_147b942d8;
                if (v39 >= v58) {
                    v57 = v39 < v58 + v56;
                } else {
                    v57 = 0;
                }
            }
            v59 = *(uint32_u *)&g_147b942ec;
            if (v59 == 0) {
                v60 = 0;
            } else {
                v61 = *(int32_u *)&g_147b942e8;
                if (v39 >= v61) {
                    v60 = v39 < v61 + v59;
                } else {
                    v60 = 0;
                }
            }
            v62 = *(uint32_u *)&g_147b942f4;
            if (v62 == 0) {
                v63 = 0;
            } else {
                v64 = *(int32_u *)&g_147b942f0;
                if (v39 >= v64) {
                    v63 = v39 < v64 + v62;
                } else {
                    v63 = 0;
                }
            }
            v65 = v54 != 0;
            if (v65) {
                v66 = 1600.0f;
            } else {
                v66 = 11025.0f;
            }
            if (v65) {
                v67 = 0.05f;
            } else {
                v67 = 0.1f;
            }
            v68 = v60 != 0;
            if (__builtin_expect(!!(v68), 0)) {
                v66 = 1000000.0f;
            }
            if (v57 != 0) {
                v67 = 0.1f;
                v66 = 42025.0f;
            }
            if (v68) {
                v67 = 0.2f;
            }
            v69 = v_fsub32x4(v49, *(uint128_u *)&local_158[16]);
            v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = rsqrtps(v72);
            v74 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73);
            v75 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v72)), 0, 32) & insert128(v74, as_u32(as_f32((uint32_t)v74) * as_f32((uint32_t)v72)), 0, 32);
            if (__builtin_expect(!!(((v57 | v60) & 1) != 0), 0)) {
                v76 = 1.0f;
            } else {
                v76 = as_f32((uint32_t)sub_140d2bd90(v48, v75));
            }
            v4 = (struct s_1428e0440_34 *)local_170;
            if (__builtin_expect(!!(v63 == 0), 0)) {
                v77 = 1.0f;
            } else {
                local_138 = v49;
                v77 = as_f32((uint32_t)sub_141fb3900(&local_138, v4));
            }
            ((void (*)(FD_ANYARGS))sub_1404f4d40)(v48, local_160,   &v78);
            if (v54 == 0) {
                v79 = 1.0f;
            } else {
                ((void (*)(FD_ANYARGS))sub_1428e1880)(  &v80);
                v79 = as_f32((uint32_t)v80);
            }
            v81 = as_f32(rsqrtss(as_u32(v66)));
            v82 = f32_fma(v81 * 0.5f * f32_fma(v81, v66 * v81, -3.0f), as_f32((uint32_t)v75) * 1.1764705f, 1.1764705f);
            v83 = f32_fma(v67, *(float_u *)(v41 + 140), as_f32((uint32_t)~(int32_t)-(int32_t)(v82 < 0.0f) & as_u32(f32_min_x86(1.0f, v82))));
            v84 = as_f32((uint32_t)v78) * (v77 * (v51 * v76) * v79) * as_f32((uint32_t)~(int32_t)-(int32_t)(v83 < 0.0f) & as_u32(f32_min_x86(1.0f, v83)));
            sub_1451fccf0(&local_108);
            v85 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v74, v69), local_108), 0, 0, 1, 2, 7);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
            v88 = v87 + v87;
            *(float_u *)&local_158[8] = as_f32((uint32_t)~(int32_t)-(int32_t)(v88 < 0.0f) & as_u32(f32_min_x86(1.0f, v88) * 2.5f)) + as_f32(local_15c);
            local_118 = *(uint128_t *)local_158;
            sub_1428e0070(v41, &local_118, v84);
            v40 = *(uint32_u *)&g_147b942d0;
            v37 = *(ptr_u *)&g_147658b88;
            v12 = as_f32(local_164);
        continue_b84:
            v39 = v39 + 1;
            v38 = v38 + 144;
        } while (v39 < v40);
    }
    if (local_171 == 0 || *(uint32_u *)&g_147658b84 == 0) {
        return;
    }
    v89 = insert128(v19, as_u32(as_f32((uint32_t)v19) * v12), 0, 32);
    local_172 = local_172 | (uint8_t)local_168;
    v90 = 0;
    v91 = 0;
    do {
        v92 = (void *)(*(uint64_u *)&g_147658b88 + v90);
        sub_140b2c7d0(v92 + 64);
        v93 = *(uint32_u *)(v92 + 128);
        v94 = (uint64_t)v93 & 0x1ffff;
        if (__builtin_expect(!!(v94 == 0x1ffff), 1)) {
            v95 = 0;
        } else {
            v96 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v93 >> 17) & 0x1f) << 3));
            if (v96 == NULL) {
                v95 = 0;
            } else {
                v97 = *(uint32_u *)(v96->f0x28_64 + (v94 << 2));
                v98 = v96->f0x30_32;
                v95 = (((v93 >> 22) ^ ((v97 >> 17) & 0x3ff)) | ((v97 & v98) ^ v98)) != 0 ? 0 : v96->f0x8_32 * (uint32_t)v94 + v96->f0x0_64;
            }
        }
        v99 = *(uint32_u *)(v92 + 132);
        v100 = (uint64_t)v99 & 0x1ffff;
        if (v100 == 0x1ffff) {
            v101 = 0;
        } else {
            v102 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v99 >> 17) & 0x1f) << 3));
            if (v102 == NULL) {
                v101 = 0;
            } else {
                v103 = *(uint32_u *)(v102->f0x28_64 + (v100 << 2));
                v104 = v102->f0x30_32;
                v101 = (((v99 >> 22) ^ ((v103 >> 17) & 0x3ff)) | ((v103 & v104) ^ v104)) != 0 ? 0 : v102->f0x8_32 * (uint32_t)v100 + v102->f0x0_64;
            }
        }
        if (v95 != v101) {
            v105 = v92 + 16;
            if (*(float_u *)v105 > 0.0f) {
                *(uint32_u *)v105 = 0x38d1b717;
            }
        }
        v106 = *(uint32_u *)&g_147b942d8;
        if (v91 < v106) {
            v107 = v19;
        } else if (v91 < v106 + *(uint32_u *)&g_147b942dc) {
            v107 = v89;
        } else {
            v107 = v19;
        }
        if (local_172 != 0) {
            v108 = 0;
        } else {
            v108 = insert128(v107, as_u32(as_f32((uint32_t)v107) * *(float_u *)&g_147658b7c), 0, 32);
        }
        sub_145478360(v92, v108);
        v91 = v91 + 1;
        v90 = v90 + 144;
    } while (v91 < *(uint32_u *)&g_147658b84);
    return;
}

void sub_1428e0e20(void)
{
    uint32_t v1, v6, v11, v12, v26, v29, v30, v34, v35, v53, v74, v75, v77, v78, v79, v80, v81, v82, v84,
        v88, v97, v100, v101, v105, v110, v113, v116, v117, v121;
    struct s_1428e0e20_32 *v2, *v8;
    uint64_t v3, v9, v10, v27, v31, v32, v33, v36, v37, v40, v41, v45, v46, v50, v51, v55, v56, v61, v65,
        v66, v68, v70, v71, v76, v83, v85, v87, v90, v91, v92, v93, v94, v95, v98, v103, v106, v107, v111,
        v112, v114, v118, v122;
    bool v4, v21, v44, v86;
    uint128_t v5, v13, v16, v17, v18, v19, v25, v54, v59;
    uint8_t v7, v102, v119;
    float v14, v15, v22, v23, v24, v38, v39, v42, v43, v47, v48, v49, v52;
    int32_t v20;
    struct s_1428e0e20_33 *v28;
    v256_t v57, v58, v60, v63, v64, v67, v69, v72, v73;
    void *v62, *v89, *v109;
    struct s_1428e0e20_34 *v96;
    struct s_1428e0e20_35 *v99;
    struct s_1428e0e20_36 *v104;
    struct s_1428e0e20_37 *v108;
    struct s_1428e0e20_38 *v115;
    struct s_1428e0e20_39 *v120;
    uint8_t local_198[160];
    uint8_t local_f8[96];

    v1 = *(uint32_u *)&g_147658b94;
    v2 = *(ptr_u *)&g_147658ba0;
    *(v256_u *)&local_198[128] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_198[80] = 0;
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
    v3 = (uint64_t)v1 * 48 + (uint64_t)v2;
    v4 = v1 == 0;
    if (__builtin_expect(!!(v4), 1)) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = v2;
        v7 = 0;
        do {
            v9 = (uint64_t)local_198 + ((int64_t)*(int32_u *)(g_1462feb70 + ((int64_t)(int32_t)v8->f0x0_32 << 2)) << 2) + 80;
            *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
            v7 = (v7 & 1) | v8->f0x25_8;
            v8 = (void *)v8 + 48;
        } while ((uint64_t)v8 != v3);
        v10 = *(uint64_u *)&local_198[80];
        v6 = *(uint32_u *)&local_198[88];
        v11 = *(uint32_u *)&local_198[92];
        if (v11 != 0) {
            v12 = v11;
            v13 = 0;
            goto L_b5;
        }
        v5 = v10;
    }
    v14 = (float)(int64_t)(uint64_t)(uint32_t)(v5 >> 32);
    v15 = (float)(int64_t)(uint64_t)(uint32_t)v5;
    v16 = v6 == 0 ? (v14 > v15 * 1.5f ? 2 : (uint32_t)(v15 > v14 * 1.5f)) : 2 - (uint32_t)((uint32_t)(v5 >> 32) < (uint32_t)v5);
    v17 = v_eq32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), 0x200000001);
    v18 = v6 != 0;
    v19 = v_select32x4(v17, u128(0x100000001, 0x100000001), u128(0x200000002, 0x200000002));
    v12 = 0;
    v13 = v_umin32x4(v5, v_select32x4(v_shl32x4(v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0) | ~v_shuffle32x4(v17, v17, 0, 1, 1, 1), 31), v_shuffle32x4(v19, v19, 1, 0, 6, 7), u128(0x300000003, 0x300000003)));
    v10 = v5;
L_b5:
    v20 = v12 < 2 ? v12 : 2;
    v21 = v6 != 0;
    if (__builtin_expect(!!(v21), 0)) {
        v22 = 1.0f;
    } else {
        v22 = 0.0f;
    }
    if (v21) {
        v23 = (float)(int64_t)(uint64_t)v6 / v22;
    } else {
        v23 = 0.0f;
    }
    if (v12 == 0) {
        v24 = 0.0f;
    } else {
        v24 = (float)(int64_t)(uint64_t)v12 / (float)v20;
    }
    *(uint32_u *)&local_198[32] = v13;
    *(uint32_u *)&local_198[36] = (uint32_t)(v13 >> 32);
    *(uint32_u *)&local_198[40] = v21;
    *(uint32_u *)&local_198[44] = v20;
    *(uint64_u *)&local_198[64] = ~(uint64_t)v_eq32x4(v13, 0) & (uint64_t)v_fdiv32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v10) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v13) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    *(float_u *)&local_198[72] = v23;
    *(float_u *)&local_198[76] = v24;
    if (__builtin_expect(!!(v4), 0)) {
        v25 = 0;
    } else {
        v25 = 0;
        for (;;) {
            v26 = v2->f0x4_32;
            v27 = (uint64_t)v26 & 0x1ffff;
            if (v27 != 0x1ffff) {
                v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
                if (__builtin_expect(!!(v28 != NULL), 1)) {
                    v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                    if (((v29 >> 17) & 0x3ff) == v26 >> 22 && (v30 = v28->f0x30_32, (v29 & v30) == v30)) {
                        v31 = v28->f0x0_64;
                        if (v31 != 0) {
                            v32 = (uint32_t)v27 * v28->f0x8_32;
                            v33 = *(int32_u *)(g_1462feb70 + ((int64_t)(int32_t)v2->f0x0_32 << 2));
                            v34 = *(uint32_u *)(local_198 + (v33 << 2) + 32);
                            if (v34 == 1) {
                                v35 = 0;
                            } else {
                                if (v34 == 0) goto L_b38;
                                if (__builtin_expect(!!(v7 == 0), 0)) {
                                    v36 = (uint64_t)local_198 + v33 * 12 + 112;
                                    v37 = 1;
                                    v35 = 0;
                                    for (;;) {
                                        v38 = *(float_u *)(v36 + (v37 << 2));
                                        if (v38 != 0.0f) {
                                            v39 = *(float_u *)(v36 + ((uint64_t)v35 << 2));
                                            if (__builtin_expect(!!(v39 != 0.0f && v38 > v39), 0)) {
                                                v35 = v37;
                                            }
                                        } else {
                                            v35 = v37;
                                        }
                                        v37 = v37 + 1;
                                        if (v34 == v37) break;
                                    }
                                } else if (v2->f0x25_8 != 0) {
                                    v40 = (uint64_t)local_198 + v33 * 12 + 112;
                                    v41 = 1;
                                    v35 = 0;
                                    for (;;) {
                                        v42 = *(float_u *)(v40 + (v41 << 2));
                                        if (__builtin_expect(!!(0.0f > v42), 1)) {
                                            v35 = v41;
                                            break;
                                        }
                                        v43 = *(float_u *)(v40 + ((uint64_t)v35 << 2));
                                        if (0.0f > v43) break;
                                        if (v42 != 0.0f) {
                                            v44 = f32_unordered(v43, 0.0f);
                                            if ((f32_lessgreater(v43, 0.0f) || v44) && v42 > v43) {
                                                v35 = v41;
                                            }
                                        } else {
                                            v35 = v41;
                                        }
                                        v41 = v41 + 1;
                                        if (v34 == v41) break;
                                    }
                                } else {
                                    v45 = (uint64_t)local_198 + v33 * 12 + 112;
                                    v46 = 1;
                                    v35 = 0;
                                    do {
                                        v47 = *(float_u *)(v45 + (v46 << 2));
                                        if (v47 != 0.0f) {
                                            v48 = *(float_u *)(v45 + ((uint64_t)v35 << 2));
                                            if (v48 == 0.0f || !(v47 > v48)) goto continue_b31;
                                        }
                                        v35 = v46;
                                    continue_b31:
                                        v46 = v46 + 1;
                                    } while (v34 != v46);
                                }
                            }
                            v49 = v2->f0x20_f32;
                            if (v2->f0x25_8 != 0) {
                                v49 = f32_fma(v49, 0.001f, -100.0f);
                            }
                            v50 = v35;
                            v51 = (uint64_t)local_198 + v33 * 12 + 112 + (v50 << 2);
                            v52 = *(float_u *)v51;
                            if (v52 != 0.0f && !(v52 > v49)) {
                                v25 = (uint128_t)as_u32(v52);
                            } else {
                                *(float_u *)v51 = v49;
                                *(uint64_u *)(local_198 + v33 * 24 + 160 + (v50 << 3)) = v31 + v32;
                                v25 = (uint128_t)as_u32(v52);
                            }
                        }
                    }
                }
            }
        L_b38:
            v2 = (void *)v2 + 48;
            if ((uint64_t)v2 == v3) break;
        }
    }
    v53 = *(uint32_u *)&g_147658b84;
    if (v53 != 0) {
        v54 = v_eq32x4(v25, v25);
        v55 = (uint64_t)v53 * 144 - 144;
        v56 = (v55 / 144 + 8) & 0xfffffffffffffff8;
        v57 = zext256_64(mulhi_u64(v55, 0xe38e38e38e38e38f));
        v58 = v_lshr64x4(v_shuffle64x4(v57, v57, 0, 0, 0, 0), 7);
        v59 = trunc128_256(v58) | u128(0x8000000000000000, 0x8000000000000000);
        v60 = or256(v58, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v61 = 0;
        v62 = (void *)(*(uint64_u *)&g_147658b88 + 1140);
        do {
            v63 = v_shuffle64x4(zext256_64(v61), zext256_64(v61), 0, 0, 0, 0);
            v64 = or256(v63, v256(0x3, 0x2, 0x1, 0x0));
            v65 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v64) ^ u128(0x8000000000000000, 0x8000000000000000), v59));
            v66 = v_truncsats32to16x4((((uint128_t)v65 << 64) | v65) ^ v54);
            if (((uint8_t)v66 & 1) != 0) {
                *(uint32_u *)(v62 - 1008) = 0x1ffff;
            }
            if (((uint8_t)(v66 >> 16) & 1) != 0) {
                *(uint32_u *)(v62 - 864) = 0x1ffff;
            }
            v67 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v64, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v60)));
            v68 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), 128) ^ v54);
            if (((uint8_t)v68 & 1) != 0) {
                *(uint32_u *)(v62 - 720) = 0x1ffff;
            }
            if (((uint8_t)(v68 >> 16) & 1) != 0) {
                *(uint32_u *)(v62 - 576) = 0x1ffff;
            }
            v69 = or256(v63, v256(0x7, 0x6, 0x5, 0x4));
            v70 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v69) ^ u128(0x8000000000000000, 0x8000000000000000), v59));
            v71 = v_truncsats32to16x4((((uint128_t)v70 << 64) | v70) ^ v54);
            if (((uint8_t)(v71 >> 32) & 1) != 0) {
                *(uint32_u *)(v62 - 432) = 0x1ffff;
            }
            if (((uint8_t)(v71 >> 48) & 1) != 0) {
                *(uint32_u *)(v62 - 288) = 0x1ffff;
            }
            v72 = v_sgt64x4(xor256(v69, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v60);
            v73 = concat256_128(v_truncsats32to16x8(v72), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), 128) ^ v54) >> 32) & 1) != 0) {
                *(uint32_u *)(v62 - 144) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v72, v72, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v54) >> 48) & 1) != 0) {
                *(uint32_u *)v62 = 0x1ffff;
            }
            v61 = v61 + 8;
            v62 = v62 + 1152;
        } while (v56 != v61);
    }
    v74 = *(uint32_u *)&g_147b942e0;
    v75 = *(uint32_u *)&g_147b942e4;
    v76 = 0;
    v77 = *(uint32_u *)&g_147b942f0;
    v78 = *(uint32_u *)&g_147b942f4;
    v79 = *(uint32_u *)&g_147b942e8;
    v80 = *(uint32_u *)&g_147b942ec;
    v81 = *(uint32_u *)&g_147b942d8;
    v82 = *(uint32_u *)&g_147b942dc;
    v83 = (uint64_t)local_f8;
    do {
        if ((uint32_t)v76 == 0) {
            v84 = v75;
            v85 = v74;
        } else if ((uint32_t)v76 == 1) {
            v84 = v78;
            v85 = v77;
        } else {
            v86 = v76 == 2;
            v84 = v86 ? v82 : v80;
            v85 = v86 ? v81 : v79;
        }
        if (v84 == 0) goto continue_b74;
        v87 = (uint64_t)local_198 + (v76 << 2);
        v88 = *(uint32_u *)(v87 + 32);
        if (v88 == 0) goto continue_b74;
        *(uint32_u *)&local_198[24] = v82;
        v89 = *(ptr_u *)&g_147658b88;
        *(uint32_u *)&local_198[4] = v75;
        v90 = v84;
        *(uint32_u *)&local_198[20] = v80;
        *(uint32_u *)&local_198[28] = v79;
        *(uint32_u *)local_198 = v81;
        *(uint32_u *)&local_198[8] = v74;
        *(uint32_u *)&local_198[12] = v78;
        *(uint32_u *)&local_198[16] = v77;
        *(uint64_u *)&local_198[104] = v88;
        *(uint64_u *)&local_198[56] = v90;
        v91 = 0;
        v92 = v88;
        do {
            v93 = (uint32_t)(v85 + v91);
            v94 = v83;
            v95 = v92;
            for (;;) {
                v96 = *(ptr_u *)v94;
                if (__builtin_expect(!!(v96 != NULL), 0)) {
                    v97 = *(uint32_u *)(v89 + v93 * 144 + 128);
                    v98 = (uint64_t)v97 & 0x1ffff;
                    if (__builtin_expect(!!(v98 != 0x1ffff), 0)) {
                        v99 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v97 >> 17) & 0x1f) << 3));
                        if (v99 != NULL) {
                            v100 = v99->f0x30_32;
                            v101 = *(uint32_u *)(v99->f0x28_64 + (v98 << 2));
                            v90 = *(uint64_u *)&local_198[56];
                            v95 = *(uint64_u *)&local_198[104];
                            if ((uint64_t)v96 == ((((v97 >> 22) ^ ((v101 >> 17) & 0x3ff)) | ((v101 & v100) ^ v100)) != 0 ? 0 : v99->f0x8_32 * (uint32_t)v98 + v99->f0x0_64)) {
                                v102 = v96->f0x30_8;
                                v103 = (v93 << 4) + (v93 << 7);
                                v104 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v102 << 3));
                                v105 = (uint32_t)(((uint64_t)v96 - v104->f0x0_64) / v104->f0x8_32) & 0x1ffff;
                                *(uint32_u *)(v89 + v103 + 132) = (((uint32_t)v102 & 0x1f) << 17) | v105 | ((*(uint32_u *)(v104->f0x28_64 + ((uint64_t)v105 << 2)) << 5) & 0xffc00000);
                                *(uint32_u *)(*(uint64_u *)&g_147658b88 + v103 + 140) = *(uint32_u *)(v87 + 64);
                                *(uint64_u *)v94 = 0;
                                v92 = v95;
                                v89 = *(ptr_u *)&g_147658b88;
                                break;
                            }
                        }
                    }
                }
                v94 = v94 + 8;
                v106 = v92 - 1;
                if (v92 == 1) {
                    v92 = v95;
                    break;
                }
                v92 = v106;
            }
            v91 = v91 + 1;
        } while (v91 != v90);
        v107 = 0;
        v74 = *(uint32_u *)&local_198[8];
        v75 = *(uint32_u *)&local_198[4];
        v77 = *(uint32_u *)&local_198[16];
        v78 = *(uint32_u *)&local_198[12];
        v81 = *(uint32_u *)local_198;
        for (;;) {
            v108 = *(ptr_u *)(local_198 + v76 * 24 + 160 + (v107 << 3));
            if (v108 != NULL) {
                v109 = *(ptr_u *)&g_147658b88;
                *(uint64_u *)&local_198[96] = *(uint64_u *)&local_198[56];
                v110 = v85;
                for (;;) {
                    v111 = (uint64_t)v110 * 144;
                    v112 = (uint64_t)v109 + v111 + 132;
                    v113 = *(uint32_u *)v112;
                    v114 = (uint64_t)v113 & 0x1ffff;
                    if (v114 == 0x1ffff) break;
                    v115 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v113 >> 17) & 0x1f) << 3));
                    if (v115 == NULL) break;
                    v116 = *(uint32_u *)(v115->f0x28_64 + (v114 << 2));
                    if (((v116 >> 17) & 0x3ff) != v113 >> 22 || (v117 = v115->f0x30_32, (v116 & v117) != v117) || v115->f0x0_64 == 0) break;
                    v118 = *(uint64_u *)&local_198[96];
                    *(uint64_u *)&local_198[96] = v118 - 1;
                    v77 = *(uint32_u *)&local_198[16];
                    v78 = *(uint32_u *)&local_198[12];
                    v74 = *(uint32_u *)&local_198[8];
                    v75 = *(uint32_u *)&local_198[4];
                    v81 = *(uint32_u *)local_198;
                    if (v118 == 1) goto L_b88;
                    v110 = v110 + 1;
                }
                v119 = v108->f0x30_8;
                v120 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v119 << 3));
                v74 = *(uint32_u *)&local_198[8];
                v75 = *(uint32_u *)&local_198[4];
                v121 = (uint32_t)(((uint64_t)v108 - v120->f0x0_64) / v120->f0x8_32) & 0x1ffff;
                *(uint32_u *)v112 = (((uint32_t)v119 & 0x1f) << 17) | v121 | ((*(uint32_u *)(v120->f0x28_64 + ((uint64_t)v121 << 2)) << 5) & 0xffc00000);
                v78 = *(uint32_u *)&local_198[12];
                v122 = *(uint64_u *)&g_147658b88 + v111;
                *(uint32_u *)(v122 + 140) = *(uint32_u *)(v87 + 64);
                v77 = *(uint32_u *)&local_198[16];
                *(uint8_t *)(v122 + 136) = 0.0f > *(float_u *)(local_198 + v76 * 12 + 112 + (v107 << 2));
                v81 = *(uint32_u *)local_198;
            }
        L_b88:
            v107 = v107 + 1;
            if (v107 == v92) {
                v79 = *(uint32_u *)&local_198[28];
                v80 = *(uint32_u *)&local_198[20];
                v82 = *(uint32_u *)&local_198[24];
                break;
            }
        }
    continue_b74:
        v76 = v76 + 1;
        v83 = v83 + 24;
    } while (v76 != 4);
    return;
}

void sub_1428e1880(void)
{
    struct s_1428e1880_32 *v1;
    struct s_1428e1880_33 *v2;
    struct s_1428e1880_34 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1428e1880_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1428e1880_34 *)v2->f0x10e0_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_1405514e0(v3->f0x18_16) != 0) {
                return;
            }
        }
    }
    return;
}

void sub_1428e18d0(struct s_1428e18d0_0 *a1, struct s_1428e18d0_1 *a2, void *a3)
{
    void *v1, *v4, *v10, *v12, *v17, *v19, *v26, *v31, *v37, *v39, *v44, *v46, *v53, *v58, *v62, *v64,
        *v70, *v72, *v78, *v80, *v82, *v87, *v89, *v94, *v96, *v103, *v109, *v111, *v115, *v117, *v123,
        *v125, *v127, *v132, *v133, *v134, *v141, *v143, *v145, *v151, *v153, *v155, *v158, *v160, *v163,
        *v165, *v167, *v169, *v171, *v174, *v175, *v177, *v180, *v182;
    uint64_t v2, v29, v30, v33, v56, v57, v67;
    int64_t v3;
    uint32_t v5, v6, v8, v14, v21, v22, v28, v32, v35, v41, v48, v49, v55, v59, v60, v66, v74, v75, v81,
        v83, v85, v91, v98, v99, v105, v106, v107, v113, v119, v120, v126, v128, v135, v136, v146, v147;
    bool v7, v15, v23, v34, v42, v50, v68, v84, v92, v100, v129, v131, v137, v138, v139, v148, v149, v150;
    v256_t v9, v11, v13, v16, v18, v20, v24, v25, v27, v36, v38, v40, v43, v45, v47, v51, v52, v54, v61,
        v63, v65, v69, v71, v73, v76, v77, v79, v86, v88, v90, v93, v95, v97, v101, v102, v104, v108,
        v110, v112, v114, v116, v118, v121, v122, v124, v140, v142, v144, v152, v154, v156, v157, v159,
        v161, v162, v164, v166, v168, v170, v172, v173, v176, v178, v179, v181, v183;
    uint8_t v130;
    uint8_t local_78[48];

    v1 = a3 - 48;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -6148914691236517205) >> 1;
    v4 = (void *)a2 + v3 * 48;
    if (!((int64_t)v2 < 1921)) {
        v28 = a2->f0x0_32;
        v29 = ((v2 >> 4) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v30 = v29 * 48;
        v31 = (void *)a2 + v30;
        v32 = *(uint32_u *)v31;
        v33 = v29 * 96 + (uint64_t)a2;
        v34 = v32 != 4;
        if (((v32 == v28) | ((v28 != 4) & v34)) != 1) {
            if (v34) {
                v35 = v32;
                goto L_b9;
            }
        } else if (!(a2->f0x20_f32 > *(float_u *)(v31 + 32))) {
            v35 = v32;
            goto L_b9;
        }
        v36 = *(v256_u *)v31;
        v37 = v31 + 16;
        *(v256_u *)&local_78[16] = *(v256_u *)v37;
        *(v256_u *)local_78 = v36;
        v38 = *(v256_u *)a2;
        v39 = (void *)a2 + 16;
        *(v256_u *)v37 = *(v256_u *)v39;
        *(v256_u *)v31 = v38;
        v40 = *(v256_u *)local_78;
        *(v256_u *)v39 = *(v256_u *)&local_78[16];
        *(v256_u *)a2 = v40;
        v35 = *(uint32_u *)v31;
    L_b9:
        v41 = *(uint32_u *)v33;
        v42 = v41 != 4;
        if (((v41 == v35) | ((v35 != 4) & v42)) != 1) {
            if (v42) goto L_b27;
        } else if (!(*(float_u *)(v31 + 32) > *(float_u *)(v33 + 32))) goto L_b27;
        v43 = *(v256_u *)v33;
        v44 = (void *)(v33 + 16);
        *(v256_u *)&local_78[16] = *(v256_u *)v44;
        *(v256_u *)local_78 = v43;
        v45 = *(v256_u *)v31;
        v46 = v31 + 16;
        *(v256_u *)v44 = *(v256_u *)v46;
        *(v256_u *)v33 = v45;
        v47 = *(v256_u *)local_78;
        *(v256_u *)v46 = *(v256_u *)&local_78[16];
        *(v256_u *)v31 = v47;
        v48 = *(uint32_u *)v31;
        v49 = a2->f0x0_32;
        v50 = v48 != 4;
        if (((v48 == v49) | ((v49 != 4) & v50)) != 1) {
            if (v50) goto L_b27;
        } else if (!(a2->f0x20_f32 > *(float_u *)(v31 + 32))) goto L_b27;
        v51 = *(v256_u *)v31;
        *(v256_u *)&local_78[16] = *(v256_u *)v46;
        *(v256_u *)local_78 = v51;
        v52 = *(v256_u *)a2;
        v53 = (void *)a2 + 16;
        *(v256_u *)v46 = *(v256_u *)v53;
        *(v256_u *)v31 = v52;
        v54 = *(v256_u *)local_78;
        *(v256_u *)v53 = *(v256_u *)&local_78[16];
        *(v256_u *)a2 = v54;
    L_b27:
        v55 = *(uint32_u *)v4;
        v56 = v30 + (uint64_t)v4;
        v57 = ((-v29 << 1) - v29) << 4;
        v58 = v4 + v57;
        v59 = *(uint32_u *)v58;
        if (((v55 != 4) & (v59 != 4)) != 0 || v55 == v59) {
            if (!(*(float_u *)(v58 + 32) > *(float_u *)(v4 + 32))) {
                v60 = v55;
                goto L_b33;
            }
        } else if (v55 != 4) {
            v60 = v55;
            goto L_b33;
        }
        v61 = *(v256_u *)v4;
        v62 = v4 + 16;
        *(v256_u *)&local_78[16] = *(v256_u *)v62;
        *(v256_u *)local_78 = v61;
        v63 = *(v256_u *)v58;
        v64 = v58 + 16;
        *(v256_u *)v62 = *(v256_u *)v64;
        *(v256_u *)v4 = v63;
        v65 = *(v256_u *)local_78;
        *(v256_u *)v64 = *(v256_u *)&local_78[16];
        *(v256_u *)v58 = v65;
        v60 = *(uint32_u *)v4;
    L_b33:
        v66 = *(uint32_u *)v56;
        v67 = v29 << 1;
        v68 = v66 != 4;
        if (((v66 == v60) | ((v60 != 4) & v68)) != 1) {
            if (v68) goto L_b43;
        } else if (!(*(float_u *)(v4 + 32) > *(float_u *)(v56 + 32))) goto L_b43;
        v69 = *(v256_u *)v56;
        v70 = (void *)(v56 + 16);
        *(v256_u *)&local_78[16] = *(v256_u *)v70;
        *(v256_u *)local_78 = v69;
        v71 = *(v256_u *)v4;
        v72 = v4 + 16;
        *(v256_u *)v70 = *(v256_u *)v72;
        *(v256_u *)v56 = v71;
        v73 = *(v256_u *)local_78;
        *(v256_u *)v72 = *(v256_u *)&local_78[16];
        *(v256_u *)v4 = v73;
        v74 = *(uint32_u *)v4;
        v75 = *(uint32_u *)v58;
        if (((v74 != 4) & (v75 != 4)) != 0 || v74 == v75) {
            if (!(*(float_u *)(v58 + 32) > *(float_u *)(v4 + 32))) goto L_b43;
        } else if (v74 != 4) goto L_b43;
        v76 = *(v256_u *)v4;
        *(v256_u *)&local_78[16] = *(v256_u *)v72;
        *(v256_u *)local_78 = v76;
        v77 = *(v256_u *)v58;
        v78 = v58 + 16;
        *(v256_u *)v72 = *(v256_u *)v78;
        *(v256_u *)v4 = v77;
        v79 = *(v256_u *)local_78;
        *(v256_u *)v78 = *(v256_u *)&local_78[16];
        *(v256_u *)v58 = v79;
    L_b43:
        v80 = v1 + v57;
        v81 = *(uint32_u *)v80;
        v82 = v1 + (((-v67 << 1) - v67) << 4);
        v83 = *(uint32_u *)v82;
        v84 = v81 != 4;
        if (((v81 == v83) | ((v83 != 4) & v84)) != 1) {
            if (v84) {
                v85 = v81;
                goto L_b48;
            }
        } else if (!(*(float_u *)(v82 + 32) > *(float_u *)(v80 + 32))) {
            v85 = v81;
            goto L_b48;
        }
        v86 = *(v256_u *)v80;
        v87 = v80 + 16;
        *(v256_u *)&local_78[16] = *(v256_u *)v87;
        *(v256_u *)local_78 = v86;
        v88 = *(v256_u *)v82;
        v89 = v82 + 16;
        *(v256_u *)v87 = *(v256_u *)v89;
        *(v256_u *)v80 = v88;
        v90 = *(v256_u *)local_78;
        *(v256_u *)v89 = *(v256_u *)&local_78[16];
        *(v256_u *)v82 = v90;
        v85 = *(uint32_u *)v80;
    L_b48:
        v91 = *(uint32_u *)v1;
        v92 = v91 != 4;
        if (((v91 == v85) | ((v85 != 4) & v92)) != 1) {
            if (v92) goto L_b59;
        } else if (!(*(float_u *)(v80 + 32) > *(float_u *)(a3 - 16))) goto L_b59;
        v93 = *(v256_u *)v1;
        v94 = a3 - 32;
        *(v256_u *)&local_78[16] = *(v256_u *)v94;
        *(v256_u *)local_78 = v93;
        v95 = *(v256_u *)v80;
        v96 = v80 + 16;
        *(v256_u *)v94 = *(v256_u *)v96;
        *(v256_u *)v1 = v95;
        v97 = *(v256_u *)local_78;
        *(v256_u *)v96 = *(v256_u *)&local_78[16];
        *(v256_u *)v80 = v97;
        v98 = *(uint32_u *)v80;
        v99 = *(uint32_u *)v82;
        v100 = v98 != 4;
        if (((v98 == v99) | ((v99 != 4) & v100)) != 1) {
            if (v100) goto L_b59;
        } else if (!(*(float_u *)(v82 + 32) > *(float_u *)(v80 + 32))) goto L_b59;
        v101 = *(v256_u *)v80;
        *(v256_u *)&local_78[16] = *(v256_u *)v96;
        *(v256_u *)local_78 = v101;
        v102 = *(v256_u *)v82;
        v103 = v82 + 16;
        *(v256_u *)v96 = *(v256_u *)v103;
        *(v256_u *)v80 = v102;
        v104 = *(v256_u *)local_78;
        *(v256_u *)v103 = *(v256_u *)&local_78[16];
        *(v256_u *)v82 = v104;
    L_b59:
        v105 = *(uint32_u *)v4;
        v106 = *(uint32_u *)v31;
        if (((v105 != 4) & (v106 != 4)) != 0 || v105 == v106) {
            if (!(*(float_u *)(v31 + 32) > *(float_u *)(v4 + 32))) {
                v107 = v105;
                goto L_b65;
            }
        } else if (v105 != 4) {
            v107 = v105;
            goto L_b65;
        }
        v108 = *(v256_u *)v4;
        v109 = v4 + 16;
        *(v256_u *)&local_78[16] = *(v256_u *)v109;
        *(v256_u *)local_78 = v108;
        v110 = *(v256_u *)v31;
        v111 = v31 + 16;
        *(v256_u *)v109 = *(v256_u *)v111;
        *(v256_u *)v4 = v110;
        v112 = *(v256_u *)local_78;
        *(v256_u *)v111 = *(v256_u *)&local_78[16];
        *(v256_u *)v31 = v112;
        v107 = *(uint32_u *)v4;
    L_b65:
        v113 = *(uint32_u *)v80;
        if (((v113 != 4) & (v107 != 4)) != 0 || v113 == v107) {
            if (!(*(float_u *)(v4 + 32) > *(float_u *)(v80 + 32))) goto L_b76;
        } else if (v113 != 4) goto L_b76;
        v114 = *(v256_u *)v80;
        v115 = v80 + 16;
        *(v256_u *)&local_78[16] = *(v256_u *)v115;
        *(v256_u *)local_78 = v114;
        v116 = *(v256_u *)v4;
        v117 = v4 + 16;
        *(v256_u *)v115 = *(v256_u *)v117;
        *(v256_u *)v80 = v116;
        v118 = *(v256_u *)local_78;
        *(v256_u *)v117 = *(v256_u *)&local_78[16];
        *(v256_u *)v4 = v118;
        v119 = *(uint32_u *)v4;
        v120 = *(uint32_u *)v31;
        if (((v119 != 4) & (v120 != 4)) != 0 || v119 == v120) {
            if (!(*(float_u *)(v31 + 32) > *(float_u *)(v4 + 32))) goto L_b76;
        } else if (v119 != 4) goto L_b76;
        v121 = *(v256_u *)v4;
        *(v256_u *)&local_78[16] = *(v256_u *)v117;
        *(v256_u *)local_78 = v121;
        v122 = *(v256_u *)v31;
        v123 = v31 + 16;
        *(v256_u *)v117 = *(v256_u *)v123;
        *(v256_u *)v4 = v122;
        v124 = *(v256_u *)local_78;
        *(v256_u *)v123 = *(v256_u *)&local_78[16];
        *(v256_u *)v31 = v124;
    } else {
        v5 = *(uint32_u *)v4;
        v6 = a2->f0x0_32;
        v7 = v5 != 4;
        if (((v5 == v6) | ((v6 != 4) & v7)) != 1) {
            if (v7) {
                v8 = v5;
                goto L_b14;
            }
        } else if (!(a2->f0x20_f32 > *(float_u *)(v4 + 32))) {
            v8 = v5;
            goto L_b14;
        }
        v9 = *(v256_u *)v4;
        v10 = v4 + 16;
        *(v256_u *)&local_78[16] = *(v256_u *)v10;
        *(v256_u *)local_78 = v9;
        v11 = *(v256_u *)a2;
        v12 = (void *)a2 + 16;
        *(v256_u *)v10 = *(v256_u *)v12;
        *(v256_u *)v4 = v11;
        v13 = *(v256_u *)local_78;
        *(v256_u *)v12 = *(v256_u *)&local_78[16];
        *(v256_u *)a2 = v13;
        v8 = *(uint32_u *)v4;
    L_b14:
        v14 = *(uint32_u *)v1;
        v15 = v14 != 4;
        if (((v14 == v8) | ((v8 != 4) & v15)) != 1) {
            if (v15) goto L_b76;
        } else if (!(*(float_u *)(v4 + 32) > *(float_u *)(a3 - 16))) goto L_b76;
        v16 = *(v256_u *)v1;
        v17 = a3 - 32;
        *(v256_u *)&local_78[16] = *(v256_u *)v17;
        *(v256_u *)local_78 = v16;
        v18 = *(v256_u *)v4;
        v19 = v4 + 16;
        *(v256_u *)v17 = *(v256_u *)v19;
        *(v256_u *)v1 = v18;
        v20 = *(v256_u *)local_78;
        *(v256_u *)v19 = *(v256_u *)&local_78[16];
        *(v256_u *)v4 = v20;
        v21 = *(uint32_u *)v4;
        v22 = a2->f0x0_32;
        v23 = v21 != 4;
        if (((v21 == v22) | ((v22 != 4) & v23)) != 1) {
            if (v23) goto L_b76;
        } else if (!(a2->f0x20_f32 > *(float_u *)(v4 + 32))) goto L_b76;
        v24 = *(v256_u *)v4;
        *(v256_u *)&local_78[16] = *(v256_u *)v19;
        *(v256_u *)local_78 = v24;
        v25 = *(v256_u *)a2;
        v26 = (void *)a2 + 16;
        *(v256_u *)v19 = *(v256_u *)v26;
        *(v256_u *)v4 = v25;
        v27 = *(v256_u *)local_78;
        *(v256_u *)v26 = *(v256_u *)&local_78[16];
        *(v256_u *)a2 = v27;
    }
L_b76:
    if (v3 < 1) {
        v125 = v4;
    } else {
        v125 = v4;
        v126 = *(uint32_u *)v4;
        for (;;) {
            v127 = v125 - 48;
            v128 = *(uint32_u *)v127;
            v129 = v126 != 4;
            v130 = v129 & (v128 != 4);
            v131 = v128 == v126;
            if ((v131 | v130) != 1) {
                if (v128 == 4) break;
            } else if (*(float_u *)(v125 + 32) > *(float_u *)(v125 - 16)) break;
            if (v131 || v130 != 0) {
                if (*(float_u *)(v125 - 16) > *(float_u *)(v125 + 32)) break;
            } else if (!v129) break;
            if ((uint64_t)v127 <= (uint64_t)a2) {
                v125 = v127;
                break;
            }
            v125 = v127;
            v126 = v128;
        }
    }
    v132 = v4 + 48;
    if ((uint64_t)v132 < (uint64_t)a3) {
        if (*(uint32_u *)v125 != 4) {
            while (*(uint32_u *)v132 != 4) {
                if (f32_lessgreater(*(float_u *)(v132 + 32), *(float_u *)(v125 + 32))) break;
                v132 = v132 + 48;
                if ((uint64_t)v132 >= (uint64_t)a3) break;
            }
        } else {
            while (*(uint32_u *)v132 == 4) {
                if (f32_lessgreater(*(float_u *)(v132 + 32), *(float_u *)(v125 + 32))) break;
                v132 = v132 + 48;
                if ((uint64_t)v132 >= (uint64_t)a3) break;
            }
        }
    }
    v133 = v132;
    v134 = v125;
    for (;;) {
        if ((uint64_t)v132 < (uint64_t)a3) {
            v135 = *(uint32_u *)v125;
            v136 = *(uint32_u *)v132;
            v137 = v135 != 4;
            v138 = v136 != 4;
            v139 = (v137 & v138) != 0;
            if (v139 || v135 == v136) {
                if (*(float_u *)(v132 + 32) > *(float_u *)(v125 + 32)) {
                    v132 = v132 + 48;
                    continue;
                }
            } else if (!v137) {
                v132 = v132 + 48;
                continue;
            }
            if (v135 == v136 || v139) {
                if (*(float_u *)(v125 + 32) > *(float_u *)(v132 + 32)) goto L_b107;
            } else if (!v138) goto L_b107;
            if (v132 == v133) {
                v133 = v133 + 48;
                v132 = v132 + 48;
                continue;
            }
            v140 = *(v256_u *)v133;
            v141 = v133 + 16;
            *(v256_u *)&local_78[16] = *(v256_u *)v141;
            *(v256_u *)local_78 = v140;
            v142 = *(v256_u *)v132;
            v143 = v132 + 16;
            *(v256_u *)v141 = *(v256_u *)v143;
            *(v256_u *)v133 = v142;
            v144 = *(v256_u *)local_78;
            *(v256_u *)v143 = *(v256_u *)&local_78[16];
            *(v256_u *)v132 = v144;
            v133 = v133 + 48;
            v132 = v132 + 48;
            continue;
        }
    L_b107:
        if ((uint64_t)v134 <= (uint64_t)a2) {
            v145 = v134;
        } else {
            do {
                v146 = *(uint32_u *)v125;
                v145 = v134 - 48;
                v147 = *(uint32_u *)v145;
                v148 = v147 != 4;
                v149 = v146 != 4;
                v150 = (v148 & v149) != 0;
                if (__builtin_expect(!!(v150 || v147 == v146), 0)) {
                    if (*(float_u *)(v125 + 32) > *(float_u *)(v134 - 16)) goto continue_b120;
                } else if (!v148) goto continue_b120;
                if (v147 == v146 || v150) {
                    if (*(float_u *)(v134 - 16) > *(float_u *)(v125 + 32)) {
                        v145 = v134;
                        goto L_b129;
                    }
                } else if (!v149) {
                    v145 = v134;
                    goto L_b129;
                }
                v151 = v125 - 48;
                if (v134 == v125) {
                    v125 = v151;
                } else {
                    v152 = *(v256_u *)v151;
                    v153 = v125 - 32;
                    *(v256_u *)&local_78[16] = *(v256_u *)v153;
                    *(v256_u *)local_78 = v152;
                    v154 = *(v256_u *)v145;
                    v155 = v134 - 32;
                    *(v256_u *)v153 = *(v256_u *)v155;
                    *(v256_u *)v151 = v154;
                    v156 = *(v256_u *)local_78;
                    *(v256_u *)v155 = *(v256_u *)&local_78[16];
                    *(v256_u *)v145 = v156;
                    v125 = v151;
                }
            continue_b120:
                v134 = v145;
            } while ((uint64_t)v134 > (uint64_t)a2);
        }
    L_b129:
        if (v132 == a3 && v145 == a2) {
            a1->f0x0_64 = (uint64_t)v125;
            a1->f0x8_64 = (uint64_t)v133;
            return;
        }
        if (v145 == a2) {
            if (v133 != v132) {
                v157 = *(v256_u *)v125;
                v158 = v125 + 16;
                *(v256_u *)&local_78[16] = *(v256_u *)v158;
                *(v256_u *)local_78 = v157;
                v159 = *(v256_u *)v133;
                v160 = v133 + 16;
                *(v256_u *)v158 = *(v256_u *)v160;
                *(v256_u *)v125 = v159;
                v161 = *(v256_u *)local_78;
                *(v256_u *)v160 = *(v256_u *)&local_78[16];
                *(v256_u *)v133 = v161;
            }
            v162 = *(v256_u *)v125;
            v163 = v125 + 16;
            *(v256_u *)&local_78[16] = *(v256_u *)v163;
            *(v256_u *)local_78 = v162;
            v164 = *(v256_u *)v132;
            v165 = v132 + 16;
            *(v256_u *)v163 = *(v256_u *)v165;
            *(v256_u *)v125 = v164;
            v166 = *(v256_u *)local_78;
            *(v256_u *)v165 = *(v256_u *)&local_78[16];
            *(v256_u *)v132 = v166;
            v132 = v132 + 48;
            v125 = v125 + 48;
            v133 = v133 + 48;
            v134 = v145;
        } else {
            v134 = v145 - 48;
            if (v132 == a3) {
                v167 = v125 - 48;
                if (v145 != v125) {
                    v168 = *(v256_u *)v134;
                    v169 = v145 - 32;
                    *(v256_u *)&local_78[16] = *(v256_u *)v169;
                    *(v256_u *)local_78 = v168;
                    v170 = *(v256_u *)v167;
                    v171 = v125 - 32;
                    *(v256_u *)v169 = *(v256_u *)v171;
                    *(v256_u *)v134 = v170;
                    v172 = *(v256_u *)local_78;
                    *(v256_u *)v171 = *(v256_u *)&local_78[16];
                    *(v256_u *)v167 = v172;
                }
                v173 = *(v256_u *)v167;
                v174 = v125 - 32;
                *(v256_u *)&local_78[16] = *(v256_u *)v174;
                *(v256_u *)local_78 = v173;
                v175 = v133 - 48;
                v176 = *(v256_u *)v175;
                v177 = v133 - 32;
                *(v256_u *)v174 = *(v256_u *)v177;
                *(v256_u *)v167 = v176;
                v178 = *(v256_u *)local_78;
                *(v256_u *)v177 = *(v256_u *)&local_78[16];
                *(v256_u *)v175 = v178;
                v125 = v167;
                v133 = v175;
            } else {
                v179 = *(v256_u *)v132;
                v180 = v132 + 16;
                *(v256_u *)&local_78[16] = *(v256_u *)v180;
                *(v256_u *)local_78 = v179;
                v181 = *(v256_u *)v134;
                v182 = v145 - 32;
                *(v256_u *)v180 = *(v256_u *)v182;
                *(v256_u *)v132 = v181;
                v183 = *(v256_u *)local_78;
                *(v256_u *)v182 = *(v256_u *)&local_78[16];
                *(v256_u *)v134 = v183;
                v132 = v132 + 48;
            }
        }
    }
}

void sub_1428e24c0(struct s_1428e24c0_0 *a1, struct s_1428e24c0_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 > 64) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 >= (uint32_t)(v1 >> 32)) {
            v4 = (void *)a1->f0x10_64;
        } else {
            v5 = (void *)a1->f0x10_64;
            v6 = (void *)a1 + 32;
            if (((v5 == NULL) | (v6 == v5)) == 0) {
                sub_144d9c130(v5);
            }
            a1->f0x10_64 = (uint64_t)v6;
            a1->f0x0_32 = 64;
            if ((uint32_t)(v1 >> 32) < 65) {
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
                v4 = v6;
            } else {
                v4 = (void *)sub_144d9c140(16, v2 << 4);
                a1->f0x10_64 = (uint64_t)v4;
                if (v4 == NULL) {
                    a1->f0x10_64 = (uint64_t)v6;
                    v4 = v6;
                }
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
            }
        }
        memcpy(v4, a2->f0x10_64, (uint64_t)(uint32_t)v2 << 4);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = (void *)a1 + 32;
    v8 = (void *)a1->f0x10_64;
    if (((v8 == NULL) | (v7 == v8)) == 0) {
        sub_144d9c130(v8);
    }
    a1->f0x10_64 = (uint64_t)v7;
    v9 = (void *)a2 + 32;
    v10 = (void *)a2->f0x10_64;
    if (v9 != v10) {
        a1->f0x10_64 = (uint64_t)v10;
        a2->f0x10_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 64;
    return;
}

int32_t sub_1428e25c0(struct s_1428e25c0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1428e25c0_32 *v2;

    if ((uint8_t)sub_144eec1e0(a1->f0x68_32) == 0) {
        return 0;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)(a2 % v1) << 3));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_32 != a2) {
        v2 = (struct s_1428e25c0_32 *)v2->f0x8_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    return (uint32_t)v2->f0x4_16;
}

int32_t sub_1428e2610(struct s_1428e2610_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1428e2610_32 *v2;

    if ((uint8_t)sub_144eec1e0(a1->f0x68_32) == 0) {
        return 0;
    }
    v1 = a1->f0x50_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0x48_64 + ((uint64_t)(a2 % v1) << 3));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_32 != a2) {
        v2 = (struct s_1428e2610_32 *)v2->f0x8_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    return (uint32_t)v2->f0x4_16;
}

int32_t sub_1428e2660(struct s_1428e2660_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1428e2660_32 *v2;

    if ((uint8_t)sub_144eec1e0(a1->f0x68_32) == 0) {
        return 0;
    }
    v1 = a1->f0x38_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(a1->f0x30_64 + ((uint64_t)(a2 % v1) << 3));
    if (v2 == NULL) {
        return 0;
    }
    while (v2->f0x0_32 != a2) {
        v2 = (struct s_1428e2660_32 *)v2->f0x8_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    return (uint32_t)v2->f0x4_16;
}

void sub_1428e26b0(void)
{
    struct s_141b78860_0 *v1;
    struct class_146197d60 *v2;

    v1 = *(ptr_u *)&g_147b95818;
    if (v1 != NULL) {
        sub_141b78860(v1);
    }
    v2 = *(ptr_u *)&g_147b95810;
    if (v2 != NULL) {
        sub_14529c130(v2);
    }
    *(uint16_u *)&g_147b95808 = 0;
    *(uint128_u *)&g_147b95810 = 0;
    return;
}

void sub_1428e26f0(uint32_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_147b95808;
    sub_1428e26b0();
    *(uint32_u *)&g_147b95820 = a1;
    *(uint32_u *)&g_147b95824 = a2;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_145a58ca0(&g_147b95820); return;
    }
    return;
}

struct s_1428e2740_0 *sub_1428e2740(struct s_1428e2740_0 *a1)
{
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xdc_64 = 0;
    a1->f0xe4_32 = 0;
    a1->f0xec_64 = 0;
    a1->f0xf4_32 = 0;
    a1->f0xfc_64 = 0;
    a1->f0x104_32 = 0;
    a1->f0x12c_64 = 0;
    a1->f0x134_32 = 0;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    return a1;
}

void sub_1428e27c0(struct s_1428e27c0_0 *a1, uint32_t a2)
{
    uint128_t v1;
    struct s_1428e2dd0_0 *v2;
    struct s_1428e27c0_33 *v3;
    struct s_1428e2dd0_1 *v4;
    uint64_t v5, v7, v9, v15, v21, v37, v39, v41, v43, v45, v47, v49;
    bool v6;
    void *v8;
    struct s_1428e27c0_38 *v10, *v23, *v36;
    struct s_1428e27c0_39 *v11;
    struct s_1428e27c0_36 *v12, *v13, *v14, *v16, *v20;
    struct s_1428e27c0_44 *v17;
    uint16_t v18, v19;
    struct s_1428e2dd0_1 *v22;
    struct s_1428e2dd0_1 *v24;
    struct s_1428e2dd0_0 *v25, *v38;
    struct s_1428e2dd0_1 *v26;
    struct s_1428e2dd0_0 *v27, *v40;
    struct s_1428e2dd0_1 *v28;
    struct s_1428e2dd0_0 *v29, *v42;
    struct s_1428e2dd0_1 *v30;
    struct s_1428e2dd0_0 *v31, *v44;
    struct s_1428e2dd0_1 *v32;
    struct s_1428e2dd0_0 *v33, *v46;
    struct s_1428e2dd0_1 *v34;
    struct s_1428e2dd0_0 *v35, *v48;
    uint32_t local_148;
    uint16_t local_144;
    uint8_t local_140[8];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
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
    uint128_t local_48;

    v1 = *(uint128_t *)&g_14765a580;
    v2 = (struct s_1428e2dd0_0 *)a1->f0x0_64;
    v3 = *(ptr_u *)&g_148d42a98;
    v4 = (struct s_1428e2dd0_1 *)a1->f0x50_64;
    v5 = (uint64_t)((uint8_t)a2 ^ 1) * 3;
    v6 = v4 == NULL;
    if (v6) {
        local_58 = v1;
        v7 = a1->f0x10_64;
        sub_1428e3540(v2, v7, v5, &local_58, a1, 0);
    } else {
        local_48 = v1;
        sub_1428e2dd0(v2, v4, v5, &local_48, a1, 0);
    }
    if (*(uint8_t *)&g_149fd6232 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(uint64_u *)v8 + 4776;
        sub_144fa7ab0(*(uint64_u *)v9);
        if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = (struct s_1428e27c0_38 *)a1->f0x10_64;
        if (v10 != NULL) {
            v11 = (struct s_1428e27c0_39 *)v10->f0x8_64;
            if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v12 = *(ptr_u *)v9;
                *(uint16_u *)&local_140[4] = v10->f0x1c_16;
                *(uint32_u *)local_140 = v10->f0x18_32;
                v12->f0x121a4_8 = 1;
                sub_144dbce00(v12, 1, v11, local_140, 270);
                v10 = (struct s_1428e27c0_38 *)a1->f0x10_64;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = *(ptr_u *)v9;
        *(ptr_u *)local_140 = v10;
        sub_1453b60f0(v13, v10 != NULL, local_140, 0, 0, 0, 0);
        sub_14146c320(0, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = *(ptr_u *)v9;
        if (v14->f0x1237c_8 == 1) {
            v14->f0x1237c_8 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(ptr_u *)v9;
        }
        sub_1452d22e0(v14, 15);
    }
    if ((uint8_t)a2 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v16 = *(ptr_u *)v15;
    local_144 = v3->f0x16_16;
    local_148 = v3->f0x12_32;
    v17 = (struct s_1428e27c0_44 *)v3->f0x8_64;
    if (v17 != NULL && (uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v16->f0x121a4_8 = 1;
        v18 = local_144;
        *(uint32_u *)local_140 = local_148;
        *(uint16_u *)&local_140[4] = v18;
        sub_144dbce00(v16, 1, v17, local_140, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(uint16_u *)&g_14765a612;
    if (v19 != 0) {
        v20 = *(ptr_u *)v15;
        v21 = (uint64_t)v20 + ((uint64_t)((uint32_t)v19 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v21 != (uint64_t)v3) {
            *(ptr_u *)v21 = v3;
            v20->f0x20_64 = v20->f0x20_64 | ((uint64_t)16 << ((uint8_t)v19 & 3));
        }
    }
    if (!v6) {
        v22 = (struct s_1428e2dd0_1 *)a1->f0x58_64;
        if (v22 != NULL) {
            v23 = (struct s_1428e27c0_38 *)a1->f0x10_64;
            local_68 = *(uint128_t *)&g_14765a590;
            sub_1428e2dd0(v23, v22, 2, &local_68, a1, 1);
            v24 = (struct s_1428e2dd0_1 *)a1->f0x60_64;
            if (v24 == NULL) goto L_1428e2c8f;
            v25 = (struct s_1428e2dd0_0 *)a1->f0x18_64;
            local_78 = *(uint128_t *)&g_14765a5a0;
            sub_1428e2dd0(v25, v24, 0, &local_78, a1, 2);
            v26 = (struct s_1428e2dd0_1 *)a1->f0x68_64;
            if (v26 == NULL) goto L_1428e2cc1;
            v27 = (struct s_1428e2dd0_0 *)a1->f0x20_64;
            local_88 = *(uint128_t *)&g_14765a5b0;
            sub_1428e2dd0(v27, v26, 0, &local_88, a1, 3);
            v28 = (struct s_1428e2dd0_1 *)a1->f0x70_64;
            if (v28 == NULL) goto L_1428e2cf3;
            v29 = (struct s_1428e2dd0_0 *)a1->f0x28_64;
            local_98 = *(uint128_t *)&g_14765a5c0;
            sub_1428e2dd0(v29, v28, 0, &local_98, a1, 4);
            v30 = (struct s_1428e2dd0_1 *)a1->f0x78_64;
            if (v30 == NULL) goto L_1428e2d25;
            v31 = (struct s_1428e2dd0_0 *)a1->f0x30_64;
            local_a8 = *(uint128_t *)&g_14765a5d0;
            sub_1428e2dd0(v31, v30, 0, &local_a8, a1, 5);
            v32 = (struct s_1428e2dd0_1 *)a1->f0x80_64;
            if (v32 == NULL) goto L_1428e2d54;
            v33 = (struct s_1428e2dd0_0 *)a1->f0x38_64;
            local_b8 = *(uint128_t *)&g_14765a5e0;
            sub_1428e2dd0(v33, v32, 0, &local_b8, a1, 6);
            v34 = (struct s_1428e2dd0_1 *)a1->f0x88_64;
            if (v34 == NULL) goto L_1428e2d83;
            v35 = (struct s_1428e2dd0_0 *)a1->f0x40_64;
            local_c8 = *(uint128_t *)&g_14765a5f0;
            sub_1428e2dd0(v35, v34, 0, &local_c8, a1, 7);
            return;
        }
    }
    v36 = (struct s_1428e27c0_38 *)a1->f0x10_64;
    v37 = a1->f0x18_64;
    local_d8 = *(uint128_t *)&g_14765a590;
    sub_1428e3540(v36, v37, 0, &local_d8, a1, 1);
L_1428e2c8f:
    v38 = (struct s_1428e2dd0_0 *)a1->f0x18_64;
    v39 = a1->f0x20_64;
    local_e8 = *(uint128_t *)&g_14765a5a0;
    sub_1428e3540(v38, v39, 0, &local_e8, a1, 2);
L_1428e2cc1:
    v40 = (struct s_1428e2dd0_0 *)a1->f0x20_64;
    v41 = a1->f0x28_64;
    local_f8 = *(uint128_t *)&g_14765a5b0;
    sub_1428e3540(v40, v41, 0, &local_f8, a1, 3);
L_1428e2cf3:
    v42 = (struct s_1428e2dd0_0 *)a1->f0x28_64;
    v43 = a1->f0x30_64;
    local_108 = *(uint128_t *)&g_14765a5c0;
    sub_1428e3540(v42, v43, 0, &local_108, a1, 4);
L_1428e2d25:
    v44 = (struct s_1428e2dd0_0 *)a1->f0x30_64;
    v45 = a1->f0x38_64;
    local_118 = *(uint128_t *)&g_14765a5d0;
    sub_1428e3540(v44, v45, 0, &local_118, a1, 5);
L_1428e2d54:
    v46 = (struct s_1428e2dd0_0 *)a1->f0x38_64;
    v47 = a1->f0x40_64;
    local_128 = *(uint128_t *)&g_14765a5e0;
    sub_1428e3540(v46, v47, 0, &local_128, a1, 6);
L_1428e2d83:
    v48 = (struct s_1428e2dd0_0 *)a1->f0x40_64;
    v49 = a1->f0x48_64;
    local_138 = *(uint128_t *)&g_14765a5f0;
    sub_1428e3540(v48, v49, 0, &local_138, a1, 7);
    return;
}

void sub_1428e2dd0(struct s_1428e2dd0_0 *a1, struct s_1428e2dd0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v5;
    struct s_1428e2dd0_34 *v2;
    uint32_t v3, v4, v48, v49;
    struct s_1428e2dd0_35 *v6, *v8;
    uint64_t v7, v10, v11, v12, v14, v16, v21, v23, v24, v30, v32, v34, v37, v39, v46, v54;
    struct s_1428e2dd0_38 *v9, *v15, *v18, *v22, *v25, *v29, *v33, *v51;
    uint16_t v13, v20, v27, v28;
    struct s_1428e2dd0_33 *v17, *v19;
    struct s_1428e2dd0_43 *v26, *v53;
    struct s_1428e2dd0_45 *v31;
    struct s_1428e2dd0_47 *v35, *v36;
    void *v38, *v40, *v41, *v42, *v43, *v44, *v45, *v47, *v50;
    uint8_t v52;
    uint32_t local_128;
    uint16_t local_124;
    uint8_t local_120[6];
    uint8_t local_118[32];
    uint8_t local_f8[160];

    v1 = *(uint128_t *)a4;
    v2 = (struct s_1428e2dd0_34 *)a5;
    v3 = *(uint32_u *)(a1->f0x8_64 + 56);
    v4 = ((uint32_t)a1->f0x12_8 >> 1) & 0xf;
    *(uint64_u *)local_f8 = 0;
    *(uint32_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[16] = 0;
    *(uint32_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint32_u *)&local_f8[40] = 0;
    *(uint64_u *)&local_f8[68] = 0;
    *(uint32_u *)&local_f8[76] = 0;
    *(uint64_u *)&local_f8[84] = 0;
    *(uint32_u *)&local_f8[92] = 0;
    *(uint64_u *)&local_f8[100] = 0;
    *(uint32_u *)&local_f8[108] = 0;
    *(uint64_u *)&local_f8[148] = 0;
    *(uint32_u *)&local_f8[156] = 0;
    *(uint64_u *)local_118 = v1;
    *(uint32_u *)&local_118[8] = (uint32_t)(v1 >> 64);
    *(uint32_u *)&local_118[12] = 0x3f800000;
    v5 = v_lshr32x4(v_lshr32x4(v_zext16to32x4((uint64_t)v3), (uint64_t)v4), 1);
    *(uint64_u *)&local_118[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v5));
    *(uint32_u *)&local_118[24] = 0x3f800000;
    if (v2 != NULL) {
        *(uint32_u *)&local_118[28] = *(uint32_u *)((void *)v2 + ((uint64_t)a6 << 2) + 312);
        v6 = (struct s_1428e2dd0_35 *)v2->f0x90_64;
        if (((a3 != 3) | (v6 == NULL)) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = *(uint16_u *)&g_14765a60e;
                v8 = (struct s_1428e2dd0_35 *)v2->f0x90_64;
                v9 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
                if (v8 == NULL) {
                    v10 = 0;
                } else {
                    v10 = v8->f0x28_64;
                }
            } else {
                v7 = *(uint16_u *)&g_14765a60e;
                v9 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
                v10 = v6->f0x28_64;
            }
            if ((uint16_t)v7 != 0) {
                v11 = (uint32_t)(uint16_t)v7 >> 2;
                v12 = (uint64_t)v9 + (v11 << 3) + 64;
                if (*(uint64_u *)v12 != v10) {
                    *(uint64_u *)v12 = v10;
                    v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
                    sub_144d9dcb0(v9, v7, 0);
                    *(uint16_u *)((void *)v9 + (v11 << 1) + 0x6200) = 0;
                }
            }
        }
        memcpy(local_f8, (void *)v2 + 152, 160);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint16_u *)&g_14765a60a;
    v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v13 != 0) {
        v15 = *(ptr_u *)v14;
        v16 = (uint32_t)v13 >> 2;
        sub_144da8e20(v15, v13, sub_144e3d460(v15, v13, local_118, 192));
        *(uint16_u *)((void *)v15 + (v16 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = (struct s_1428e2dd0_33 *)a1->f0x8_64;
    if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v18 = *(ptr_u *)v14;
        *(uint16_u *)&local_120[4] = a1->f0x1c_16;
        *(uint32_u *)local_120 = a1->f0x18_32;
        v18->f0x121a4_8 = 1;
        sub_144dbce00(v18, 0, v17, local_120, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = (struct s_1428e2dd0_33 *)a1->f0x8_64;
    v20 = *(uint16_u *)&g_14765a60c;
    if (v19 == NULL) {
        v21 = 0;
    } else {
        v21 = v19->f0x28_64;
    }
    if (v20 != 0) {
        v22 = *(ptr_u *)v14;
        v23 = (uint32_t)v20 >> 2;
        v24 = (uint64_t)v22 + (v23 << 3) + 64;
        if (*(uint64_u *)v24 != v21) {
            *(uint64_u *)v24 = v21;
            v22->f0x20_64 = v22->f0x20_64 | ((uint64_t)1 << ((uint8_t)v20 & 3));
            sub_144d9dcb0(v22, v20, 0);
            *(uint16_u *)((void *)v22 + (v23 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(ptr_u *)v14;
    local_124 = a2->f0x16_16;
    local_128 = a2->f0x12_32;
    v26 = (struct s_1428e2dd0_43 *)a2->f0x8_64;
    if (v26 != NULL && (uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v25->f0x121a4_8 = 1;
        v27 = local_124;
        *(uint32_u *)local_120 = local_128;
        *(uint16_u *)&local_120[4] = v27;
        sub_144dbce00(v25, 1, v26, local_120, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(uint16_u *)&g_14765a610;
    if (v28 != 0) {
        v29 = *(ptr_u *)v14;
        v30 = (uint64_t)v29 + ((uint64_t)((uint32_t)v28 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v30 != (uint64_t)a2) {
            *(ptr_u *)v30 = a2;
            v29->f0x20_64 = v29->f0x20_64 | ((uint64_t)16 << ((uint8_t)v28 & 3));
        }
    }
    v31 = *(ptr_u *)&g_14765a600;
    v32 = *(uint8_t *)&g_14765a609;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v33 = *(ptr_u *)v14;
    v34 = v31->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v31->f0xc68_64 + (v32 << 2)) >> 15) & 0x1ff) + a3) * 24;
    v33->f0x12298_64 = v34;
    v35 = *(ptr_u *)(v31->f0xc60_64 + ((uint64_t)*(uint8_t *)(v34 + 5) << 3));
    v36 = (struct s_1428e2dd0_47 *)v33->f0x10_64;
    if (v36 != v35) {
        if (v35 == NULL || v36 == NULL) {
            v37 = 0x700002f0ff;
        } else {
            v38 = (void *)v36->f0xe8_64;
            if (v38 == NULL) {
                v39 = 4113;
            } else {
                v40 = (void *)v35->f0xe8_64;
                if (v40 == NULL) {
                    v39 = 4113;
                } else if (*(uint64_u *)v38 != *(uint64_u *)v40) {
                    v39 = 4113;
                } else if (v35->f0x108_8 != v36->f0x108_8) {
                    v39 = 4113;
                } else {
                    v39 = 0;
                }
            }
            v41 = (void *)v36->f0xf0_64;
            if (v41 == NULL) {
                v39 = v39 | 0x2022;
            } else {
                v42 = (void *)v35->f0xf0_64;
                if (v42 == NULL) {
                    v39 = v39 | 0x2022;
                } else if (*(uint64_u *)v41 != *(uint64_u *)v42) {
                    v39 = v39 | 0x2022;
                } else if (v35->f0x109_8 != v36->f0x109_8) {
                    v39 = v39 | 0x2022;
                }
            }
            v43 = (void *)v36->f0xf8_64;
            if (v43 == NULL) {
                v39 = v39 | 0x4044;
            } else {
                v44 = (void *)v35->f0xf8_64;
                if (v44 == NULL) {
                    v39 = v39 | 0x4044;
                } else if (*(uint64_u *)v43 != *(uint64_u *)v44) {
                    v39 = v39 | 0x4044;
                } else if (v35->f0x10a_8 != v36->f0x10a_8) {
                    v39 = v39 | 0x4044;
                }
            }
            v45 = (void *)v36->f0x100_64;
            if (v45 == NULL) {
                v46 = v39 | 0x8088;
                v37 = v46 | 0x20000;
            } else {
                v47 = (void *)v35->f0x100_64;
                if (v47 == NULL) {
                    v39 = v39 | 0x8088;
                } else if (*(uint64_u *)v45 != *(uint64_u *)v47) {
                    v39 = v39 | 0x8088;
                } else if (v35->f0x10b_8 != v36->f0x10b_8) {
                    v39 = v39 | 0x8088;
                }
                v37 = v39 | 0x20000;
            }
        }
        v33->f0x10_64 = (uint64_t)v35;
        v33->f0x20_64 = v33->f0x20_64 | v37;
    }
    v48 = (((((uint32_t)v5 + 13) & 0xffff) >> 1) * 0x4925) >> 17;
    v49 = (((((uint32_t)(uint16_t)(v5 >> 32) + 13) & 0xffff) >> 1) * 0x4925) >> 17;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v33 = *(ptr_u *)v14;
    }
    v33->f0x121a4_8 = 1;
    sub_140056a20(v33, v48, v49, 1);
    if (__builtin_expect(!!((*(uint32_u *)v33->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v33) != 0) {
            v50 = (void *)v33->f0x12198_64;
            while ((*(uint32_u *)v50 & 0xe000000) != 0x2000000) {
                sub_140037a50(v50, 0, 1);
            }
            sub_140056cb0(v33, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v51 = *(ptr_u *)v14;
        v52 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v51->f0x12748_64 = 0;
        if (v52 == 0) {
            sub_1455db994();
            v51 = *(ptr_u *)v14;
        }
    } else {
        v51 = *(ptr_u *)v14;
        v51->f0x12748_64 = 0;
    }
    v53 = (struct s_1428e2dd0_43 *)a2->f0x8_64;
    if ((v53->f0x10_16 & 0x1f80) != 2432) {
        if ((uint16_t)((uint32_t)v53->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v51->f0x121a4_8 = 1;
        *(uint32_u *)local_120 = 0xffffffff;
        *(uint16_u *)&local_120[4] = 0xffff;
        v54 = (uint64_t)local_120;
    } else {
        if ((uint16_t)((uint32_t)v53->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        *(uint16_u *)&local_120[4] = a2->f0x16_16;
        *(uint32_u *)local_120 = a2->f0x12_32;
        v51->f0x121a4_8 = 1;
        v54 = (uint64_t)local_120;
    }
    sub_144dbce00(v51, 0, v53, v54, 259);
    return;
}

void sub_1428e3540(struct s_1428e3540_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v3;
    struct s_1428e3540_34 *v2;
    uint32_t v4, v40;
    struct s_1428e3540_35 *v5, *v7;
    uint64_t v6, v9, v10, v11, v13, v15, v20, v22, v23, v28, v35, v36, v38, v39, v41, v42, v44;
    struct s_1428e3540_38 *v8, *v14, *v17, *v21, *v24, *v29, *v31;
    uint16_t v12, v19, v37, v43;
    struct s_1428e3540_33 *v16, *v18;
    struct s_1428e3540_43 *v25;
    uint8_t v26, v33, v34;
    struct s_14517acd0_3 *v27;
    void *v30;
    struct s_1428e3540_47 *v32;
    uint8_t local_110[8];
    uint8_t local_108[32];
    uint8_t local_e8[160];

    v1 = *(uint128_t *)a4;
    v2 = (struct s_1428e3540_34 *)a5;
    v3 = *(uint32_u *)(a1->f0x8_64 + 56);
    v4 = ((uint32_t)a1->f0x12_8 >> 1) & 0xf;
    *(uint64_u *)local_e8 = 0;
    *(uint32_u *)&local_e8[8] = 0;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint32_u *)&local_e8[24] = 0;
    *(uint64_u *)&local_e8[32] = 0;
    *(uint32_u *)&local_e8[40] = 0;
    *(uint64_u *)&local_e8[68] = 0;
    *(uint32_u *)&local_e8[76] = 0;
    *(uint64_u *)&local_e8[84] = 0;
    *(uint32_u *)&local_e8[92] = 0;
    *(uint64_u *)&local_e8[100] = 0;
    *(uint32_u *)&local_e8[108] = 0;
    *(uint64_u *)&local_e8[148] = 0;
    *(uint32_u *)&local_e8[156] = 0;
    *(uint64_u *)local_108 = v1;
    *(uint32_u *)&local_108[8] = (uint32_t)(v1 >> 64);
    *(uint32_u *)&local_108[12] = 0x3f800000;
    *(uint64_u *)&local_108[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8(v3, (uint64_t)v4), u128(0x1000100010001, 0x1000100010001)))));
    *(uint32_u *)&local_108[24] = 0x3f800000;
    if (v2 != NULL) {
        *(uint32_u *)&local_108[28] = *(uint32_u *)((void *)v2 + ((uint64_t)a6 << 2) + 312);
        v5 = (struct s_1428e3540_35 *)v2->f0x90_64;
        if (((a3 != 3) | (v5 == NULL)) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = *(uint16_u *)&g_14765a60e;
                v7 = (struct s_1428e3540_35 *)v2->f0x90_64;
                v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
                if (v7 == NULL) {
                    v9 = 0;
                } else {
                    v9 = v7->f0x28_64;
                }
            } else {
                v6 = *(uint16_u *)&g_14765a60e;
                v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
                v9 = v5->f0x28_64;
            }
            if ((uint16_t)v6 != 0) {
                v10 = (uint32_t)(uint16_t)v6 >> 2;
                v11 = (uint64_t)v8 + (v10 << 3) + 64;
                if (*(uint64_u *)v11 != v9) {
                    *(uint64_u *)v11 = v9;
                    v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
                    sub_144d9dcb0(v8, v6, 0);
                    *(uint16_u *)((void *)v8 + (v10 << 1) + 0x6200) = 0;
                }
            }
        }
        memcpy(local_e8, (void *)v2 + 152, 160);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint16_u *)&g_14765a60a;
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v12 != 0) {
        v14 = *(ptr_u *)v13;
        v15 = (uint32_t)v12 >> 2;
        sub_144da8e20(v14, v12, sub_144e3d460(v14, v12, local_108, 192));
        *(uint16_u *)((void *)v14 + (v15 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = (struct s_1428e3540_33 *)a1->f0x8_64;
    if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v17 = *(ptr_u *)v13;
        *(uint16_u *)&local_110[4] = a1->f0x1c_16;
        *(uint32_u *)local_110 = a1->f0x18_32;
        v17->f0x121a4_8 = 1;
        sub_144dbce00(v17, 0, v16, local_110, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = (struct s_1428e3540_33 *)a1->f0x8_64;
    v19 = *(uint16_u *)&g_14765a60c;
    if (v18 == NULL) {
        v20 = 0;
    } else {
        v20 = v18->f0x28_64;
    }
    if (v19 != 0) {
        v21 = *(ptr_u *)v13;
        v22 = (uint32_t)v19 >> 2;
        v23 = (uint64_t)v21 + (v22 << 3) + 64;
        if (*(uint64_u *)v23 != v20) {
            *(uint64_u *)v23 = v20;
            v21->f0x20_64 = v21->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
            sub_144d9dcb0(v21, v19, 0);
            *(uint16_u *)((void *)v21 + (v22 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(ptr_u *)v13;
    *(uint64_u *)local_110 = a2;
    sub_1453b60f0(v24, a2 != 0, local_110, 0, 0, 0, 0);
    v25 = *(ptr_u *)&g_14765a600;
    v26 = *(uint8_t *)&g_14765a608;
    v27 = *(ptr_u *)(g_14765a618 + ((uint64_t)a3 << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v25->f0xc68_64, v25->f0xc70_64, *(uint64_u *)v13, v27, v26, a3);
    v28 = sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(ptr_u *)v13;
    if (v29->f0x12320_64 != 0) {
        v29->f0x12320_64 = 0;
        v29->f0x12522_8 = v29->f0x12522_8 | 0x80;
    }
    if (v29->f0x12530_32 != 0) {
        *(v256_t *)((void *)v29 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v29 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v29 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v29 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v29 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v29 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v29 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v29 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v29 + 0x12618) = v256(0, 0, 0, 0);
        v29->f0x12523_8 = v29->f0x12523_8 | 0x20;
    }
    v29->f0x12530_32 = 0;
    sub_14517acc0(v29, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v29->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v29) != 0) {
            v30 = (void *)v29->f0x12198_64;
            while ((*(uint32_u *)v30 & 0xe000000) != 0x2000000) {
                sub_140037a50(v30, 0, 1);
            }
            sub_140056cb0(v29, __noarg, __noarg);
        }
    }
    sub_144f5da20((uint32_t)v28);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(ptr_u *)v13;
    v32 = (struct s_1428e3540_47 *)v31->f0x12748_64;
    if (v32 != NULL) {
        v33 = v32->f0xa_8;
        if ((v33 & 0xf) != 0) {
            if (__builtin_expect(!!((v33 & 1) != 0), 0)) {
                v34 = v31->f0x12750_8;
                if (v31->f0x1236c_8 != v34) {
                    v31->f0x1236c_8 = v34;
                    v35 = v31->f0x12520_64;
                    if (__builtin_expect(!!(v31->f0x123ec_8 == v34), 0)) {
                        v36 = v35 & 0xfffffffffff7ffff;
                    } else {
                        v36 = v35 | 0x80000;
                    }
                    v31->f0x12520_64 = v36;
                }
            }
            if ((v33 & 2) != 0) {
                v37 = v31->f0x12752_16;
                if (v31->f0x1236e_16 != v37) {
                    v31->f0x1236e_16 = v37;
                    v38 = v31->f0x12520_64;
                    if (__builtin_expect(!!(v31->f0x123ee_16 == v37), 0)) {
                        v39 = v38 & 0xffffffffffefffff;
                    } else {
                        v39 = v38 | 0x100000;
                    }
                    v31->f0x12520_64 = v39;
                }
            }
            if (__builtin_expect(!!((v33 & 8) != 0), 1)) {
                v40 = v31->f0x12758_32;
                if (v31->f0x12368_32 != v40) {
                    v31->f0x12368_32 = v40;
                    v41 = v31->f0x12520_64;
                    if (__builtin_expect(!!(v31->f0x123e8_32 == v40), 0)) {
                        v42 = v41 & 0xfffffffffdffffff;
                    } else {
                        v42 = v41 | 0x2000000;
                    }
                    v31->f0x12520_64 = v42;
                }
            }
            if ((v33 & 4) != 0) {
                v43 = v31->f0x12754_16;
                if (v31->f0x12378_16 != v43) {
                    v31->f0x12378_16 = v43;
                    v31->f0x12522_8 = v31->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v31->f0x12748_64 = 0;
    if (v31->f0x12330_64 != 0) {
        v31->f0x12330_64 = 0;
        v44 = v31->f0x12520_64;
        v31->f0x12520_64 = v31->f0x123b0_64 == 0 ? v44 & 0xfffffff37f46ffff : v44 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v31 = *(ptr_u *)v13;
    }
    if (v31->f0x1237c_8 == 1) {
        v31->f0x1237c_8 = 0;
    }
    return;
}

void sub_1428e3ca0(struct s_1428e3ca0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v6, v7, v13, v14, v15, v18, v19, v20, v23, v25, v26, v27, v28, v29, v31,
        v32;
    float v5, v8, v9, v10, v11, v12, v17, v21, v22, v24, v30;
    uint8_t v16;

    v1 = *(uint128_u *)&g_14765a554;
    v2 = *(uint128_u *)&g_14765a564;
    v3 = v_fadd32x4(v_shuffle32x4(v2, v1, 0, 2, 4, 6), v_shuffle32x4(v2, v1, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = 1.0f / f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))), 0.01f);
    v6 = v_fmul32x4(v1, v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = f32_fma(v5, *(float_u *)&g_14765a55c, as_f32((uint32_t)v7));
    v9 = f32_fma(*(float_u *)&g_14765a560, v5, v8);
    v10 = f32_fma(v5, as_f32((uint32_t)v2), v9);
    v11 = f32_fma(*(float_u *)&g_14765a568, v5, v10) + -1.0f;
    v12 = v10 + -1.0f;
    v13 = insert128(v2, as_u32(v12), 0, 32);
    v14 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v6, v7, 0, 4, 1, 5), insert128(v7, as_u32(v8), 0, 32), 0, 1, 4, 3), (uint128_t)as_u32(v9), 0, 1, 2, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v15 = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
    v16 = movemask32x4(v_fcmp_olt32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if ((v16 & 8) != 0) {
        v17 = as_f32((uint32_t)v15);
    } else {
        v17 = 1.0f;
    }
    v18 = insert128(0x38d1b717, (uint32_t)-(int32_t)(0.0001f < as_f32(as_u32(v11) & 0x7fffffff)), 0, 32);
    v19 = v_shuffle64x2(v14, v14, 1, 2);
    v20 = insert128(0x38d1b717, (uint32_t)-(int32_t)(0.0001f < as_f32(as_u32(v12) & 0x7fffffff)), 0, 32);
    if ((v16 & 4) != 0) {
        v21 = as_f32((uint32_t)v19);
    } else {
        v21 = 1.0f;
    }
    v22 = f32_fma(v5, *(float_u *)&g_14765a56c, v11);
    v23 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
    if ((v16 & 2) != 0) {
        v24 = as_f32((uint32_t)v23);
    } else {
        v24 = 1.0f;
    }
    v25 = insert128(0x3f800000, as_u32(v22 / as_f32((uint32_t)v_select32x4(v18, (uint128_t)as_u32(v11), 0x3f800000))), 0, 32);
    v26 = (uint128_t)as_u32(v11 / as_f32((uint32_t)v_select32x4(v20, v13, 0x3f800000)));
    v27 = insert128(v2, as_u32(v12 / v17), 0, 32);
    v28 = insert128(v15, as_u32(as_f32((uint32_t)v15) / v21), 0, 32);
    v29 = insert128(v19, as_u32(as_f32((uint32_t)v19) / v24), 0, 32);
    if ((v16 & 1) != 0) {
        v30 = as_f32((uint32_t)v14);
    } else {
        v30 = 1.0f;
    }
    v31 = insert128(v23, as_u32(as_f32((uint32_t)v23) / v30), 0, 32);
    v32 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v6)), 0, 32);
    sub_1428e3ee0(a1->f0x48_64, a1->f0x40_64, v25);
    sub_1428e3ee0(a1->f0x40_64, a1->f0x38_64, v26);
    sub_1428e3ee0(a1->f0x38_64, a1->f0x30_64, v27);
    sub_1428e3ee0(a1->f0x30_64, a1->f0x28_64, v28);
    sub_1428e3ee0(a1->f0x28_64, a1->f0x20_64, v29);
    sub_1428e3ee0(a1->f0x20_64, a1->f0x18_64, v31);
    sub_1428e3ee0(a1->f0x18_64, a1->f0x10_64, v32); return;
}

void sub_1428e3ee0(struct s_1428e3ee0_0 *a1, uint64_t a2, float a3)
{
    uint128_t v1;
    uint32_t v2, v31;
    uint16_t v3, v10, v28, v34;
    uint64_t v4, v6, v11, v13, v14, v19, v26, v27, v29, v30, v32, v33, v35;
    struct s_1428e3ee0_36 *v5, *v8, *v12, *v15, *v20, *v22;
    struct s_1428e3ee0_33 *v7, *v9;
    struct s_1428e3ee0_40 *v16;
    uint8_t v17, v24, v25;
    struct s_14517acd0_3 *v18;
    void *v21;
    struct s_1428e3ee0_44 *v23;
    uint8_t local_100[8];
    uint8_t local_f8[192];

    v1 = *(uint32_u *)(a1->f0x8_64 + 56);
    v2 = ((uint32_t)a1->f0x12_8 >> 1) & 0xf;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint32_u *)&local_f8[40] = 0;
    *(uint64_u *)&local_f8[48] = 0;
    *(uint32_u *)&local_f8[56] = 0;
    *(uint64_u *)&local_f8[64] = 0;
    *(uint32_u *)&local_f8[72] = 0;
    *(uint64_u *)&local_f8[100] = 0;
    *(uint32_u *)&local_f8[108] = 0;
    *(uint64_u *)&local_f8[116] = 0;
    *(uint32_u *)&local_f8[124] = 0;
    *(uint64_u *)&local_f8[132] = 0;
    *(uint32_u *)&local_f8[140] = 0;
    *(uint64_u *)&local_f8[180] = 0;
    *(uint32_u *)&local_f8[188] = 0;
    *(uint64_u *)local_f8 = 0x3f8000003f800000;
    *(uint64_u *)&local_f8[8] = 0x3f8000003f800000;
    *(uint64_u *)&local_f8[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8(v1, (uint64_t)v2), u128(0x1000100010001, 0x1000100010001)))));
    *(float_u *)&local_f8[24] = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint16_u *)&g_14765a60a;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v3 != 0) {
        v5 = *(ptr_u *)v4;
        v6 = (uint32_t)v3 >> 2;
        sub_144da8e20(v5, v3, sub_144e3d460(v5, v3, local_f8, 192));
        *(uint16_u *)((void *)v5 + (v6 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (struct s_1428e3ee0_33 *)a1->f0x8_64;
    if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v8 = *(ptr_u *)v4;
        *(uint16_u *)&local_100[4] = a1->f0x1c_16;
        *(uint32_u *)local_100 = a1->f0x18_32;
        v8->f0x121a4_8 = 1;
        sub_144dbce00(v8, 0, v7, local_100, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = (struct s_1428e3ee0_33 *)a1->f0x8_64;
    v10 = *(uint16_u *)&g_14765a60c;
    if (v9 == NULL) {
        v11 = 0;
    } else {
        v11 = v9->f0x28_64;
    }
    if (v10 != 0) {
        v12 = *(ptr_u *)v4;
        v13 = (uint32_t)v10 >> 2;
        v14 = (uint64_t)v12 + (v13 << 3) + 64;
        if (*(uint64_u *)v14 != v11) {
            *(uint64_u *)v14 = v11;
            v12->f0x20_64 = v12->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v12, v10, 0);
            *(uint16_u *)((void *)v12 + (v13 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v4;
    *(uint64_u *)local_100 = a2;
    sub_1453b60f0(v15, a2 != 0, local_100, 0, 0, 0, 0);
    v16 = *(ptr_u *)&g_14765a600;
    v17 = *(uint8_t *)&g_14765a608;
    v18 = *(ptr_u *)&g_14765a628;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v16->f0xc68_64, v16->f0xc70_64, *(uint64_u *)v4, v18, v17, 2);
    v19 = sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)v4;
    if (v20->f0x12320_64 != 0) {
        v20->f0x12320_64 = 0;
        v20->f0x12522_8 = v20->f0x12522_8 | 0x80;
    }
    if (v20->f0x12530_32 != 0) {
        *(v256_t *)((void *)v20 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v20 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v20 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v20 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v20 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v20 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v20 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v20 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v20 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v20 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v20 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v20 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v20 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v20 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v20 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v20 + 0x12618) = v256(0, 0, 0, 0);
        v20->f0x12523_8 = v20->f0x12523_8 | 0x20;
    }
    v20->f0x12530_32 = 0;
    sub_14517acc0(v20, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v20->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v20) != 0) {
            v21 = (void *)v20->f0x12198_64;
            while ((*(uint32_u *)v21 & 0xe000000) != 0x2000000) {
                sub_140037a50(v21, 0, 1);
            }
            sub_140056cb0(v20, __noarg, __noarg);
        }
    }
    sub_144f5da20((uint32_t)v19);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(ptr_u *)v4;
    v23 = (struct s_1428e3ee0_44 *)v22->f0x12748_64;
    if (v23 != NULL) {
        v24 = v23->f0xa_8;
        if ((v24 & 0xf) != 0) {
            if (__builtin_expect(!!((v24 & 1) != 0), 0)) {
                v25 = v22->f0x12750_8;
                if (v22->f0x1236c_8 != v25) {
                    v22->f0x1236c_8 = v25;
                    v26 = v22->f0x12520_64;
                    if (__builtin_expect(!!(v22->f0x123ec_8 == v25), 0)) {
                        v27 = v26 & 0xfffffffffff7ffff;
                    } else {
                        v27 = v26 | 0x80000;
                    }
                    v22->f0x12520_64 = v27;
                }
            }
            if ((v24 & 2) != 0) {
                v28 = v22->f0x12752_16;
                if (v22->f0x1236e_16 != v28) {
                    v22->f0x1236e_16 = v28;
                    v29 = v22->f0x12520_64;
                    if (__builtin_expect(!!(v22->f0x123ee_16 == v28), 0)) {
                        v30 = v29 & 0xffffffffffefffff;
                    } else {
                        v30 = v29 | 0x100000;
                    }
                    v22->f0x12520_64 = v30;
                }
            }
            if (__builtin_expect(!!((v24 & 8) != 0), 1)) {
                v31 = v22->f0x12758_32;
                if (v22->f0x12368_32 != v31) {
                    v22->f0x12368_32 = v31;
                    v32 = v22->f0x12520_64;
                    if (__builtin_expect(!!(v22->f0x123e8_32 == v31), 0)) {
                        v33 = v32 & 0xfffffffffdffffff;
                    } else {
                        v33 = v32 | 0x2000000;
                    }
                    v22->f0x12520_64 = v33;
                }
            }
            if ((v24 & 4) != 0) {
                v34 = v22->f0x12754_16;
                if (v22->f0x12378_16 != v34) {
                    v22->f0x12378_16 = v34;
                    v22->f0x12522_8 = v22->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v22->f0x12748_64 = 0;
    if (v22->f0x12330_64 != 0) {
        v22->f0x12330_64 = 0;
        v35 = v22->f0x12520_64;
        v22->f0x12520_64 = v22->f0x123b0_64 == 0 ? v35 & 0xfffffff37f46ffff : v35 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = *(ptr_u *)v4;
    }
    if (v22->f0x1237c_8 == 1) {
        v22->f0x1237c_8 = 0;
    }
    return;
}

void sub_1428e4500(void)
{
    struct s_1428e4540_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_149188c60;
    if (v1 != NULL) {
        sub_1428e4540(v1);
        v2 = *(uint64_u *)&g_149188c60;
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 160);
        }
        *(uint64_u *)&g_149188c60 = 0;
    }
    return;
}

void sub_1428e4540(struct s_1428e4540_0 *a1)
{
    uint64_t v1;

    sub_1428e4580(a1);
    v1 = a1->f0x1d0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x1d0_64 = 0;
    sub_1456ff980(a1->f0x8_16); return;
}

void sub_1428e4580(struct s_1428e4580_0 *a1)
{
    struct s_144faf600_0 *v1;
    struct s_144faf600_0 *v2;

    v1 = (struct s_144faf600_0 *)a1->f0x1c0_64;
    if (v1 != NULL) {
        sub_144faf600(v1);
    }
    v2 = (struct s_144faf600_0 *)a1->f0x1c8_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
    }
    a1->f0x1a6_32 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x1b8_16 = 0;
    *(uint128_u *)&a1->f0x1c0_64 = 0;
    return;
}

void sub_1428e45e0(void *a1, struct s_1428e45e0_1 *a2, struct s_1428e45e0_2 *a3, struct s_1453b60f0_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint8_t v1, v13, v14;
    uint32_t v2, v4, v20;
    void *v3, *v11;
    struct s_1453b60f0_3 *v5;
    struct s_1428e45e0_34 *v6;
    struct s_1453b60f0_0 *v7;
    struct s_14517acd0_3 *v8;
    struct s_1428e45e0_35 *v9;
    uint64_t v10, v15, v16, v18, v19, v21, v22, v24, v25, v26;
    struct s_1428e45e0_36 *v12;
    uint16_t v17, v23;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a8;
    v2 = a7;
    v3 = (void *)a6;
    v4 = a5;
    v5 = v1 != 0 ? a4 : NULL;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_48 = (uint64_t)a3;
    v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v7 = (struct s_1453b60f0_0 *)v6->f0x12a8_64;
    local_50 = (uint64_t)v6;
    sub_1453b60f0(v7, a3 != NULL, &local_48, v5, 0, 0, 0);
    v8 = (struct s_14517acd0_3 *)sub_1428e49d0(*(uint64_u *)v3, a3->f0x13_8, v4, v2, v1);
    v9 = *(ptr_u *)a1;
    sub_14517acd0(v9->f0xc68_64, v9->f0xc70_64, a2, v8, *(uint8_t *)(a1 + ((uint64_t)v4 << 3) + 12), 0);
    v10 = sub_1400c4de0(0);
    if (a2->f0x12320_64 != 0) {
        a2->f0x12320_64 = 0;
        a2->f0x12522_8 = a2->f0x12522_8 | 0x80;
    }
    if (a2->f0x12530_32 != 0) {
        *(v256_t *)((void *)a2 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a2 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a2 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a2 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a2 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a2 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a2 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)a2 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 0x12618) = v256(0, 0, 0, 0);
        a2->f0x12523_8 = a2->f0x12523_8 | 0x20;
    }
    a2->f0x12530_32 = 0;
    sub_14517acc0(a2, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)a2->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(a2) != 0) {
            v11 = (void *)a2->f0x12198_64;
            while ((*(uint32_u *)v11 & 0xe000000) != 0x2000000) {
                sub_140037a50(v11, 0, 1);
            }
            sub_140056cb0(a2, __noarg, __noarg);
        }
    }
    sub_144f5da20((uint32_t)v10);
    v12 = (struct s_1428e45e0_36 *)a2->f0x12748_64;
    if (v12 != NULL) {
        v13 = v12->f0xa_8;
        if ((v13 & 0xf) != 0) {
            if (__builtin_expect(!!((v13 & 1) != 0), 0)) {
                v14 = a2->f0x12750_8;
                if (a2->f0x1236c_8 != v14) {
                    a2->f0x1236c_8 = v14;
                    v15 = a2->f0x12520_64;
                    if (__builtin_expect(!!(a2->f0x123ec_8 == v14), 0)) {
                        v16 = v15 & 0xfffffffffff7ffff;
                    } else {
                        v16 = v15 | 0x80000;
                    }
                    a2->f0x12520_64 = v16;
                }
            }
            if ((v13 & 2) != 0) {
                v17 = a2->f0x12752_16;
                if (a2->f0x1236e_16 != v17) {
                    a2->f0x1236e_16 = v17;
                    v18 = a2->f0x12520_64;
                    if (__builtin_expect(!!(a2->f0x123ee_16 == v17), 0)) {
                        v19 = v18 & 0xffffffffffefffff;
                    } else {
                        v19 = v18 | 0x100000;
                    }
                    a2->f0x12520_64 = v19;
                }
            }
            if (__builtin_expect(!!((v13 & 8) != 0), 1)) {
                v20 = a2->f0x12758_32;
                if (a2->f0x12368_32 != v20) {
                    a2->f0x12368_32 = v20;
                    v21 = a2->f0x12520_64;
                    if (__builtin_expect(!!(a2->f0x123e8_32 == v20), 0)) {
                        v22 = v21 & 0xfffffffffdffffff;
                    } else {
                        v22 = v21 | 0x2000000;
                    }
                    a2->f0x12520_64 = v22;
                }
            }
            if ((v13 & 4) != 0) {
                v23 = a2->f0x12754_16;
                if (a2->f0x12378_16 != v23) {
                    a2->f0x12378_16 = v23;
                    a2->f0x12522_8 = a2->f0x12522_8 | 0x20;
                }
            }
        }
    }
    a2->f0x12748_64 = 0;
    if (a2->f0x12330_64 != 0) {
        a2->f0x12330_64 = 0;
        v24 = a2->f0x12520_64;
        a2->f0x12520_64 = a2->f0x123b0_64 == 0 ? v24 & 0xfffffff37f46ffff : v24 | 0x480b90000;
    }
    v25 = local_50 + 4776;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint64_u *)v25 + 0x1237c;
    if (*(uint8_t *)v26 == 1) {
        *(uint8_t *)v26 = 0;
    }
    return;
}

void *sub_1428e49d0(struct s_1428e49d0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v5;
    struct s_1428e49d0_32 *v4;
    uint32_t v6;

    v1 = a5;
    v2 = (uint64_t)a4 << 4;
    v3 = (uint64_t)a3 << 4;
    v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + v2) + v3) + ((uint64_t)v1 << 3));
    if (v4->f0x1f_8 != a2) {
        v5 = (uint32_t)v1 << 3;
        v6 = (uint32_t)(*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + v2) + v3) + v5) + 31) == a2) << 4;
        v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)((void *)a1 + v6 + 16) + v2) + v3) + v5);
    }
    return (void *)v4;
}

void sub_1428e4a30(struct s_1428e4a30_0 *a1, struct s_1428e4a30_1 *a2, struct s_1428e4a30_2 *a3, struct s_1453b60f0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1428e4a30_32 *v1;
    uint64_t v2, v3, v7, v9, v10;
    uint8_t v4;
    struct s_1428e4a30_33 *v5;
    struct s_1428e4a30_34 *v6;
    uint16_t v8;
    uint8_t local_48[6];

    v1 = (struct s_1428e4a30_32 *)a5;
    v2 = a6;
    v3 = v1->f0xa8_64;
    v4 = v1->f0x40_8;
    if (v1->f0x80_8 == 1) {
        sub_1428e45e0(a1, a2, a3->f0x18_64, a4, 9, v2, 2, 1);
        sub_1428e4ba0(a3);
        v5 = (struct s_1428e4a30_33 *)a3->f0x30_64;
        if (v5 == NULL) {
            v5 = (struct s_1428e4a30_33 *)a3->f0x0_64;
        }
        v6 = (struct s_1428e4a30_34 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_48[4] = v5->f0x1c_16;
            *(uint32_u *)local_48 = v5->f0x18_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 0, v6, local_48, 259);
        }
        v7 = sub_1428e4be0(a3);
        v8 = a1->f0x1a6_16;
        if (v8 != 0) {
            v9 = (uint32_t)v8 >> 2;
            v10 = (uint64_t)a2 + (v9 << 3) + 64;
            if (*(uint64_u *)v10 != v7) {
                *(uint64_u *)v10 = v7;
                a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v8 & 3));
                sub_144d9dcb0(a2, v8, 0);
                *(uint16_u *)((void *)a2 + (v9 << 1) + 0x6200) = 0;
            }
        }
    }
    sub_1428e45e0(a1, a2, a3->f0x18_64, a4, v3 == 0 ? (v4 != 0 ? (uint32_t)7 : 1) : 8, v2, 2, 1);
    sub_1428e4ba0(a3); return;
}

void sub_1428e4ba0(struct s_1428e4ba0_0 *a1)
{
    v256_t v1, v2;
    uint128_t v3;

    v1 = zext256_64(a1->f0x28_64);
    v2 = zext256_64(a1->f0x0_64);
    v3 = *(uint128_u *)((void *)a1 + 8);
    *(v256_u *)a1 = v_shuffle32x8(v_shuffle32x8(v_shuffle64x4(v1, v1, 0, 0, 0, 0), *(v256_u *)((void *)a1 + 24), 8, 9, 10, 11, 4, 5, 14, 15), v_shuffle64x4(v2, v2, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
    *(uint128_u *)((void *)a1 + 32) = v3;
    a1->f0x30_64 = 0;
    return;
}

void *sub_1428e4be0(struct s_1428e4be0_0 *a1)
{
    struct s_1428e4be0_32 *v1;
    void *v2;

    v1 = (struct s_1428e4be0_32 *)a1->f0x30_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (void *)a1->f0x10_64;
        if (v2 != NULL) {
            return v2;
        }
        v1 = (struct s_1428e4be0_32 *)a1->f0x0_64;
    }
    return *(ptr_u *)(v1->f0x8_64 + 40);
}

void sub_1428e4c00(struct s_1428e4c00_0 *a1, struct s_1428e4c00_1 *a2, struct s_1428e4c00_2 *a3, struct s_1453b60f0_3 *a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t v1, v5, v7, v8;
    uint8_t v2;
    struct s_1428e4c00_32 *v3;
    struct s_1428e4c00_33 *v4;
    uint16_t v6;
    uint8_t local_40[6];

    v1 = a7;
    v2 = a5;
    if ((a6 & 1) != 0) {
        sub_1428e45e0(a1, a2, a3->f0x18_64, a4, 10, v1, 2, 1);
        sub_1428e4ba0(a3);
        v3 = (struct s_1428e4c00_32 *)a3->f0x30_64;
        if (v3 == NULL) {
            v3 = (struct s_1428e4c00_32 *)a3->f0x0_64;
        }
        v4 = (struct s_1428e4c00_33 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_40[4] = v3->f0x1c_16;
            *(uint32_u *)local_40 = v3->f0x18_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 0, v4, local_40, 259);
        }
        v5 = sub_1428e4be0(a3);
        v6 = a1->f0x1a6_16;
        if (v6 != 0) {
            v7 = (uint32_t)v6 >> 2;
            v8 = (uint64_t)a2 + (v7 << 3) + 64;
            if (*(uint64_u *)v8 != v5) {
                *(uint64_u *)v8 = v5;
                a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v6 & 3));
                sub_144d9dcb0(a2, v6, 0);
                *(uint16_u *)((void *)a2 + (v7 << 1) + 0x6200) = 0;
            }
        }
    }
    sub_1428e45e0(a1, a2, a3->f0x18_64, a4, (uint32_t)((uint64_t)((uint32_t)v2 & 1) * 9 + 2), v1, 2, 1);
    sub_1428e4ba0(a3); return;
}

void sub_1428e4d60(void *a1, struct s_1428e45e0_1 *a2, struct s_1428e4d60_2 *a3, struct s_1453b60f0_3 *a4, uint64_t a5, uint64_t a6)
{
    sub_1428e45e0(a1, a2, a3->f0x18_64, a4, a5 == 0 ? (uint32_t)3 : 46, a6, 2, 1);
    sub_1428e4ba0(a3); return;
}

void sub_1428e4db0(void *a1, struct s_1428e45e0_1 *a2, struct s_1428e4db0_2 *a3, struct s_1453b60f0_3 *a4, uint64_t a5)
{
    sub_1428e45e0(a1, a2, a3->f0x18_64, a4, 47, a5, 2, 1);
    sub_1428e4ba0(a3); return;
}

void sub_1428e4df0(struct s_1428e4df0_0 *a1, struct s_1428e4df0_1 *a2, struct s_1428e4df0_2 *a3, struct s_1428e4df0_3 *a4, uint64_t a5)
{
    struct s_1428e4df0_32 *v1;
    struct s_1428e4df0_33 *v2;
    uint64_t v3, v5, v6, v7;
    uint16_t v4;
    struct s_1428e45e0_2 *v8;
    uint8_t local_28[6];

    v1 = (struct s_1428e4df0_32 *)a3->f0x30_64;
    if (v1 == NULL) {
        v1 = (struct s_1428e4df0_32 *)a3->f0x0_64;
    }
    v2 = (struct s_1428e4df0_33 *)v1->f0x8_64;
    if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_28[4] = v1->f0x1c_16;
        *(uint32_u *)local_28 = v1->f0x18_32;
        a2->f0x121a4_8 = 1;
        sub_144dbce00(a2, 0, v2, local_28, 259);
    }
    v3 = sub_1428e4be0(a3);
    v4 = a1->f0x1a6_16;
    if (v4 != 0) {
        v5 = (uint32_t)v4 >> 2;
        v6 = (uint64_t)a2 + (v5 << 3) + 64;
        if (*(uint64_u *)v6 != v3) {
            *(uint64_u *)v6 = v3;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(a2, v4, 0);
            *(uint16_u *)((void *)a2 + (v5 << 1) + 0x6200) = 0;
        }
    }
    v7 = a5;
    v8 = (struct s_1428e45e0_2 *)a4->f0x30_64;
    if (v8 == NULL) {
        v8 = (struct s_1428e45e0_2 *)a4->f0x0_64;
    }
    sub_1428e45e0(a1, a2, v8, 0, 48, v7, 1, 0);
    return;
}

void sub_1428e4ef0(struct s_1428e4ef0_0 *a1, struct s_1428e4ef0_1 *a2, struct s_1428e4ef0_2 *a3, struct s_1428e4ef0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1428e4ef0_33 *v1;
    uint8_t v2, v9;
    uint32_t v3, v7, v16;
    struct s_1428e4ef0_34 *v4, *v20;
    uint64_t v5, v6, v8, v10, v15, v19, v22, v24, v25, v27;
    float v11, v12, v13, v17;
    uint128_t v14;
    uint16_t v18, v23, v26;
    struct s_1428e4ef0_35 *v21;
    struct s_1428e45e0_2 *v28;
    uint8_t local_e0[6];
    uint8_t local_d8[160];

    v1 = (struct s_1428e4ef0_33 *)a5;
    v2 = v1->f0xc_8;
    *(uint64_u *)&local_d8[52] = 0;
    *(uint128_u *)&local_d8[24] = 0;
    *(uint32_u *)&local_d8[40] = 0;
    *(uint128_u *)&local_d8[64] = 0;
    *(uint64_u *)&local_d8[80] = 0;
    *(uint64_u *)&local_d8[112] = 0;
    *(uint128_u *)&local_d8[136] = 0;
    if (v2 != 1) {
        v3 = 49;
    } else {
        *(uint64_u *)&local_d8[64] = v1->f0x10_64;
        *(uint64_u *)&local_d8[72] = v1->f0x20_64;
        *(uint64_u *)&local_d8[80] = v1->f0x34_64;
        *(float_u *)&local_d8[88] = v1->f0x30_f32 * 0.017453292f;
        *(uint32_u *)&local_d8[92] = v1->f0x3c_32;
        v3 = 50;
    }
    v4 = (struct s_1428e4ef0_34 *)a3->f0x30_64;
    if (v4 == NULL) {
        v4 = (struct s_1428e4ef0_34 *)a3->f0x0_64;
    }
    v5 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v4->f0x8_64 + 56), (uint64_t)(((uint32_t)v4->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
    *(uint64_u *)local_d8 = v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v7 = *(uint32_u *)v6;
    if (((uint8_t)v7 & 6) != 0) {
        v8 = 92;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v9 = *(uint32_u *)v6;
        } else {
            v9 = v7;
        }
        if ((v9 & 0x20) == 0) {
            v8 = 88;
        } else {
            v8 = 92;
        }
    }
    v10 = (int64_t)*(int32_u *)(g_14a210cb8 + v8) * 1840;
    v11 = *(float_u *)(g_14a94c280 + v10);
    v12 = *(float_u *)(g_14a94c284 + v10);
    v13 = v12 - v11;
    if (__builtin_expect(!!(*(uint8_t *)(g_14a94c2c4 + v10) != 1), 0)) {
        v14 = *(uint128_t *)(g_14a94c100 + v10);
        v15 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v14, v14, 1, 2, 6, 7), v_shuffle32x4(v14, v14, 0, 3, 6, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v16 = as_u32(v13);
    } else {
        v17 = v12 / v13;
        v15 = *(uint64_u *)(g_14a94c2a0 + v10);
        v11 = v17 * as_f32(as_u32(v11) ^ 0x80000000);
        v16 = (uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    *(uint64_u *)&local_d8[96] = v15;
    *(float_u *)&local_d8[104] = v11;
    *(uint32_u *)&local_d8[108] = v16;
    *(uint64_u *)&local_d8[152] = v1->f0x0_64;
    v18 = a1->f0x1b2_16;
    if (v18 != 0) {
        v19 = (uint32_t)v18 >> 2;
        sub_144da8e20(a2, v18, sub_144e3d460(a2, v18, local_d8, 160));
        *(uint16_u *)((void *)a2 + (v19 << 1) + 0x70c0) = 0;
    }
    v20 = (struct s_1428e4ef0_34 *)a3->f0x30_64;
    if (v20 == NULL) {
        v20 = (struct s_1428e4ef0_34 *)a3->f0x0_64;
    }
    v21 = (struct s_1428e4ef0_35 *)v20->f0x8_64;
    if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_e0[4] = v20->f0x1c_16;
        *(uint32_u *)local_e0 = v20->f0x18_32;
        a2->f0x121a4_8 = 1;
        sub_144dbce00(a2, 0, v21, local_e0, 259);
    }
    v22 = sub_1428e4be0(a3);
    v23 = a1->f0x1a6_16;
    if (v23 != 0) {
        v24 = (uint32_t)v23 >> 2;
        v25 = (uint64_t)a2 + (v24 << 3) + 64;
        if (*(uint64_u *)v25 != v22) {
            *(uint64_u *)v25 = v22;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v23 & 3));
            sub_144d9dcb0(a2, v23, 0);
            *(uint16_u *)((void *)a2 + (v24 << 1) + 0x6200) = 0;
        }
    }
    v26 = *(uint16_u *)&g_149dd6f42;
    if (a2->f0x12378_16 != v26) {
        a2->f0x12378_16 = v26;
        a2->f0x12522_8 = a2->f0x12522_8 | 0x20;
    }
    v27 = a6;
    v28 = (struct s_1428e45e0_2 *)a4->f0x30_64;
    if (v28 == NULL) {
        v28 = (struct s_1428e45e0_2 *)a4->f0x0_64;
    }
    sub_1428e45e0(a1, a2, v28, 0, v3, v27, 0, 0);
    return;
}

void sub_1428e5280(struct s_1428e5280_0 *a1, struct s_1428e5280_1 *a2, struct s_1428e5280_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1428e5280_32 *v1;
    uint8_t v2, v4, v53, v60, v96;
    uint64_t v3, v8, v10, v11, v15, v16, v17, v18, v19, v20, v25, v26, v28, v32, v34, v35, v37, v38, v43,
        v45, v46, v56, v58, v59, v64, v65, v68, v69, v70, v75, v79, v80, v82, v83, v86, v88, v93, v100,
        v101, v104, v105, v107, v108, v109, v111, v114, v115, v116, v118, v120;
    uint32_t v5, v12, v21, v22, v24, v40, v85, v89, v90, v91, v94, v95, v99, v117;
    struct s_1428e5280_33 *v6, *v30, *v41, *v54, *v63;
    struct s_1428e5280_34 *v7, *v31, *v42, *v55, *v66;
    uint16_t v9, v13, v23, v33, v44, v57, v67, v73, v74, v87, v97, v98, v113, v119, v121;
    uint128_t v14;
    struct s_1428e45e0_2 *v27, *v36;
    struct s_1453b60f0_3 *v29;
    bool v39, v50, v92;
    struct s_1428e5280_35 *v47;
    float v48, v49;
    struct s_1428e5280_36 *v51;
    struct s_1428e5280_42 *v52;
    int32_t v61;
    int64_t v62;
    struct s_1428e5280_43 *v71;
    struct s_1428e5280_44 *v72;
    void *v76;
    struct s_1428e5280_45 *v77;
    struct s_1428e5280_46 *v78, *v81;
    struct s_1428e5280_48 *v84;
    struct s_1428e5280_50 *v102;
    struct s_1428e5280_51 *v103, *v106;
    struct s_1428e5280_53 *v110;
    struct s_1428e5280_54 *v112;
    uint8_t local_148[8];
    uint64_t local_140;
    uint32_t local_138;
    uint8_t local_130;
    uint8_t local_11c[4];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint64_t local_f0;
    uint32_t local_e4;
    uint32_t local_e0;
    uint16_t local_dc;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[80];

    local_108 = (uint64_t)a4;
    local_100 = a7;
    v1 = (struct s_1428e5280_32 *)a6;
    v2 = v1->f0x80_8;
    v3 = v1->f0xa8_64;
    v4 = v1->f0x40_8;
    v5 = v1->f0x10_32;
    local_118 = a5;
    if (__builtin_expect(!!(v2 == 1), 1)) {
        sub_1428e45e0(a1, a2, a3->f0x18_64, local_108, v3 == 0 ? (uint32_t)v4 | 0xc : 14, local_100, 2, 1);
        sub_1428e4ba0(a3);
        v6 = (struct s_1428e5280_33 *)a3->f0x30_64;
        if (v6 == NULL) {
            v6 = (struct s_1428e5280_33 *)a3->f0x0_64;
        }
        v7 = (struct s_1428e5280_34 *)v6->f0x8_64;
        if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_c8[4] = v6->f0x1c_16;
            *(uint32_u *)local_c8 = v6->f0x18_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 0, v7, local_c8, 259);
        }
        v8 = sub_1428e4be0(a3);
        v9 = a1->f0x1a6_16;
        if (v9 != 0) {
            v10 = (uint32_t)v9 >> 2;
            v11 = (uint64_t)a2 + (v10 << 3) + 64;
            if (*(uint64_u *)v11 != v8) {
                *(uint64_u *)v11 = v8;
                a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
                sub_144d9dcb0(a2, v9, 0);
                *(uint16_u *)((void *)a2 + (v10 << 1) + 0x6200) = 0;
            }
        }
    }
    if (v5 <= 8) {
        v12 = v5 & 0x1f;
        if (lshr32(186, v12) & 1) {
            if ((((v3 != 0) | v4) & 1) == 0) {
                v13 = a1->f0x1b6_16;
                if (v13 != 0) {
                    v14 = v1->f0x4_32;
                    v15 = sub_1415e19a0(0, v1->f0x10_32);
                    v16 = sub_1428e6200(v14, (uint32_t)v15);
                    v17 = ((int64_t)((int32_t)((int32_t)v16 > -1 ? (uint32_t)v16 : (uint32_t)(v16 + 3)) >> 2) << 3) + 8;
                    v18 = sub_1404b6af0(a1, (uint32_t)v16);
                    v19 = (uint32_t)v13 >> 2;
                    sub_144d9dcb0(a2, v13, sub_144e51990(a2, v13, v18, v17, 8, 0));
                    *(uint16_u *)((void *)a2 + (v19 << 1) + 0x6200) = 0;
                }
            } else if (v3 != 0) {
                v20 = (uint64_t)(v1->f0xa4_32 == 4) << 1;
                v22 = v20 + 35;
                v21 = v20 + 34;
                goto L_b26;
            }
            if (__builtin_expect(!!(((v5 != 5) | v4) == 0), 1)) {
                v23 = *(uint16_u *)&g_149c3d7e8;
                if (a2->f0x12378_16 == v23) {
                    v24 = 1;
                    v21 = 38;
                    v22 = 39;
                    goto L_b31;
                }
                a2->f0x12378_16 = v23;
                a2->f0x12522_8 = a2->f0x12522_8 | 0x20;
                v24 = 1;
                v21 = 38;
                v22 = 39;
                goto L_b31;
            }
            v25 = (uint64_t)v4 << 1;
            v21 = v25 + 30;
            v22 = v25 + 31;
        L_b26:
            if (v5 == 4) {
                v26 = local_100;
                v27 = (struct s_1428e45e0_2 *)a3->f0x18_64;
                *(uint32_u *)local_148 = v22;
                local_140 = v26;
            } else {
                if (v5 != 3) {
                    v24 = 2;
                    goto L_b31;
                }
                v27 = (struct s_1428e45e0_2 *)a3->f0x18_64;
                v28 = local_100;
                *(uint32_u *)local_148 = v21;
                local_140 = v28;
            }
            sub_1428e45e0(a1, a2, v27, local_108, *(uint64_u *)local_148, local_140, 2, 1);
            return;
        L_b31:
            v29 = (struct s_1453b60f0_3 *)local_108;
            sub_1428e45e0(a1, a2, a3->f0x18_64, v29, v21, local_100, v24, 1);
            sub_1428e4ba0(a3);
            v30 = (struct s_1428e5280_33 *)a3->f0x30_64;
            if (v30 == NULL) {
                v30 = (struct s_1428e5280_33 *)a3->f0x0_64;
            }
            v31 = (struct s_1428e5280_34 *)v30->f0x8_64;
            if ((uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_c8[4] = v30->f0x1c_16;
                *(uint32_u *)local_c8 = v30->f0x18_32;
                a2->f0x121a4_8 = 1;
                sub_144dbce00(a2, 0, v31, local_c8, 259);
            }
            v32 = sub_1428e4be0(a3);
            v33 = a1->f0x1a6_16;
            if (v33 != 0) {
                v34 = (uint32_t)v33 >> 2;
                v35 = (uint64_t)a2 + (v34 << 3) + 64;
                if (*(uint64_u *)v35 != v32) {
                    *(uint64_u *)v35 = v32;
                    a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
                    sub_144d9dcb0(a2, v33, 0);
                    *(uint16_u *)((void *)a2 + (v34 << 1) + 0x6200) = 0;
                }
            }
            v36 = (struct s_1428e45e0_2 *)a3->f0x18_64;
            local_138 = v24;
            v37 = local_100;
            *(uint32_u *)local_148 = v22;
            local_130 = 1;
        } else {
            if (!(lshr32(260, v12) & 1)) goto L_1428e57f5;
            v38 = (uint64_t)(v1->f0xa4_32 == 4) << 1;
            v39 = v3 != 0;
            v40 = v39 ? (uint32_t)(v38 + 43) : 41;
            v29 = (struct s_1453b60f0_3 *)local_108;
            sub_1428e45e0(a1, a2, a3->f0x18_64, v29, v39 ? (uint32_t)(v38 + 42) : 40, local_100, 1, 0);
            sub_1428e4ba0(a3);
            v41 = (struct s_1428e5280_33 *)a3->f0x30_64;
            if (v41 == NULL) {
                v41 = (struct s_1428e5280_33 *)a3->f0x0_64;
            }
            v42 = (struct s_1428e5280_34 *)v41->f0x8_64;
            if ((uint16_t)(v42->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_c8[4] = v41->f0x1c_16;
                *(uint32_u *)local_c8 = v41->f0x18_32;
                a2->f0x121a4_8 = 1;
                sub_144dbce00(a2, 0, v42, local_c8, 259);
            }
            v43 = sub_1428e4be0(a3);
            v44 = a1->f0x1a6_16;
            if (v44 != 0) {
                v45 = (uint32_t)v44 >> 2;
                v46 = (uint64_t)a2 + (v45 << 3) + 64;
                if (*(uint64_u *)v46 != v43) {
                    *(uint64_u *)v46 = v43;
                    a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v44 & 3));
                    sub_144d9dcb0(a2, v44, 0);
                    *(uint16_u *)((void *)a2 + (v45 << 1) + 0x6200) = 0;
                }
            }
            v37 = local_100;
            v36 = (struct s_1428e45e0_2 *)a3->f0x18_64;
            *(uint32_u *)local_148 = v40;
            local_130 = 0;
            local_138 = 2;
        }
        sub_1428e45e0(a1, a2, v36, v29, *(uint64_u *)local_148, v37, local_138, local_130);
        sub_1428e4ba0(a3); return;
    }
L_1428e57f5:
    v47 = (struct s_1428e5280_35 *)local_118;
    if (__builtin_expect(!!(v47 == NULL || v47->f0x0_64 == 0 || v47->f0x28_64 == 0), 1)) {
        return;
    }
    if (v47->f0x8_64 == 0 || v47->f0x30_64 == 0 || v47->f0x10_64 == 0 || v47->f0x38_64 == 0) {
        return;
    }
    if (v47->f0x18_64 == 0 || v47->f0x40_64 == 0) {
        return;
    }
    if (v47->f0x20_64 == 0) {
        return;
    }
    if (v47->f0x48_64 == 0) {
        return;
    }
    v48 = as_f32((uint32_t)sub_1428e6230(v1->f0x4_32));
    v49 = f32_round_ceil(v48);
    v50 = v3 == 0;
    if (!v50 && v1->f0x14_8 == 1) {
        v51 = (struct s_1428e5280_36 *)local_118;
        if (v51->f0x50_64 != 0 && v51->f0x78_64 != 0 && v51->f0x58_64 != 0 && v51->f0x80_64 != 0 && *(uint64_u *)(local_118 + 96) != 0 && *(uint64_u *)(local_118 + 136) != 0 && *(uint64_u *)(local_118 + 104) != 0 && *(uint64_u *)(local_118 + 144) != 0 && *(uint64_u *)(local_118 + 112) != 0) {
            v52 = (struct s_1428e5280_42 *)local_118;
            *(uint32_u *)local_11c = ((uint64_t)v52 & 0xffffffffffffff00) | (uint8_t)(v52->f0x98_64 != 0);
            goto L_1428e58ef;
        }
    }
    *(uint32_u *)local_11c = 0;
L_1428e58ef:
    v53 = v1->f0x15_8;
    *(uint64_u *)local_d0 = f32_to_i32_trunc(v49);
    if (v53 == 1) {
        v54 = (struct s_1428e5280_33 *)a3->f0x30_64;
        if (v54 == NULL) {
            v54 = (struct s_1428e5280_33 *)a3->f0x0_64;
        }
        v55 = (struct s_1428e5280_34 *)v54->f0x8_64;
        if ((uint16_t)(v55->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_c8[4] = v54->f0x1c_16;
            *(uint32_u *)local_c8 = v54->f0x18_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 0, v55, local_c8, 259);
        }
        v56 = sub_1428e4be0(a3);
        v57 = a1->f0x1a6_16;
        if (v57 != 0) {
            v58 = (uint32_t)v57 >> 2;
            v59 = (uint64_t)a2 + (v58 << 3) + 64;
            if (*(uint64_u *)v59 != v56) {
                *(uint64_u *)v59 = v56;
                a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v57 & 3));
                sub_144d9dcb0(a2, v57, 0);
                *(uint16_u *)((void *)a2 + (v58 << 1) + 0x6200) = 0;
            }
        }
        sub_1428e45e0(a1, a2, a3->f0x18_64, local_108, (uint32_t)v1->f0xe2_8 + 5, local_100, 2, 0);
    }
    v60 = v1->f0x2_8;
    v61 = *(uint64_u *)local_d0;
    local_d8 = v60;
    if (v60 >= v61) {
        v62 = (uint32_t)v61;
    } else {
        v63 = (struct s_1428e5280_33 *)a3->f0x30_64;
        if (v63 == NULL) {
            v63 = (struct s_1428e5280_33 *)a3->f0x0_64;
        }
        local_e4 = v5 == 0 ? (uint32_t)25 : 15;
        v64 = local_d8;
        *(uint64_u *)&local_c8[64] = (uint32_t)v61;
        v65 = 0;
        do {
            v66 = (struct s_1428e5280_34 *)v63->f0x8_64;
            *(uint64_u *)local_f8 = v65;
            local_110 = v64;
            if ((uint16_t)(v66->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_c8[4] = v63->f0x1c_16;
                *(uint32_u *)local_c8 = v63->f0x18_32;
                a2->f0x121a4_8 = 1;
                sub_144dbce00(a2, 0, v66, local_c8, 259);
                v66 = (struct s_1428e5280_34 *)v63->f0x8_64;
                v64 = local_110;
            }
            v67 = a1->f0x1a6_16;
            local_f0 = (uint64_t)v63;
            if (v67 != 0) {
                v68 = v66->f0x28_64;
                v69 = (uint32_t)v67 >> 2;
                v70 = (uint64_t)a2 + (v69 << 3) + 64;
                if (*(uint64_u *)v70 != v68) {
                    *(uint64_u *)v70 = v68;
                    a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v67 & 3));
                    sub_144d9dcb0(a2, v67, 0);
                    v64 = local_110;
                    *(uint16_u *)((void *)a2 + (v69 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)local_11c != 0) {
                v71 = *(ptr_u *)(local_118 + (v64 << 3) + 120);
                local_dc = v71->f0x16_16;
                local_e0 = v71->f0x12_32;
                v72 = (struct s_1428e5280_44 *)v71->f0x8_64;
                if (v72 != NULL && (uint16_t)(v72->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    a2->f0x121a4_8 = 1;
                    v73 = local_dc;
                    *(uint32_u *)local_c8 = local_e0;
                    *(uint16_u *)&local_c8[4] = v73;
                    sub_144dbce00(a2, 1, v72, local_c8, 261);
                    v64 = local_110;
                    v71 = *(ptr_u *)(local_118 + (v64 << 3) + 120);
                }
                v74 = a1->f0x1ae_16;
                if (v74 != 0) {
                    v75 = (uint64_t)a2 + ((uint64_t)((uint32_t)v74 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v75 != (uint64_t)v71) {
                        *(ptr_u *)v75 = v71;
                        a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v74 & 3));
                    }
                }
                if (__builtin_expect(!!(v64 != 0), 1)) {
                    v76 = (void *)local_118;
                    v77 = *(ptr_u *)(v76 + (v64 << 3) + 72);
                    v78 = (struct s_1428e5280_46 *)v77->f0x8_64;
                    if ((uint16_t)(v78->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                        v79 = a1->f0x1ac_16;
                        v80 = v78->f0x28_64;
                    } else {
                        *(uint16_u *)&local_c8[4] = v77->f0x1c_16;
                        *(uint32_u *)local_c8 = v77->f0x18_32;
                        a2->f0x121a4_8 = 1;
                        sub_144dbce00(a2, 0, v78, local_c8, 259);
                        v64 = local_110;
                        v79 = a1->f0x1ac_16;
                        v81 = *(ptr_u *)(*(uint64_u *)(v76 + (v64 << 3) + 72) + 8);
                        if (v81 != NULL) {
                            v80 = v81->f0x28_64;
                        } else {
                            v80 = 0;
                        }
                    }
                    if ((uint16_t)v79 != 0) {
                        v82 = (uint32_t)(uint16_t)v79 >> 2;
                        v83 = (uint64_t)a2 + (v82 << 3) + 64;
                        if (*(uint64_u *)v83 != v80) {
                            *(uint64_u *)v83 = v80;
                            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v79 & 3));
                            sub_144d9dcb0(a2, v79, 0);
                            v64 = local_110;
                            *(uint16_u *)((void *)a2 + (v82 << 1) + 0x6200) = 0;
                        }
                    }
                }
            }
            *(uint64_u *)&local_c8[72] = *(uint64_u *)(local_118 + (v64 << 3));
            v84 = (struct s_1428e5280_48 *)local_f0;
            v85 = *(uint64_u *)local_d0;
            v86 = v_fdiv32x4(u128(0x4000000040000000, 0x4000000040000000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)*(uint32_u *)(v84->f0x8_64 + 56), (uint64_t)(((uint32_t)v84->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
            *(uint64_u *)local_c8 = v86;
            *(uint32_u *)&local_c8[8] = v64;
            *(uint32_u *)&local_c8[12] = 5;
            *(uint32_u *)&local_c8[16] = v85;
            *(float_u *)&local_c8[20] = v48;
            *(uint128_u *)&local_c8[24] = *(uint128_u *)((void *)v1 + 228);
            *(uint64_u *)&local_c8[40] = v1->f0xf4_64;
            *(uint32_u *)&local_c8[48] = v1->f0xe3_8;
            *(uint64_u *)&local_c8[52] = v1->f0xfc_64;
            *(uint32_u *)&local_c8[60] = v1->f0x104_32;
            v87 = a1->f0x1b4_16;
            if (v87 != 0) {
                local_f0 = (uint32_t)v87 >> 2;
                sub_144da8e20(a2, v87, sub_144e3d460(a2, v87, local_c8, 64));
                *(uint16_u *)((void *)a2 + (local_f0 << 1) + 0x70c0) = 0;
            }
            v88 = *(uint64_u *)local_f8;
            if (*(uint8_t *)local_11c == 0) {
                v89 = local_e4;
                goto continue_b108;
            }
            v90 = v1->f0xa4_32;
            if (v90 == 0) {
                v89 = local_e4;
                goto continue_b108;
            }
            if (v90 != 4) {
                v89 = 16;
            } else {
                v89 = 17;
            }
        continue_b108:
            v91 = (v1->f0xe2_8 & 1) != 0 ? 18 : v89;
            *(uint64_u *)local_f8 = v88 - 1;
            v63 = *(ptr_u *)&local_c8[72];
            sub_1428e45e0(a1, a2, v63, local_108, v88 != 0 ? v89 : v91, local_100, 2, 0);
            v64 = local_110 + 1;
            v62 = *(uint64_u *)&local_c8[64];
            v65 = *(uint64_u *)local_f8;
        } while ((uint64_t)v62 != v64);
    }
    if (v50) {
        v92 = v5 == 0;
        v93 = local_d8;
        v94 = v4 == 0 ? (v92 ? (uint32_t)26 : 19) : (v92 ? (uint32_t)27 : 20);
    } else {
        v95 = v1->f0xa4_32;
        v93 = local_d8;
        if (v5 == 0) {
            v94 = (uint32_t)(v95 == 4) | 0x1c;
        } else {
            v96 = *(uint8_t *)local_11c;
            if (__builtin_expect(!!(v95 != 4), 0)) {
                v94 = (uint32_t)v96 + 21;
            } else {
                v94 = (uint32_t)v96 + 23;
            }
        }
    }
    v97 = *(uint16_u *)&g_149dd6f42;
    if (a2->f0x12378_16 != v97) {
        a2->f0x12378_16 = v97;
        a2->f0x12522_8 = a2->f0x12522_8 | 0x20;
    }
    if ((int32_t)v93 >= *(int32_u *)local_d0) {
        v98 = v97;
    } else {
        v99 = *(uint32_u *)local_11c;
        v100 = v93 + 1;
        *(uint32_u *)local_11c = ((uint64_t)v99 & 0xffffffffffffff00) | ((uint8_t)v99 ^ 1);
        local_f0 = v100;
        do {
            *(uint32_u *)local_f8 = v62;
            if (__builtin_expect(!!((((uint32_t)v100 == (uint32_t)v62) | *(uint8_t *)local_11c) == 0), 1)) {
                v101 = local_118 + (v62 << 3) + 64;
                v102 = *(ptr_u *)v101;
                v103 = (struct s_1428e5280_51 *)v102->f0x8_64;
                if ((uint16_t)(v103->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                    v104 = a1->f0x1ac_16;
                    v105 = v103->f0x28_64;
                } else {
                    *(uint16_u *)&local_c8[4] = v102->f0x1c_16;
                    *(uint32_u *)local_c8 = v102->f0x18_32;
                    a2->f0x121a4_8 = 1;
                    sub_144dbce00(a2, 0, v103, local_c8, 259);
                    v104 = a1->f0x1ac_16;
                    v106 = *(ptr_u *)(*(uint64_u *)v101 + 8);
                    if (v106 != NULL) {
                        v105 = v106->f0x28_64;
                    } else {
                        v105 = 0;
                    }
                }
                if ((uint16_t)v104 != 0) {
                    v107 = (uint32_t)(uint16_t)v104 >> 2;
                    v108 = (uint64_t)a2 + (v107 << 3) + 64;
                    if (*(uint64_u *)v108 != v105) {
                        *(uint64_u *)v108 = v105;
                        a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v104 & 3));
                        sub_144d9dcb0(a2, v104, 0);
                        *(uint16_u *)((void *)a2 + (v107 << 1) + 0x6200) = 0;
                    }
                }
            }
            v109 = local_118 + (v62 << 3);
            v110 = *(ptr_u *)(v109 - 8);
            if ((uint32_t)v100 != *(uint32_u *)local_f8) {
                v111 = *(uint64_u *)(v109 - 16);
            } else if (v1->f0x15_8 != 1) {
                v111 = a3->f0x30_64;
                if (v111 == 0) {
                    v111 = a3->f0x0_64;
                }
            } else {
                v111 = a3->f0x18_64;
            }
            v112 = (struct s_1428e5280_54 *)v110->f0x8_64;
            local_110 = v111;
            if ((uint16_t)(v112->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_c8[4] = v110->f0x1c_16;
                *(uint32_u *)local_c8 = v110->f0x18_32;
                a2->f0x121a4_8 = 1;
                sub_144dbce00(a2, 0, v112, local_c8, 259);
                v112 = (struct s_1428e5280_54 *)v110->f0x8_64;
            }
            v113 = a1->f0x1a6_16;
            if (v113 != 0) {
                v114 = v112->f0x28_64;
                v115 = (uint32_t)v113 >> 2;
                v116 = (uint64_t)a2 + (v115 << 3) + 64;
                if (*(uint64_u *)v116 != v114) {
                    *(uint64_u *)v116 = v114;
                    a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v113 & 3));
                    sub_144d9dcb0(a2, v113, 0);
                    *(uint16_u *)((void *)a2 + (v115 << 1) + 0x6200) = 0;
                    v112 = (struct s_1428e5280_54 *)v110->f0x8_64;
                }
            }
            v62 = v62 - 1;
            v117 = *(uint64_u *)local_d0;
            v118 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v112->f0x38_32, (uint64_t)(((uint32_t)v110->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)))));
            *(uint64_u *)local_c8 = v118;
            *(uint32_u *)&local_c8[8] = v62;
            *(uint32_u *)&local_c8[12] = 5;
            *(uint32_u *)&local_c8[16] = v117;
            *(float_u *)&local_c8[20] = v48;
            v119 = a1->f0x1b4_16;
            if (v119 != 0) {
                v120 = (uint32_t)v119 >> 2;
                sub_144da8e20(a2, v119, sub_144e3d460(a2, v119, local_c8, 64));
                *(uint16_u *)((void *)a2 + (v120 << 1) + 0x70c0) = 0;
            }
            v100 = local_f0;
            sub_1428e45e0(a1, a2, local_110, local_108, v94, local_100, 0, (uint32_t)v100 == *(uint32_u *)local_f8);
            v94 = v94;
        } while (v62 > (int64_t)local_d8);
        v98 = a2->f0x12378_16;
    }
    v121 = *(uint16_u *)&g_149c3d7e8;
    if (v98 != v121) {
        a2->f0x12378_16 = v121;
        a2->f0x12522_8 = a2->f0x12522_8 | 0x20;
    }
    if (v1->f0x15_8 == 0) {
        return;
    }
    sub_1428e4ba0(a3);
    return;
}

uint64_t sub_1428e6200(uint128_t a1, int32_t a2)
{
    int32_t v1;

    v1 = f32_to_i32_trunc(as_f32((uint32_t)(~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a1))), 0, 32))) * (float)a2) | 1;
    return (uint32_t)(v1 >= a2 ? a2 : v1);
}

float sub_1428e6230(uint128_t a1)
{
    uint128_t v1, v3;
    uint32_t v2;

    v1 = ~insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a1))), 0, 32);
    if (__builtin_expect(!!(0.0625f >= as_f32((uint32_t)v1)), 0)) {
        v2 = as_u32(as_f32((uint32_t)v1) * 16.0f);
    } else {
        v3 = log2f(v1);
        v2 = as_u32(as_f32((uint32_t)v3) + 5.0f);
    }
    return as_f32(v2);
}

void sub_1428e6280(void)
{
    sub_1428e6290(); return;
}

void sub_1428e6290(void)
{
    *(uint64_u *)&g_147b943a0 = 0xffffffff;
    return;
}

void sub_1428e62a0(uint64_t a1)
{
    *(uint64_u *)&g_147b94390 = a1;
    return;
}

void sub_1428e62b0(struct s_1428e62b0_0 *a1, struct s_1428e62b0_1 *a2, void *a3, struct s_1428e62b0_3 *a4)
{
    void *v1, *v16, *v49, *v81, *v116, *v147;
    uint64_t v2, v9, v10, v11, v21, v22, v24, v25, v27, v28, v30, v36, v41, v43, v44, v54, v55, v57, v58,
        v60, v61, v63, v70, v72, v73, v76, v86, v87, v89, v90, v92, v93, v95, v106, v107, v108, v111,
        v121, v122, v124, v125, v127, v128, v130, v139, v141, v142, v152, v153, v155, v156, v158, v159,
        v161;
    struct s_1428e62b0_35 *v3, *v6, *v8, *v15, *v17, *v32, *v35, *v38, *v42, *v48, *v50, *v65, *v67, *v71,
        *v75, *v80, *v82, *v97, *v100, *v103, *v105, *v110, *v115, *v117, *v133, *v135, *v137, *v140,
        *v146, *v148, *v163;
    struct s_1428e62b0_36 *v4;
    struct s_1428e62b0_37 *v5;
    uint16_t v7, v23, v29, v34, v40, v56, v62, v69, v74, v88, v94, v104, v109, v123, v129, v138, v154,
        v160;
    struct s_1428e62b0_40 *v12;
    uint8_t v13, v19, v20, v46, v52, v53, v78, v84, v85, v113, v119, v120, v144, v150, v151;
    struct s_14517acd0_3 *v14;
    struct s_1428e62b0_44 *v18, *v51, *v83, *v118, *v149;
    uint32_t v26, v59, v91, v126, v157;
    struct s_1428e62b0_47 *v31, *v39, *v136;
    struct s_1428e62b0_48 *v33;
    struct s_1428e62b0_51 *v37;
    struct s_1428e62b0_54 *v45;
    struct s_14517acd0_3 *v47;
    struct s_1428e62b0_60 *v64;
    struct s_1428e62b0_61 *v66, *v101;
    struct s_1428e62b0_65 *v68;
    struct s_1428e62b0_68 *v77;
    struct s_14517acd0_3 *v79;
    struct s_1428e62b0_74 *v96, *v102;
    struct s_1411c0020_0 *v98;
    struct s_1428e62b0_76 *v99;
    struct s_1428e62b0_81 *v112;
    struct s_14517acd0_3 *v114;
    struct s_1428e62b0_86 *v131;
    struct s_1428e62b0_88 *v132;
    struct s_1428e62b0_91 *v134;
    struct s_1428e62b0_95 *v143;
    struct s_14517acd0_3 *v145;
    struct s_1428e62b0_101 *v162;
    uint8_t local_18e[14];
    uint8_t local_180[24];
    uint8_t local_168[20];

    *(ptr_u *)&local_180[16] = a3;
    *(ptr_u *)local_168 = a4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = *(ptr_u *)v2;
    sub_144fc6a50(v3, 1, local_168, 1);
    sub_144fc69b0(v3, 0, 1, 0);
    v3->f0x1237c_8 = 1;
    v3->f0x12522_8 = v3->f0x12522_8 | 0x40;
    v3->f0x121a4_8 = 1;
    sub_1450a5e80(v3, 0, 0, 0, 255);
    v4 = (struct s_1428e62b0_36 *)a1->f0x30_64;
    if (v4 == NULL) {
        v4 = (struct s_1428e62b0_36 *)a1->f0x0_64;
    }
    v5 = (struct s_1428e62b0_37 *)v4->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v6 = *(ptr_u *)v2;
        v6->f0x121a4_8 = 1;
        *(uint32_u *)local_180 = 0xffffffff;
        *(uint16_u *)&local_180[4] = 0xffff;
        sub_144dbce00(v6, 0, v5, local_180, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint16_u *)&g_147b943a4;
    if (v7 != 0) {
        v8 = *(ptr_u *)v2;
        v9 = v5->f0x28_64;
        v10 = (uint32_t)v7 >> 2;
        v11 = (uint64_t)v8 + (v10 << 3) + 64;
        if (*(uint64_u *)v11 != v9) {
            *(uint64_u *)v11 = v9;
            v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v7 & 3));
            sub_144d9dcb0(v8, v7, 0);
            *(uint16_u *)((void *)v8 + (v10 << 1) + 0x6200) = 0;
        }
    }
    v12 = *(ptr_u *)&g_147b94398;
    v13 = *(uint8_t *)&g_147b943a3;
    v14 = *(ptr_u *)&g_147b943c0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v12->f0xc68_64, v12->f0xc70_64, *(uint64_u *)v2, v14, v13, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v2;
    if (v15->f0x12320_64 != 0) {
        v15->f0x12320_64 = 0;
        v15->f0x12522_8 = v15->f0x12522_8 | 0x80;
    }
    if (v15->f0x12530_32 != 0) {
        *(v256_t *)((void *)v15 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v15 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v15 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v15 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v15 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v15 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v15 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v15 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v15 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v15 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v15 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v15 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v15 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v15 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v15 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v15 + 0x12618) = v256(0, 0, 0, 0);
        v15->f0x12523_8 = v15->f0x12523_8 | 0x20;
    }
    v15->f0x12530_32 = 0;
    sub_14517acc0(v15, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v15->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v15) != 0) {
            v16 = (void *)v15->f0x12198_64;
            while ((*(uint32_u *)v16 & 0xe000000) != 0x2000000) {
                sub_140037a50(v16, 0, 1);
            }
            sub_140056cb0(v15, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)v2;
    v18 = (struct s_1428e62b0_44 *)v17->f0x12748_64;
    if (v18 != NULL) {
        v19 = v18->f0xa_8;
        if ((v19 & 0xf) != 0) {
            if ((v19 & 1) != 0) {
                v20 = v17->f0x12750_8;
                if (v17->f0x1236c_8 != v20) {
                    v17->f0x1236c_8 = v20;
                    v21 = v17->f0x12520_64;
                    if (__builtin_expect(!!(v17->f0x123ec_8 == v20), 0)) {
                        v22 = v21 & 0xfffffffffff7ffff;
                    } else {
                        v22 = v21 | 0x80000;
                    }
                    v17->f0x12520_64 = v22;
                }
            }
            if ((v19 & 2) != 0) {
                v23 = v17->f0x12752_16;
                if (v17->f0x1236e_16 != v23) {
                    v17->f0x1236e_16 = v23;
                    v24 = v17->f0x12520_64;
                    if (__builtin_expect(!!(v17->f0x123ee_16 == v23), 0)) {
                        v25 = v24 & 0xffffffffffefffff;
                    } else {
                        v25 = v24 | 0x100000;
                    }
                    v17->f0x12520_64 = v25;
                }
            }
            if ((v19 & 8) != 0) {
                v26 = v17->f0x12758_32;
                if (v17->f0x12368_32 != v26) {
                    v17->f0x12368_32 = v26;
                    v27 = v17->f0x12520_64;
                    if (__builtin_expect(!!(v17->f0x123e8_32 == v26), 0)) {
                        v28 = v27 & 0xfffffffffdffffff;
                    } else {
                        v28 = v27 | 0x2000000;
                    }
                    v17->f0x12520_64 = v28;
                }
            }
            if ((v19 & 4) != 0) {
                v29 = v17->f0x12754_16;
                if (v17->f0x12378_16 != v29) {
                    v17->f0x12378_16 = v29;
                    v17->f0x12522_8 = v17->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v17->f0x12748_64 = 0;
    *(ptr_u *)&local_18e[6] = a1;
    if (__builtin_expect(!!(v17->f0x12330_64 != 0), 0)) {
        v17->f0x12330_64 = 0;
        v30 = v17->f0x12520_64;
        v17->f0x12520_64 = v17->f0x123b0_64 == 0 ? v30 & 0xfffffff37f46ffff : v30 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = *(ptr_u *)v2;
    }
    v17->f0x1237c_8 = 0;
    sub_144fc6a50(v17, 0, 0, 0);
    sub_144fc69b0(v17, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = (struct s_1428e62b0_47 *)a4->f0x8_64;
    if ((uint16_t)(v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v32 = *(ptr_u *)v2;
        v32->f0x121a4_8 = 1;
        *(uint32_u *)local_180 = 0xffffffff;
        *(uint16_u *)&local_180[4] = 0xffff;
        sub_144dbce00(v32, 0, v31, local_180, 259);
    }
    v33 = *(ptr_u *)&local_180[16];
    *(uint64_u *)local_180 = 0;
    *(uint32_u *)&local_180[8] = v33->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v34 = *(uint16_u *)&g_147b943a6;
    if (v34 != 0) {
        v35 = *(ptr_u *)v2;
        v36 = (uint32_t)v34 >> 2;
        sub_144da8e20(v35, v34, sub_144e3d460(v35, v34, local_180, 16));
        *(uint16_u *)((void *)v35 + (v36 << 1) + 0x70c0) = 0;
    }
    v37 = *(ptr_u *)(*(uint64_u *)&local_18e[6] + 24);
    *(ptr_u *)local_168 = v37;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = *(ptr_u *)v2;
    sub_144fc6a50(v38, 1, local_168, 1);
    sub_144fc69b0(v38, 0, 1, 0);
    v38->f0x1237c_8 = 1;
    v38->f0x12522_8 = v38->f0x12522_8 | 0x40;
    v38->f0x121a4_8 = 1;
    sub_1450a5e80(v38, 0, 0, 0, 255);
    v39 = (struct s_1428e62b0_47 *)a4->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v40 = *(uint16_u *)&g_147b943a4;
    if (v39 == NULL) {
        v41 = 0;
    } else {
        v41 = v39->f0x28_64;
    }
    if (v40 != 0) {
        v42 = *(ptr_u *)v2;
        v43 = (uint32_t)v40 >> 2;
        v44 = (uint64_t)v42 + (v43 << 3) + 64;
        if (*(uint64_u *)v44 != v41) {
            *(uint64_u *)v44 = v41;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
            sub_144d9dcb0(v42, v40, 0);
            *(uint16_u *)((void *)v42 + (v43 << 1) + 0x6200) = 0;
        }
    }
    v45 = *(ptr_u *)&g_147b94398;
    v46 = *(uint8_t *)&g_147b943a2;
    v47 = *(ptr_u *)&g_147b943b8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v45->f0xc68_64, v45->f0xc70_64, *(uint64_u *)v2, v47, v46, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v48 = *(ptr_u *)v2;
    if (v48->f0x12320_64 != 0) {
        v48->f0x12320_64 = 0;
        v48->f0x12522_8 = v48->f0x12522_8 | 0x80;
    }
    if (v48->f0x12530_32 != 0) {
        *(v256_t *)((void *)v48 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v48 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v48 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v48 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v48 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v48 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v48 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v48 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v48 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v48 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v48 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v48 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v48 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v48 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v48 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v48 + 0x12618) = v256(0, 0, 0, 0);
        v48->f0x12523_8 = v48->f0x12523_8 | 0x20;
    }
    v48->f0x12530_32 = 0;
    sub_14517acc0(v48, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v48->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v48) != 0) {
            v49 = (void *)v48->f0x12198_64;
            while ((*(uint32_u *)v49 & 0xe000000) != 0x2000000) {
                sub_140037a50(v49, 0, 1);
            }
            sub_140056cb0(v48, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v50 = *(ptr_u *)v2;
    v51 = (struct s_1428e62b0_44 *)v50->f0x12748_64;
    if (v51 != NULL) {
        v52 = v51->f0xa_8;
        if ((v52 & 0xf) != 0) {
            if ((v52 & 1) != 0) {
                v53 = v50->f0x12750_8;
                if (v50->f0x1236c_8 != v53) {
                    v50->f0x1236c_8 = v53;
                    v54 = v50->f0x12520_64;
                    if (__builtin_expect(!!(v50->f0x123ec_8 == v53), 0)) {
                        v55 = v54 & 0xfffffffffff7ffff;
                    } else {
                        v55 = v54 | 0x80000;
                    }
                    v50->f0x12520_64 = v55;
                }
            }
            if ((v52 & 2) != 0) {
                v56 = v50->f0x12752_16;
                if (v50->f0x1236e_16 != v56) {
                    v50->f0x1236e_16 = v56;
                    v57 = v50->f0x12520_64;
                    if (__builtin_expect(!!(v50->f0x123ee_16 == v56), 0)) {
                        v58 = v57 & 0xffffffffffefffff;
                    } else {
                        v58 = v57 | 0x100000;
                    }
                    v50->f0x12520_64 = v58;
                }
            }
            if ((v52 & 8) != 0) {
                v59 = v50->f0x12758_32;
                if (v50->f0x12368_32 != v59) {
                    v50->f0x12368_32 = v59;
                    v60 = v50->f0x12520_64;
                    if (__builtin_expect(!!(v50->f0x123e8_32 == v59), 0)) {
                        v61 = v60 & 0xfffffffffdffffff;
                    } else {
                        v61 = v60 | 0x2000000;
                    }
                    v50->f0x12520_64 = v61;
                }
            }
            if ((v52 & 4) != 0) {
                v62 = v50->f0x12754_16;
                if (v50->f0x12378_16 != v62) {
                    v50->f0x12378_16 = v62;
                    v50->f0x12522_8 = v50->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v50->f0x12748_64 = 0;
    if (v50->f0x12330_64 != 0) {
        v50->f0x12330_64 = 0;
        v63 = v50->f0x12520_64;
        v50->f0x12520_64 = v50->f0x123b0_64 == 0 ? v63 & 0xfffffff37f46ffff : v63 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v50 = *(ptr_u *)v2;
    }
    v50->f0x1237c_8 = 0;
    sub_144fc6a50(v50, 0, 0, 0);
    sub_144fc69b0(v50, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v64 = (struct s_1428e62b0_60 *)v37->f0x8_64;
    if ((uint16_t)(v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v65 = *(ptr_u *)v2;
        v65->f0x121a4_8 = 1;
        *(uint32_u *)local_18e = 0xffffffff;
        *(uint16_u *)&local_18e[4] = 0xffff;
        sub_144dbce00(v65, 0, v64, local_18e, 259);
    }
    v66 = (struct s_1428e62b0_61 *)a2->f0x30_64;
    if (v66 == NULL) {
        v66 = (struct s_1428e62b0_61 *)a2->f0x0_64;
    }
    *(ptr_u *)local_168 = v66;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v67 = *(ptr_u *)v2;
    sub_144fc6a50(v67, 1, local_168, 1);
    sub_144fc69b0(v67, 0, 1, 0);
    v67->f0x1237c_8 = 1;
    v67->f0x12522_8 = v67->f0x12522_8 | 0x40;
    v67->f0x121a4_8 = 1;
    sub_1450a5e80(v67, 0, 0, 0, 255);
    v68 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_18e[6] + 24) + 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v69 = *(uint16_u *)&g_147b943a4;
    if (v68 == NULL) {
        v70 = 0;
    } else {
        v70 = v68->f0x28_64;
    }
    if (v69 != 0) {
        v71 = *(ptr_u *)v2;
        v72 = (uint32_t)v69 >> 2;
        v73 = (uint64_t)v71 + (v72 << 3) + 64;
        if (*(uint64_u *)v73 != v70) {
            *(uint64_u *)v73 = v70;
            v71->f0x20_64 = v71->f0x20_64 | ((uint64_t)1 << ((uint8_t)v69 & 3));
            sub_144d9dcb0(v71, v69, 0);
            *(uint16_u *)((void *)v71 + (v72 << 1) + 0x6200) = 0;
        }
    }
    *(uint64_u *)local_180 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v68->f0x38_32)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v74 = *(uint16_u *)&g_147b943a6;
    if (v74 != 0) {
        v75 = *(ptr_u *)v2;
        v76 = (uint32_t)v74 >> 2;
        sub_144da8e20(v75, v74, sub_144e3d460(v75, v74, local_180, 16));
        *(uint16_u *)((void *)v75 + (v76 << 1) + 0x70c0) = 0;
    }
    v77 = *(ptr_u *)&g_147b94398;
    v78 = *(uint8_t *)&g_147b943a3;
    v79 = *(ptr_u *)&g_147b943c0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v77->f0xc68_64, v77->f0xc70_64, *(uint64_u *)v2, v79, v78, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v80 = *(ptr_u *)v2;
    if (v80->f0x12320_64 != 0) {
        v80->f0x12320_64 = 0;
        v80->f0x12522_8 = v80->f0x12522_8 | 0x80;
    }
    if (v80->f0x12530_32 != 0) {
        *(v256_t *)((void *)v80 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v80 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v80 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v80 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v80 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v80 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v80 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v80 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v80 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v80 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v80 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v80 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v80 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v80 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v80 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v80 + 0x12618) = v256(0, 0, 0, 0);
        v80->f0x12523_8 = v80->f0x12523_8 | 0x20;
    }
    v80->f0x12530_32 = 0;
    sub_14517acc0(v80, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v80->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v80) != 0) {
            v81 = (void *)v80->f0x12198_64;
            while ((*(uint32_u *)v81 & 0xe000000) != 0x2000000) {
                sub_140037a50(v81, 0, 1);
            }
            sub_140056cb0(v80, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v82 = *(ptr_u *)v2;
    v83 = (struct s_1428e62b0_44 *)v82->f0x12748_64;
    if (v83 != NULL) {
        v84 = v83->f0xa_8;
        if ((v84 & 0xf) != 0) {
            if ((v84 & 1) != 0) {
                v85 = v82->f0x12750_8;
                if (v82->f0x1236c_8 != v85) {
                    v82->f0x1236c_8 = v85;
                    v86 = v82->f0x12520_64;
                    if (__builtin_expect(!!(v82->f0x123ec_8 == v85), 0)) {
                        v87 = v86 & 0xfffffffffff7ffff;
                    } else {
                        v87 = v86 | 0x80000;
                    }
                    v82->f0x12520_64 = v87;
                }
            }
            if ((v84 & 2) != 0) {
                v88 = v82->f0x12752_16;
                if (v82->f0x1236e_16 != v88) {
                    v82->f0x1236e_16 = v88;
                    v89 = v82->f0x12520_64;
                    if (__builtin_expect(!!(v82->f0x123ee_16 == v88), 0)) {
                        v90 = v89 & 0xffffffffffefffff;
                    } else {
                        v90 = v89 | 0x100000;
                    }
                    v82->f0x12520_64 = v90;
                }
            }
            if ((v84 & 8) != 0) {
                v91 = v82->f0x12758_32;
                if (v82->f0x12368_32 != v91) {
                    v82->f0x12368_32 = v91;
                    v92 = v82->f0x12520_64;
                    if (__builtin_expect(!!(v82->f0x123e8_32 == v91), 0)) {
                        v93 = v92 & 0xfffffffffdffffff;
                    } else {
                        v93 = v92 | 0x2000000;
                    }
                    v82->f0x12520_64 = v93;
                }
            }
            if ((v84 & 4) != 0) {
                v94 = v82->f0x12754_16;
                if (v82->f0x12378_16 != v94) {
                    v82->f0x12378_16 = v94;
                    v82->f0x12522_8 = v82->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v82->f0x12748_64 = 0;
    if (v82->f0x12330_64 != 0) {
        v82->f0x12330_64 = 0;
        v95 = v82->f0x12520_64;
        v82->f0x12520_64 = v82->f0x123b0_64 == 0 ? v95 & 0xfffffff37f46ffff : v95 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v82 = *(ptr_u *)v2;
    }
    v82->f0x1237c_8 = 0;
    sub_144fc6a50(v82, 0, 0, 0);
    sub_144fc69b0(v82, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v96 = (struct s_1428e62b0_74 *)v66->f0x8_64;
    if ((uint16_t)(v96->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v97 = *(ptr_u *)v2;
        v97->f0x121a4_8 = 1;
        *(uint32_u *)local_18e = 0xffffffff;
        *(uint16_u *)&local_18e[4] = 0xffff;
        sub_144dbce00(v97, 0, v96, local_18e, 259);
    }
    sub_14522e0b0(local_168);
    v98 = *(ptr_u *)&g_149188c60;
    *(uint32_u *)&local_168[4] = 0x3f800000;
    *(uint32_u *)&local_168[16] = 7;
    sub_1411c0020(v98, 0, a2, 0, 0, local_168, &g_147b977e0, 0);
    sub_1411c0020(*(uint64_u *)&g_149188c60, 0, a2, 0, 0, local_168, &g_147b977e0, 0);
    sub_1411c0020(*(uint64_u *)&g_149188c60, 0, a2, 0, 0, local_168, &g_147b977e0, 0);
    v99 = *(ptr_u *)(*(uint64_u *)&local_18e[6] + 24);
    *(ptr_u *)local_168 = v99;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v100 = *(ptr_u *)v2;
    sub_144fc6a50(v100, 1, local_168, 1);
    sub_144fc69b0(v100, 0, 1, 0);
    v100->f0x1237c_8 = 1;
    v100->f0x12522_8 = v100->f0x12522_8 | 0x40;
    v100->f0x121a4_8 = 1;
    sub_1450a5e80(v100, 0, 0, 0, 255);
    v101 = (struct s_1428e62b0_61 *)a2->f0x30_64;
    if (v101 == NULL) {
        v101 = (struct s_1428e62b0_61 *)a2->f0x0_64;
    }
    v102 = (struct s_1428e62b0_74 *)v101->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(v102->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v103 = *(ptr_u *)v2;
        v103->f0x121a4_8 = 1;
        *(uint32_u *)local_18e = 0xffffffff;
        *(uint16_u *)&local_18e[4] = 0xffff;
        sub_144dbce00(v103, 0, v102, local_18e, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v104 = *(uint16_u *)&g_147b943a4;
    if (v104 != 0) {
        v105 = *(ptr_u *)v2;
        v106 = v102->f0x28_64;
        v107 = (uint32_t)v104 >> 2;
        v108 = (uint64_t)v105 + (v107 << 3) + 64;
        if (*(uint64_u *)v108 != v106) {
            *(uint64_u *)v108 = v106;
            v105->f0x20_64 = v105->f0x20_64 | ((uint64_t)1 << ((uint8_t)v104 & 3));
            sub_144d9dcb0(v105, v104, 0);
            *(uint16_u *)((void *)v105 + (v107 << 1) + 0x6200) = 0;
        }
    }
    *(uint64_u *)local_180 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v102->f0x38_32)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v109 = *(uint16_u *)&g_147b943a6;
    if (v109 != 0) {
        v110 = *(ptr_u *)v2;
        v111 = (uint32_t)v109 >> 2;
        sub_144da8e20(v110, v109, sub_144e3d460(v110, v109, local_180, 16));
        *(uint16_u *)((void *)v110 + (v111 << 1) + 0x70c0) = 0;
    }
    v112 = *(ptr_u *)&g_147b94398;
    v113 = *(uint8_t *)&g_147b943a3;
    v114 = *(ptr_u *)&g_147b943c0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v112->f0xc68_64, v112->f0xc70_64, *(uint64_u *)v2, v114, v113, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v115 = *(ptr_u *)v2;
    if (v115->f0x12320_64 != 0) {
        v115->f0x12320_64 = 0;
        v115->f0x12522_8 = v115->f0x12522_8 | 0x80;
    }
    if (v115->f0x12530_32 != 0) {
        *(v256_t *)((void *)v115 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v115 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v115 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v115 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v115 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v115 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v115 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v115 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v115 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v115 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v115 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v115 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v115 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v115 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v115 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v115 + 0x12618) = v256(0, 0, 0, 0);
        v115->f0x12523_8 = v115->f0x12523_8 | 0x20;
    }
    v115->f0x12530_32 = 0;
    sub_14517acc0(v115, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v115->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v115) != 0) {
            v116 = (void *)v115->f0x12198_64;
            while ((*(uint32_u *)v116 & 0xe000000) != 0x2000000) {
                sub_140037a50(v116, 0, 1);
            }
            sub_140056cb0(v115, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v117 = *(ptr_u *)v2;
    v118 = (struct s_1428e62b0_44 *)v117->f0x12748_64;
    if (v118 != NULL) {
        v119 = v118->f0xa_8;
        if ((v119 & 0xf) != 0) {
            if ((v119 & 1) != 0) {
                v120 = v117->f0x12750_8;
                if (v117->f0x1236c_8 != v120) {
                    v117->f0x1236c_8 = v120;
                    v121 = v117->f0x12520_64;
                    if (__builtin_expect(!!(v117->f0x123ec_8 == v120), 0)) {
                        v122 = v121 & 0xfffffffffff7ffff;
                    } else {
                        v122 = v121 | 0x80000;
                    }
                    v117->f0x12520_64 = v122;
                }
            }
            if ((v119 & 2) != 0) {
                v123 = v117->f0x12752_16;
                if (v117->f0x1236e_16 != v123) {
                    v117->f0x1236e_16 = v123;
                    v124 = v117->f0x12520_64;
                    if (__builtin_expect(!!(v117->f0x123ee_16 == v123), 0)) {
                        v125 = v124 & 0xffffffffffefffff;
                    } else {
                        v125 = v124 | 0x100000;
                    }
                    v117->f0x12520_64 = v125;
                }
            }
            if ((v119 & 8) != 0) {
                v126 = v117->f0x12758_32;
                if (v117->f0x12368_32 != v126) {
                    v117->f0x12368_32 = v126;
                    v127 = v117->f0x12520_64;
                    if (__builtin_expect(!!(v117->f0x123e8_32 == v126), 0)) {
                        v128 = v127 & 0xfffffffffdffffff;
                    } else {
                        v128 = v127 | 0x2000000;
                    }
                    v117->f0x12520_64 = v128;
                }
            }
            if ((v119 & 4) != 0) {
                v129 = v117->f0x12754_16;
                if (v117->f0x12378_16 != v129) {
                    v117->f0x12378_16 = v129;
                    v117->f0x12522_8 = v117->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v117->f0x12748_64 = 0;
    if (v117->f0x12330_64 != 0) {
        v117->f0x12330_64 = 0;
        v130 = v117->f0x12520_64;
        v117->f0x12520_64 = v117->f0x123b0_64 == 0 ? v130 & 0xfffffff37f46ffff : v130 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v117 = *(ptr_u *)v2;
    }
    v117->f0x1237c_8 = 0;
    sub_144fc6a50(v117, 0, 0, 0);
    sub_144fc69b0(v117, 0, 0, 0);
    v131 = *(ptr_u *)&local_18e[6];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v132 = (struct s_1428e62b0_88 *)v99->f0x8_64;
    if ((uint16_t)(v132->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v133 = *(ptr_u *)v2;
        v133->f0x121a4_8 = 1;
        *(uint32_u *)local_18e = 0xffffffff;
        *(uint16_u *)&local_18e[4] = 0xffff;
        sub_144dbce00(v133, 0, v132, local_18e, 259);
    }
    sub_1432bcf10(a4, *(uint64_u *)(*(uint64_u *)(v131->f0x18_64 + 8) + 40), *(uint32_u *)*(uint64_u *)&local_180[16]);
    v134 = (struct s_1428e62b0_91 *)v131->f0x30_64;
    if (v134 == NULL) {
        v134 = (struct s_1428e62b0_91 *)v131->f0x0_64;
    }
    *(ptr_u *)local_168 = v134;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v135 = *(ptr_u *)v2;
    sub_144fc6a50(v135, 1, local_168, 1);
    sub_144fc69b0(v135, 0, 1, 0);
    v135->f0x1237c_8 = 1;
    v135->f0x12522_8 = v135->f0x12522_8 | 0x40;
    v135->f0x121a4_8 = 1;
    sub_1450a5e80(v135, 0, 0, 0, 255);
    v136 = (struct s_1428e62b0_47 *)a4->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(v136->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v137 = *(ptr_u *)v2;
        v137->f0x121a4_8 = 1;
        *(uint32_u *)local_18e = 0xffffffff;
        *(uint16_u *)&local_18e[4] = 0xffff;
        sub_144dbce00(v137, 0, v136, local_18e, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v138 = *(uint16_u *)&g_147b943a4;
    if (v138 != 0) {
        v139 = v136->f0x28_64;
        v140 = *(ptr_u *)v2;
        v141 = (uint32_t)v138 >> 2;
        v142 = (uint64_t)v140 + (v141 << 3) + 64;
        if (*(uint64_u *)v142 != v139) {
            *(uint64_u *)v142 = v139;
            v140->f0x20_64 = v140->f0x20_64 | ((uint64_t)1 << ((uint8_t)v138 & 3));
            sub_144d9dcb0(v140, v138, 0);
            *(uint16_u *)((void *)v140 + (v141 << 1) + 0x6200) = 0;
        }
    }
    v143 = *(ptr_u *)&g_147b94398;
    v144 = *(uint8_t *)&g_147b943a3;
    v145 = *(ptr_u *)&g_147b943c0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v143->f0xc68_64, v143->f0xc70_64, *(uint64_u *)v2, v145, v144, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v146 = *(ptr_u *)v2;
    if (v146->f0x12320_64 != 0) {
        v146->f0x12320_64 = 0;
        v146->f0x12522_8 = v146->f0x12522_8 | 0x80;
    }
    if (v146->f0x12530_32 != 0) {
        *(v256_t *)((void *)v146 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v146 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v146 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v146 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v146 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v146 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v146 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v146 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v146 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v146 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v146 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v146 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v146 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v146 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v146 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v146 + 0x12618) = v256(0, 0, 0, 0);
        v146->f0x12523_8 = v146->f0x12523_8 | 0x20;
    }
    v146->f0x12530_32 = 0;
    sub_14517acc0(v146, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v146->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v146) != 0) {
            v147 = (void *)v146->f0x12198_64;
            while ((*(uint32_u *)v147 & 0xe000000) != 0x2000000) {
                sub_140037a50(v147, 0, 1);
            }
            sub_140056cb0(v146, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v148 = *(ptr_u *)v2;
    v149 = (struct s_1428e62b0_44 *)v148->f0x12748_64;
    if (v149 != NULL) {
        v150 = v149->f0xa_8;
        if ((v150 & 0xf) != 0) {
            if ((v150 & 1) != 0) {
                v151 = v148->f0x12750_8;
                if (v148->f0x1236c_8 != v151) {
                    v148->f0x1236c_8 = v151;
                    v152 = v148->f0x12520_64;
                    if (__builtin_expect(!!(v148->f0x123ec_8 == v151), 0)) {
                        v153 = v152 & 0xfffffffffff7ffff;
                    } else {
                        v153 = v152 | 0x80000;
                    }
                    v148->f0x12520_64 = v153;
                }
            }
            if ((v150 & 2) != 0) {
                v154 = v148->f0x12752_16;
                if (v148->f0x1236e_16 != v154) {
                    v148->f0x1236e_16 = v154;
                    v155 = v148->f0x12520_64;
                    if (__builtin_expect(!!(v148->f0x123ee_16 == v154), 0)) {
                        v156 = v155 & 0xffffffffffefffff;
                    } else {
                        v156 = v155 | 0x100000;
                    }
                    v148->f0x12520_64 = v156;
                }
            }
            if ((v150 & 8) != 0) {
                v157 = v148->f0x12758_32;
                if (__builtin_expect(!!(v148->f0x12368_32 != v157), 0)) {
                    v148->f0x12368_32 = v157;
                    v158 = v148->f0x12520_64;
                    if (v148->f0x123e8_32 == v157) {
                        v159 = v158 & 0xfffffffffdffffff;
                    } else {
                        v159 = v158 | 0x2000000;
                    }
                    v148->f0x12520_64 = v159;
                }
            }
            if ((v150 & 4) != 0) {
                v160 = v148->f0x12754_16;
                if (v148->f0x12378_16 != v160) {
                    v148->f0x12378_16 = v160;
                    v148->f0x12522_8 = v148->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v148->f0x12748_64 = 0;
    if (v148->f0x12330_64 != 0) {
        v148->f0x12330_64 = 0;
        v161 = v148->f0x12520_64;
        v148->f0x12520_64 = v148->f0x123b0_64 == 0 ? v161 & 0xfffffff37f46ffff : v161 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v148 = *(ptr_u *)v2;
    }
    v148->f0x1237c_8 = 0;
    sub_144fc6a50(v148, 0, 0, 0);
    sub_144fc69b0(v148, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v162 = (struct s_1428e62b0_101 *)v134->f0x8_64;
    if ((uint16_t)((uint32_t)v162->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v163 = *(ptr_u *)v2;
        v163->f0x121a4_8 = 1;
        *(uint32_u *)local_18e = 0xffffffff;
        *(uint16_u *)&local_18e[4] = 0xffff;
        sub_144dbce00(v163, 0, v162, local_18e, 259);
    }
    return;
}

void sub_1428e8050(struct s_1428e8050_0 *a1, struct s_1428e8050_1 *a2)
{
    void *v1;

    if ((uint8_t)sub_140006170(a1->f0x1b8_32) == 0) {
        return;
    }
    v1 = (void *)a1 + 192;
    sub_1428df500(v1, a2);
    sub_1428e80b0(*(uint64_u *)&g_147b943c8, a2->f0xe0_32, a2->f0xe4_32); return;
}

void sub_1428e80b0(struct s_1428e80b0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)a1 + 8;
    sub_1428e80f0(v1);
    sub_145745490(a1, a2, a3);
    sub_1457456f0((uint16_t)a1->f0x0_32, (uint16_t)a1->f0x4_32, v1); return;
}

void sub_1428e80f0(struct s_1428e8120_0 *a1)
{
    sub_1428e8120(a1);
    sub_1428e8230(a1);
    sub_1428e82a0(a1); return;
}

void sub_1428e8120(struct s_1428e8120_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_141b78860_0 *v4;
    struct s_141b78860_0 *v5;
    struct s_141b78860_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_141b78860_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_141b78860_0 *v10;

    v1 = (struct s_141b78860_0 *)a1->f0x50_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
    }
    a1->f0x50_64 = 0;
    v2 = (struct s_141b78860_0 *)a1->f0x58_64;
    if (v2 != NULL) {
        sub_141b78860(v2);
    }
    a1->f0x58_64 = 0;
    v3 = (struct s_141b78860_0 *)a1->f0x60_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
    }
    a1->f0x60_64 = 0;
    v4 = (struct s_141b78860_0 *)a1->f0x68_64;
    if (v4 != NULL) {
        sub_141b78860(v4);
    }
    a1->f0x68_64 = 0;
    v5 = (struct s_141b78860_0 *)a1->f0x70_64;
    if (v5 != NULL) {
        sub_141b78860(v5);
    }
    a1->f0x70_64 = 0;
    v6 = (struct s_141b78860_0 *)a1->f0x78_64;
    if (v6 != NULL) {
        sub_141b78860(v6);
    }
    a1->f0x78_64 = 0;
    v7 = (struct s_141b78860_0 *)a1->f0x80_64;
    if (v7 != NULL) {
        sub_141b78860(v7);
    }
    a1->f0x80_64 = 0;
    v8 = (struct s_141b78860_0 *)a1->f0x88_64;
    if (v8 != NULL) {
        sub_141b78860(v8);
    }
    a1->f0x88_64 = 0;
    v9 = (struct s_141b78860_0 *)a1->f0x90_64;
    if (v9 != NULL) {
        sub_141b78860(v9);
    }
    a1->f0x90_64 = 0;
    v10 = (struct s_141b78860_0 *)a1->f0x98_64;
    if (v10 != NULL) {
        sub_141b78860(v10);
    }
    a1->f0x98_64 = 0;
    return;
}

void sub_1428e8230(struct s_1428e8230_0 *a1)
{
    struct s_144faf600_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;

    v1 = (struct s_144faf600_0 *)a1->f0xa0_64;
    if (v1 != NULL) {
        sub_144faf600(v1);
    }
    a1->f0xa0_64 = 0;
    v2 = (struct s_144faf600_0 *)a1->f0xa8_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
    }
    a1->f0xa8_64 = 0;
    v3 = (struct s_144faf600_0 *)a1->f0xf0_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
    }
    a1->f0xf0_64 = 0;
    return;
}

void sub_1428e82a0(void *a1)
{
    sub_1428df4d0(a1 + 24);
    sub_1428df4d0(a1 + 32);
    sub_1428df4d0(a1 + 40);
    sub_1428df4d0(a1 + 48);
    sub_1428df4d0(a1 + 56);
    sub_1428df4d0(a1 + 64);
    sub_1428df4d0(a1 + 72);
    sub_1428df4d0(a1);
    sub_1428df4d0(a1 + 8); return;
}

void sub_1428e8300(struct s_140004430_0 *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = (uint32_t)a2 >> 2;
        sub_144d9dcb0(a1, a2, sub_144e51990(a1, a2, a3, 48, 48, 0));
        *(uint16_u *)((void *)a1 + (v1 << 1) + 0x6200) = 0;
    }
    return;
}

void sub_1428e8350(void)
{
    struct s_1428e8390_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_149e24e70;
    if (v1 != NULL) {
        sub_1428e8390(v1);
        v2 = *(uint64_u *)&g_149e24e70;
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 160);
        }
        *(uint64_u *)&g_149e24e70 = 0;
    }
    return;
}

void sub_1428e8390(struct s_1428e8390_0 *a1)
{
    a1->f0x1b8_32 = 0;
    sub_1428e83c0();
    sub_1428df390((void *)a1 + 192); return;
}

void sub_1428e83c0(void)
{
    struct s_1428e8400_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_147b943c8;
    if (v1 != NULL) {
        sub_1428e8400(v1);
        v2 = *(uint64_u *)&g_147b943c8;
        if (v2 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 88);
        }
        *(uint64_u *)&g_147b943c8 = 0;
    }
    return;
}

void sub_1428e8400(struct s_1428e8400_0 *a1)
{
    if (a1->f0x128_32 == 0) {
        return;
    }
    sub_1428e8450((void *)a1 + 384);
    sub_1428e84b0((void *)a1 + 8);
    sub_1428e84c0((void *)a1 + 320); return;
}

void sub_1428e8450(struct s_1428e8450_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x8_64 = 0;
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        a1->f0x10_64 = 0;
    }
    if (a1->f0x0_64 != 0) {
        a1->f0x0_64 = 0;
    }
    return;
}

void sub_1428e84b0(struct s_1428e8120_0 *a1)
{
    sub_1428e80f0(a1); return;
}

void sub_1428e84c0(struct s_1428e84c0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint128_u *)a1 = 0;
    return;
}
