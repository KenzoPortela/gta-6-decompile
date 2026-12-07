#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014c640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df580.h"
#include "americas/src/sub_story/game/camera/camera_140604d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140610570.h"
#include "americas/src/sub_story/game/scene/scene_140762560.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/physics/physics_14086a150.h"
#include "americas/src/sub_story/game/camera/camera_14093c440.h"
#include "americas/src/sub_story/game/camera/camera_140b29300.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/script/script_140c995b0.h"
#include "americas/src/sub_story/game/peds/peds_1414b29a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d0c70.h"
#include "americas/src/sub_story/game/system/system_1423d1c50.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/script/script_14258b030.h"
#include "americas/src/sub_story/game/task/ai_14258b150.h"
#include "americas/src/sub_story/game/script/script_14258ca80.h"
#include "americas/src/sub_story/game/script/script_14258cb10.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/camera/camera_1427627d0.h"
#include "americas/src/sub_story/game/camera/camera_143e54800.h"
#include "americas/src/sub_story/game/text/text_143e54960.h"
#include "americas/src/sub_story/game/camera/camera_143e549d0.h"
#include "americas/src/sub_story/game/camera/camera_143e549e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143e54a10.h"
#include "americas/src/sub_story/game/camera/camera_143e54a50.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/animation/animation_144e4f490.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e685d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89be0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5f70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/audio/audio_1451c92e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_145245ac0.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/camera/camera_1452bd4f0.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/physics/physics_145441b20.h"
#include "americas/src/sub_story/game/physics/physics_145441bc0.h"
#include "americas/src/sub_story/game/system/system_145441be0.h"
#include "americas/src/sub_story/game/physics/physics_145441c00.h"
#include "americas/src/sub_story/game/physics/physics_145441dc0.h"
#include "americas/src/sub_story/game/physics/physics_1454427b0.h"
#include "americas/src/sub_story/game/audio/audio_1454bd9c0.h"
#include "americas/src/sub_story/game/task/ai_1454bde90.h"
#include "americas/src/sub_story/game/system/system_145565f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ae050.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ae0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ae730.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
uint64_t sub_1409da6ea(FD_ANYARGS);

void sub_1409d9030(struct s_1409d9030_0 *a1, struct s_1409d9030_1 *a2)
{
    uint32_t v1, v8;
    uint64_t v2, v3, v5, v6, v7;
    uint8_t v4;

    if (__builtin_expect(!!(a1->f0x16989_8 == 0), 0)) {
        *(v256_u *)&a2->f0x6c_32 = v256(0, 0, 0, 0);
        *(v256_u *)&a2->f0x60_32 = v256(0, 0, 0, 0);
        *(v256_u *)&a2->f0x40_32 = v256(0, 0, 0, 0);
        *(v256_u *)&a2->f0x20_32 = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return;
    }
    sub_1409d9bb0(a1);
    sub_145441c00();
    v1 = a1->f0x168f0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        for (;;) {
            if (*(uint8_t *)(((char *)((void *)a1)) + v3 + 0x168f8) != 0) {
                v4 = 0;
                goto L_b3;
            }
            v3 = v3 + 8;
            if (v2 == v3) break;
        }
    }
    a1->f0x168f0_32 = v1 + 1;
    sub_1409dad30(((struct s_140054df0_0 *)(((char *)((void *)a1)) + ((uint64_t)v1 << 3) + 0x168f4)), 32, 0);
    a1->f0x16914_8 = 0;
    v4 = 1;
L_b3:
    sub_1409da980(a1);
    if (a1->f0x1670c_32 != 0) {
        v5 = 0;
        v6 = 0;
        do {
            sub_1409d93f0(((struct s_1409d93f0_0 *)(a1)), ((struct s_14258b150_1 *)(a1->f0x16710_64 + v5)));
            v6 = v6 + 1;
            v5 = v5 + 0x2ca8;
        } while (v6 < a1->f0x1670c_32);
    }
    sub_145441dc0(a1);
    sub_1454427b0(a1);
    sub_1409da750(a1->f0x1670c_32, ((struct s_14000bb80_33 *)(a1->f0x16710_64)));
    sub_1409da810(((struct s_1409da810_0 *)(a1)));
    a2->f0x88_32 = 0;
    a2->f0x44_32 = (uint32_t)sub_1409d94a0(a1, 0);
    a2->f0x48_32 = (uint32_t)sub_1409d94a0(a1, 1);
    a2->f0x4c_32 = (uint32_t)sub_1409d94a0(a1, 2);
    a2->f0x50_32 = (uint32_t)sub_1409d94a0(a1, 3);
    a2->f0x54_32 = (uint32_t)sub_1409d94a0(a1, 4);
    a2->f0x58_32 = (uint32_t)sub_1409d94a0(a1, 5);
    a2->f0x5c_32 = (uint32_t)sub_1409d94a0(a1, 6);
    a2->f0x60_32 = (uint32_t)sub_1409d94a0(a1, 7);
    a2->f0x64_32 = (uint32_t)sub_1409d94a0(a1, 8);
    a2->f0x68_32 = (uint32_t)sub_1409d94a0(a1, 9);
    a2->f0x6c_32 = (uint32_t)sub_1409d94a0(a1, 10);
    a2->f0x70_32 = (uint32_t)sub_1409d94a0(a1, 11);
    a2->f0x74_32 = (uint32_t)sub_1409d94a0(a1, 12);
    a2->f0x78_32 = (uint32_t)sub_1409d94a0(a1, 13);
    a2->f0x7c_32 = (uint32_t)sub_1409d94a0(a1, 14);
    a2->f0x80_32 = (uint32_t)sub_1409d94a0(a1, 15);
    a2->f0x84_32 = (uint32_t)sub_1409d94a0(a1, 16);
    sub_1409dcac0();
    a2->f0x0_32 = (uint32_t)sub_1409d9750(a1, 0);
    a2->f0x4_32 = (uint32_t)sub_1409d9750(a1, 1);
    a2->f0x8_32 = (uint32_t)sub_1409d9750(a1, 2);
    a2->f0xc_32 = (uint32_t)sub_1409d9750(a1, 3);
    a2->f0x10_32 = (uint32_t)sub_1409d9750(a1, 4);
    a2->f0x14_32 = (uint32_t)sub_1409d9750(a1, 5);
    a2->f0x18_32 = (uint32_t)sub_1409d9750(a1, 6);
    a2->f0x1c_32 = (uint32_t)sub_1409d9750(a1, 7);
    a2->f0x20_32 = (uint32_t)sub_1409d9750(a1, 8);
    a2->f0x24_32 = (uint32_t)sub_1409d9750(a1, 9);
    a2->f0x28_32 = (uint32_t)sub_1409d9750(a1, 10);
    a2->f0x2c_32 = (uint32_t)sub_1409d9750(a1, 11);
    a2->f0x30_32 = (uint32_t)sub_1409d9750(a1, 12);
    a2->f0x34_32 = (uint32_t)sub_1409d9750(a1, 13);
    a2->f0x38_32 = (uint32_t)sub_1409d9750(a1, 14);
    a2->f0x3c_32 = (uint32_t)sub_1409d9750(a1, 15);
    a2->f0x40_32 = (uint32_t)sub_1409d9750(a1, 16);
    if (a1->f0x16984_8 != 0) {
        v7 = sub_1409db4c0(((struct s_14005d3e0_34 *)(((char *)((void *)a1)) + 0x16960)));
        a2->f0x88_32 = a2->f0x88_32 + (uint32_t)v7;
    }
    sub_1409d9c30();
    sub_1409da6b0(a1);
    sub_145441b20(a1);
    if (v4 != 0) {
        v8 = a1->f0x168f0_32 - 1;
        a1->f0x168f0_32 = v8;
        sub_1409daae0(((struct s_140063cc0_0 *)(((char *)((void *)a1)) + 0x168f4 + ((uint64_t)v8 << 3))));
    }
    sub_1405df660(a1); return;
}

uint64_t sub_1409d93f0(struct s_1409d93f0_0 *a1, struct s_14258b150_1 *a2)
{
    uint64_t v1, v2, v3, v5;
    uint32_t v4, v7;
    int64_t v6;

    v1 = sub_1455ae0a0(0);
    v2 = sub_1455ae0a0(3);
    v3 = sub_1455ae0a0(4);
    v4 = atomic_add32((uint64_t)&a1->f0x168e8_32, 1);
    if (v4 > 502) {
        v5 = v3;
    } else {
        v6 = v4;
        do {
            v5 = sub_14258b150(((struct s_14258b150_0 *)(a1)), a2, v6);
            v7 = atomic_add32((uint64_t)&a1->f0x168e8_32, 1);
            v6 = v7;
        } while (v7 < 503);
    }
    if ((uint8_t)v3 != 0) {
        v5 = sub_1455ae050(4);
    }
    if ((uint8_t)v2 != 0) {
        v5 = sub_1455ae050(3);
    }
    if ((uint8_t)v1 == 0) {
        return v5;
    }
    return sub_1455ae050(0);
}

int32_t sub_1409d94a0(struct s_1409d94a0_0 *a1, int32_t a2)
{
    uint32_t v1, v6, v9, v18, v28, v32;
    uint64_t v2, v3, v4, v7, v10, v11, v12, v17, v19, v20, v21, v23, v24, v25, v27, v30, v31;
    struct s_1409d94a0_32 *v5, *v8;
    struct s_1409d94a0_33 *v13, *v14, *v15;
    bool v16;
    struct s_1409d94a0_34 *v22;
    void *v26, *v29;
    uint8_t local_8088[48];
    uint64_t local_8058;
    uint8_t local_8050[8];
    uint8_t local_8048[16384];
    uint8_t local_4048[8];

    __chkstk();
    *(uint64_u *)&local_8088[40] = sub_142576d40(a1);
    if (a2 == 13) {
        if (a1->f0x16818_64 == 0) {
            *(uint32_u *)&local_8088[32] = 0;
            goto L_b10;
        }
        v1 = a1->f0x168f0_32;
        if (v1 == 0) {
            sub_142576ed0(a1);
            return 0;
        }
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        while (*(uint8_t *)(((char *)((void *)a1)) + v3 + 0x168f8) == 0) {
            v3 = v3 + 8;
            if (v2 == v3) {
                sub_142576ed0(a1);
                return 0;
            }
        }
    }
    if (((uint32_t)a2 & 0xfffffffe) != 14) {
        *(uint32_u *)&local_8088[32] = 0;
    } else {
        *(uint32_u *)&local_8088[32] = (sub_14444bd20() & 0xffffffffffffff00) | 1;
    }
L_b10:
    *(uint64_u *)local_8050 = 2048;
    *(uint64_u *)local_4048 = 2048;
    v4 = (uint64_t)a1 + ((int64_t)a2 << 3) + 0x167b0;
    v5 = (struct s_1409d94a0_32 *)atomic_xchg64(v4, 0);
    v6 = *(uint32_u *)&local_8050[4];
    v7 = *(uint32_u *)&local_4048[4];
    while (v5 != NULL) {
        v8 = (struct s_1409d94a0_32 *)v5->f0x80_64;
        v5->f0x80_64 = 0;
        if (v5->f0x90_32 == 0) {
            v9 = v7;
            v10 = (uint64_t)local_4048;
            v7 = (uint32_t)(v7 + 1);
        } else {
            v9 = v6;
            v10 = (uint64_t)local_8050;
            v6 = v6 + 1;
        }
        *(ptr_u *)(v10 + ((uint64_t)v9 << 3) + 8) = v5;
        v5 = v8;
    }
    *(uint32_u *)&local_8050[4] = v6;
    *(uint32_u *)&local_4048[4] = v7;
    if ((uint32_t)v7 != 0) {
        v11 = (uint64_t)local_8088 + ((uint64_t)(uint32_t)v7 << 3) + 0x4040;
        v12 = (uint64_t)local_4048;
        do {
            v12 = v12 + 8;
            v13 = ((struct s_1409d94a0_33 *)(*(ptr_u *)v12));
            v13->f0xa0_8 = (uint8_t)sub_14258ca80(a1, ((struct s_1409d94a0_34 *)(v13)));
            v14 = (struct s_1409d94a0_33 *)a1->f0x167a8_64;
            for (;;) {
                v13->f0x80_64 = (uint64_t)v14;
                v15 = (struct s_1409d94a0_33 *)atomic_cas64((uint64_t)&a1->f0x167a8_64, (uint64_t)v14, (uint64_t)v13);
                v16 = v14 == v15;
                if (v14 != v15) {
                    v14 = v16 ? v14 : v15;
                } else {
                    break;
                }
            }
        } while (v12 != v11);
        v6 = *(uint32_u *)&local_8050[4];
    }
    if (v6 != 0) {
        v17 = v6;
        sub_14258cb10(local_8048, local_8048 + (v17 << 3), v17);
        v18 = *(uint32_u *)&local_8050[4];
        if (v18 != 0) {
            v19 = *(uint64_u *)QueryPerformanceCounter;
            v20 = (uint64_t)v18 << 3;
            *(uint32_u *)&local_8088[36] = a2 - 7;
            v21 = 0;
            do {
                v22 = ((struct s_1409d94a0_34 *)(*(ptr_u *)(local_8088 + v21 + 64)));
                ((fn_t)v19)(&local_8058);
                if ((int64_t)local_8058 <= *(int64_u *)&local_8088[40]) {
                    v23 = sub_14258ca80(a1, v22);
                    v7 = (uint32_t)v7 + 1;
                } else {
                    v24 = a1->f0x168e0_64;
                    if (v24 == 0) {
                        v23 = (v24 & 0xffffffffffffff00) | 4;
                        if (*(uint32_u *)&local_8088[36] > 1) {
                            v23 = sub_14258ca80(a1, v22);
                            v7 = (uint32_t)v7 + 1;
                        }
                    } else {
                        v25 = ((fn_t)v24)(v22->f0x0_32);
                        if ((uint8_t)v25 != 0) {
                            v23 = (v25 & 0xffffffffffffff00) | 4;
                        } else {
                            v23 = sub_14258ca80(a1, v22);
                            v7 = (uint32_t)v7 + 1;
                        }
                    }
                }
                v22->f0xa0_8 = v23;
                v26 = *(ptr_u *)&g_147bc5d90;
                if (v26 == NULL) {
                    __trap("bp");
                }
                v27 = v22->f0x89_8 == 0 ? (uint64_t)v26 + 24 : (uint64_t)v26 + 176;
                v21 = v21 + 8;
                v28 = ((uint64_t)v22 - *(uint64_u *)v27) / *(uint32_u *)(v27 + 8);
                v29 = (void *)(v27 + 144);
                v30 = atomic_add64((uint64_t)v29, 1);
                v22->f0x98_64 = v30;
                v31 = *(uint64_u *)(v27 + 56) + ((uint64_t)(v28 >> 5) << 2);
                v32 = atomic_or32(v31, (uint32_t)1 << ((uint8_t)v28 & 0x1f));
            } while (v20 != v21);
        }
    }
    if (*(uint8_t *)&local_8088[32] != 0) {
        sub_14444bd50();
    }
    sub_142576ed0(a1);
    return v7;
}

int32_t sub_1409d9750(struct s_1409d9750_0 *a1, int32_t a2)
{
    uint64_t v1, v6, v7, v9, v10, v13, v22, v24, v25, v30, v31, v35, v41, v44, v45, v48, v49;
    struct s_1409d9750_32 *v2, *v11, *v15, *v18;
    bool v3, v29, v38;
    uint8_t v4, v17;
    int32_t v5, v12, v14, v20, v21, v23, v33, v39, v42, v46, v47, v50;
    int16_t v8, v16;
    struct s_1409d9750_33 *v19;
    struct s_1409d9750_34 *v26, *v27, *v28;
    struct s_1409d9750_35 *v32, *v36, *v37;
    struct s_1409d9750_36 *v34;
    void *v40, *v43;
    struct s_142577030_0 *v51;
    uint8_t local_a088[36];
    uint32_t local_a064;
    uint8_t local_a058[8];
    uint8_t local_8050[8];
    uint8_t local_4048[8];
    uint8_t local_4040[16384];

    __chkstk();
    sub_142576d40(a1);
    v1 = (uint64_t)a1 + ((int64_t)a2 << 3) + 0x16718;
    v2 = (struct s_1409d9750_32 *)atomic_xchg64(v1, 0);
    v3 = v2 == NULL;
    if ((v3 | (a2 != 13)) != 0) {
        v4 = 0;
    } else {
        v5 = a1->f0x168f0_32;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 3;
            v7 = 0;
            do {
                if (*(uint8_t *)(((char *)((void *)a1)) + v7 + 0x168f8) != 0) {
                    v4 = 0;
                    goto L_b7;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        }
        a1->f0x16914_8 = 1;
        v4 = 1;
    }
L_b7:
    *(uint64_u *)local_8050 = 2048;
    *(uint64_u *)local_4048 = 2048;
    if (v3) {
        sub_142576ed0(a1);
        return 0;
    }
    v8 = a1->f0x16700_16;
    if (v8 == 0xffff) {
        if (v4 == 0) {
            v9 = 0;
            v10 = 0;
            do {
                v11 = (struct s_1409d9750_32 *)v2->f0x80_64;
                v2->f0x80_64 = 0;
                if (v2->f0xa0_8 != 9) {
                    v12 = v10;
                    v13 = (uint64_t)local_8050;
                    v10 = (uint32_t)(v10 + 1);
                } else {
                    v12 = v9;
                    v13 = (uint64_t)local_4048;
                    v9 = (uint32_t)(v9 + 1);
                }
                *(ptr_u *)(v13 + ((uint64_t)v12 << 3) + 8) = v2;
                v2 = v11;
            } while (v2 != NULL);
        } else {
            v14 = 0;
            do {
                v15 = (struct s_1409d9750_32 *)v2->f0x80_64;
                v2->f0x80_64 = 0;
                v9 = v14 + 1;
                *(ptr_u *)(local_a088 + ((uint64_t)v14 << 3) + 0x6048) = v2;
                v2 = v15;
                v14 = v9;
            } while (v2 != NULL);
            v10 = 0;
        }
        *(uint32_u *)&local_8050[4] = v10;
        *(uint32_u *)&local_4048[4] = v9;
    } else {
        v16 = v8;
        v17 = a2;
        v10 = 0;
        v9 = 0;
        for (;;) {
            v18 = (struct s_1409d9750_32 *)v2->f0x80_64;
            v2->f0x80_64 = 0;
            if (v16 != 0xffff) {
                sub_1400e8f70(((struct s_1400e8c30_0 *)(local_a058)), 0);
                v19 = (struct s_1409d9750_33 *)sub_144e4f490(a1, v2->f0x0_32);
                v17 = a1->f0x16700_16 != (uint16_t)v19->f0x17_8;
                sub_1400e8c30(((struct s_1400e8c30_0 *)(local_a058)));
            } else {
                v17 = 0;
            }
            if (((v2->f0xa0_8 == 9) | v4) != 0 || v17 != 0) {
                v20 = v9 + 1;
                *(uint32_u *)&local_4048[4] = v20;
                v21 = v9;
                v22 = (uint64_t)local_4048;
                v9 = v20;
            } else {
                v23 = v10 + 1;
                *(uint32_u *)&local_8050[4] = v23;
                v21 = v10;
                v22 = (uint64_t)local_8050;
                v10 = v23;
            }
            *(ptr_u *)(v22 + ((uint64_t)v21 << 3) + 8) = v2;
            if (v18 == NULL) break;
            v2 = v18;
            v16 = a1->f0x16700_16;
        }
    }
    if ((uint32_t)v9 != 0) {
        v24 = (uint64_t)local_a088 + ((uint64_t)(uint32_t)v9 << 3) + 0x6040;
        v25 = (uint64_t)local_4040;
        for (;;) {
            v26 = ((struct s_1409d9750_34 *)(*(ptr_u *)v25));
            v27 = ((struct s_1409d9750_34 *)(*(ptr_u *)v1));
            for (;;) {
                v26->f0x80_64 = (uint64_t)v27;
                v28 = (struct s_1409d9750_34 *)atomic_cas64(v1, (uint64_t)v27, (uint64_t)v26);
                v29 = v27 == v28;
                if (v27 != v28) {
                    v27 = v29 ? v27 : v28;
                } else {
                    break;
                }
            }
            if (v25 != v24) {
                v25 = v25 + 8;
            } else {
                break;
            }
        }
        v10 = *(uint32_u *)&local_8050[4];
    }
    if ((uint32_t)v10 == 0) {
        sub_142576ed0(a1);
        return 0;
    }
    *(uint64_u *)local_a058 = 2048;
    v30 = (uint64_t)local_a088 + ((uint64_t)(uint32_t)v10 << 3) + 8248;
    v31 = (uint64_t)local_8050;
    do {
        v31 = v31 + 8;
        v32 = ((struct s_1409d9750_35 *)(*(ptr_u *)v31));
        v33 = v32->f0x0_32;
        v34 = (struct s_1409d9750_36 *)sub_144da2430(((void *)(*(uint64_u *)&g_14abcd200)), *(uint16_u *)&g_14abcd208, v33);
        sub_144da2470(v34->f0x8_32, v34->f0xc_32, &local_a064, v33);
        v35 = local_a064;
        VCALL(v34, 7)(v34, v35, &local_a064);
        if (__builtin_expect(!!((uint8_t)sub_144e685d0(v33) == 0), 1)) {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v34, 22))(v34, v35)   != 0), 1)) {
                v32->f0xa0_8 = 10;
                v36 = (struct s_1409d9750_35 *)a1->f0x167a0_64;
                for (;;) {
                    v32->f0x80_64 = (uint64_t)v36;
                    v37 = (struct s_1409d9750_35 *)atomic_cas64((uint64_t)&a1->f0x167a0_64, (uint64_t)v36, (uint64_t)v32);
                    v38 = v36 == v37;
                    if (v36 != v37) {
                        v36 = v38 ? v36 : v37;
                    } else {
                        break;
                    }
                }
                v39 = *(uint32_u *)&local_a058[4];
                *(uint32_u *)&local_a058[4] = v39 + 1;
                *(uint32_u *)(local_a088 + ((uint64_t)v39 << 2) + 56) = v33;
                continue;
            }
            v32->f0x8_64 = 0;
        }
        v32->f0xa0_8 = 4;
        v40 = *(ptr_u *)&g_147bc5d90;
        if (v40 == NULL) {
            __trap("bp");
        }
        v41 = v32->f0x89_8 == 0 ? (uint64_t)v40 + 24 : (uint64_t)v40 + 176;
        v42 = ((uint64_t)v32 - *(uint64_u *)v41) / *(uint32_u *)(v41 + 8);
        v43 = (void *)(v41 + 144);
        v44 = atomic_add64((uint64_t)v43, 1);
        v32->f0x98_64 = v44;
        v45 = *(uint64_u *)(v41 + 56) + ((uint64_t)(v42 >> 5) << 2);
        v46 = atomic_or32(v45, (uint32_t)1 << ((uint8_t)v42 & 0x1f));
        sub_1454bd9c0(((struct s_1400e9520_0 *)(sub_144d9eda0())), v33, 1);
    } while (v31 != v30);
    v47 = *(uint32_u *)&local_a058[4];
    if (v47 != 0) {
        sub_1400e8f70(((struct s_1400e8c30_0 *)(&local_a064)), 6);
        v48 = (uint64_t)v47 << 2;
        v49 = 0;
        do {
            v50 = *(uint32_u *)(local_a088 + v49 + 56);
            v51 = (struct s_142577030_0 *)sub_144e4f4a0(a1, v50);
            sub_142577030(v51, 0);
            sub_142577090(v51, 0);
            sub_1454bd9c0(((struct s_1400e9520_0 *)(sub_144d9eda0())), v50, 1);
            v49 = v49 + 4;
        } while (v48 != v49);
        sub_1400e8c30(((struct s_1400e8c30_0 *)(&local_a064)));
    }
    sub_142576ed0(a1);
    return *(uint32_u *)&local_8050[4];
}

void sub_1409d9bb0(struct s_1409d9bb0_0 *a1)
{
    uint64_t v1;

    a1->f0x4_8 = 1;
    v1 = sub_1409d9c10(((struct s_140268fb0_1 *)(*(uint64_u *)&g_14764b400)));
    a1->f0x16990_64 = v1;
    a1->f0x16998_64 = v1;
    *(v256_u *)(((char *)((void *)a1)) + 0x169a0) = v_add64x4(v_shuffle64x4(zext256_64(v1), zext256_64(v1), 0, 0, 0, 0), *(v256_u *)&g_14615e6a0);
    a1->f0x169c0_64 = v1 + 0x3a4000;
    return;
}

uint64_t sub_1409d9c10(struct s_1409d9c10_0 *a1)
{
    uint8_t v1;

    v1 = atomic_cas8((uint64_t)&a1->f0xc_8, 0, 1);
    if ((uint8_t)-v1 != 0) {
        __trap("bp");
    }
    return a1->f0x0_64;
}

int32_t sub_1409d9c20(void)
{
    return 0;
}

void sub_1409d9c30(void)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14764b3f8;
    if (v1 != 0) {
        ((fn_t)*(uint64_u *)*(uint64_u *)&g_146c5b050)(v1);
    }
    local_10 = (uint64_t)&g_1462e7a70;
    sub_1409d9f90(&local_10);
    sub_1409d9d20();
    sub_1409d9dd0();
    sub_1409d9e60();
    sub_1409da140(&local_10);
    sub_1409da470(&local_10);
    sub_1409d9f00();
    sub_1409da5f0(&local_10);
    sub_1409da540(&local_10);
    sub_140604d50();
    sub_140b29310();
    return;
}

void sub_1409d9cb0(void)
{
    sub_1409d9cc0(); return;
}

void sub_1409d9cc0(void)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;
    uint64_t local_10;

    v1 = *(uint32_u *)&g_1477d8d94;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 4;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 + *(uint32_u *)(g_1477d8d9c + v4);
        v4 = v4 + 16;
        v3 = v5;
    } while (v2 != v4);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        local_10 = (uint64_t)&g_1462e7a70;
        sub_14033a790();
        sub_140336db0(&local_10);
        sub_1451f20f0();
    }
    return;
}

void sub_1409d9d20(void)
{
    uint32_t v1, v4;
    struct s_1409d9d20_32 *v2;
    uint64_t v3, v6, v7;
    void *v5;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            v4 = v2->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v2->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 2)(v5, v7, v6, v4);
            v2 = ((struct s_140057970_32 *)(((char *)((void *)v2)) + 16));
        } while ((uint64_t)v2 != v3);
    }
    return;
}

uint64_t class_14655ce30__vf2(uint64_t a1, void *a2, struct s_143e549e0_0 *a3, uint32_t a4)
{
    sub_143e549e0(a3, a4);
    return sub_143e54a10(a3, a4, a2);
}

void sub_1409d9dd0(void)
{
    uint32_t v1, v4;
    struct s_1409d9dd0_32 *v2;
    uint64_t v3, v6, v7;
    void *v5;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            v4 = v2->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v2->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 3)(v5, v7, v6, v4);
            v2 = ((struct s_140057970_32 *)(((char *)((void *)v2)) + 16));
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void class_14655ce30__vf3(uint64_t a1, uint64_t a2, void *a3, uint32_t a4)
{
    sub_143e549d0(a3, a4); return;
}

void sub_1409d9e60(void)
{
    uint32_t v1, v4;
    struct s_1409d9e60_32 *v2;
    uint64_t v3, v6, v7;
    void *v5;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            v4 = v2->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v2->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 4)(v5, v7, v6, v4);
            v2 = ((struct s_140057970_32 *)(((char *)((void *)v2)) + 16));
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void class_14655ce30__vf4(uint64_t a1, struct s_1409d9ee0_1 *a2, struct s_143e54960_1 *a3, uint32_t a4)
{
    if ((a2->f0x28_8 & 0x20) != 0) {
        sub_143e54960(a2->f0x24_32, a3, a4); return;
    }
    return;
}

void sub_1409d9f00(void)
{
    uint32_t v1, v4;
    struct s_1409d9f00_32 *v2;
    uint64_t v3, v6, v7;
    void *v5;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            v4 = v2->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v2->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 7)(v5, v7, v6, v4);
            v2 = ((struct s_140057970_32 *)(((char *)((void *)v2)) + 16));
        } while ((uint64_t)v2 != v3);
    }
    return;
}

uint64_t class_14655ce30::vf7(struct s_140285ff0_54 *a2, uint64_t a3, uint32_t a4)
{
    return sub_1452ca210(this, a2, a4);
}

void sub_1409d9f90(void *a1)
{
    uint32_t v1, v4;
    struct s_1409d9f90_32 *v2;
    uint64_t v3, v6, v7;
    void *v5;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            v4 = v2->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v2->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 1)(v5, v7, v6, v4, a1);
            v2 = ((struct s_140057970_32 *)(((char *)((void *)v2)) + 16));
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void class_14655ce30::vf1(uint64_t a2, struct s_1409da020_2 *a3, uint64_t a4, uint64_t a5)
{
    uint16_t v1;
    uint64_t v2, v5, v6, v8, v10;
    uint32_t v3;
    void *v4, *v7, *v9, *v11;
    uint8_t local_90[15];
    uint8_t local_81[89];

    v1 = a3->f0x1c8_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (this->f0xc0_32 < v1) {
        v2 = sub_144d9c140(4, (uint64_t)v1 << 2);
        v3 = this->f0xc4_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = (void *)this->f0xc8_64;
            v5 = (uint64_t)v3 << 2;
            v6 = 0;
            do {
                v7 = (void *)(v2 + v6);
                if (v7 != NULL) {
                    *(uint32_u *)v7 = *(uint32_u *)(((char *)(v4)) + v6);
                }
                v6 = v6 + 4;
            } while (v5 != v6);
        }
        v8 = this->f0xc8_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        this->f0xc8_64 = v2;
        this->f0xc0_32 = v1;
        a4 = (uint32_t)a4;
    }
    v9 = (void *)a5;
    v10 = (uint64_t)local_81 & 0xfffffffffffffff0;
    if (v10 != 0) {
        *(ptr_u *)v10 = this;
        *(ptr_u *)(v10 + 8) = a3;
        *(uint32_u *)(v10 + 16) = a4;
    }
    *(ptr_u *)&local_81[65] = (void *)sub_143e54a50;
    *(ptr_u *)&local_81[73] = (void *)sub_141b7b630;
    *(ptr_u *)&local_81[81] = (void *)sub_140004380;
    v11 = *(ptr_u *)v9;
    VTCALL(v11, 1)(v9, local_90, v11, sub_141b7b630);
    return;
}

void sub_1409da140(void *a1)
{
    uint32_t v1, v4;
    struct s_1409da140_32 *v2;
    uint64_t v3, v6, v7;
    void *v5;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            v4 = v2->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v2->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 5)(v5, v7, v6, v4, a1);
            v2 = ((struct s_140057970_32 *)(((char *)((void *)v2)) + 16));
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void class_14655ce30::vf5(struct s_1409da1d0_1 *a2, struct s_1409da1d0_2 *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1, v6, v7, v17, v26, v27, v28, v29;
    uint16_t v2, v3, v5, v15, v16;
    void *v4, *v11, *v14, *v18, *v22, *v30;
    uint64_t v8, v9, v10, v12, v13, v19, v20, v21, v23, v24, v25;
    uint64_t local_78;
    uint8_t local_70[24];
    uint8_t local_58[12];
    uint64_t local_48;

    v1 = a2->f0x28_32 & 0x2ada0;
    local_78 = a5;
    if (v1 != 0) {
        this->f0x20_64 = (uint64_t)a3;
    }
    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_70[8] = 0;
    if (__builtin_expect(!!(((uint32_t)a2->f0x26_16 & 0x7f8) == 0), 0)) {
        v2 = 0;
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = a3->f0xd8_16;
        v6 = (uint64_t)v5 + 31;
        *(uint16_u *)&local_70[10] = v5;
        v7 = v6 >> 5;
        *(uint16_u *)&local_70[8] = (uint16_t)(v6 >> 5);
        if (v5 == 0) {
            *(uint64_u *)local_58 = 0;
            *(uint32_u *)&local_58[8] = 0;
            v4 = NULL;
        } else {
            v8 = v7 << 2;
            v4 = (void *)sub_144f97130(v8);
            *(ptr_u *)local_70 = v4;
            memset(v4, 0, v8);
            *(uint16_u *)&local_58[8] = v5;
            *(uint16_u *)&local_58[10] = v5;
            v9 = (uint32_t)v5 << 3;
            v10 = sub_144d9c140(8, v9);
            *(uint64_u *)local_58 = v10;
            v11 = (void *)a3->f0xd0_64;
            v12 = 0;
            do {
                *(uint64_u *)(v10 + v12) = *(uint64_u *)(((char *)(v11)) + v12);
                v12 = v12 + 8;
            } while (v9 != v12);
        }
        sub_1427627d0(v4, ((struct s_140123730_33 *)(local_58)));
        v2 = v5;
        v3 = v7;
    }
    sub_140c995b0(&local_48, a4);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1423d0d60)(local_48)   == 0) {
        v13 = local_78;
        v14 = v4;
    } else {
        v15 = a3->f0x150_16;
        v16 = a3->f0x160_16;
        v17 = a3->f0xd8_16 + (uint32_t)v15 + v16;
        if (v15 != 0) {
            v18 = (void *)a3->f0x148_64;
            v19 = (uint64_t)v15 * 368;
            v20 = 0;
            do {
                v21 = v20 + 368;
                v17 = v17 + *(uint16_u *)(((char *)(v18)) + v20 + 152);
                v20 = v21;
            } while (v19 != v20);
        }
        if (v16 != 0) {
            v22 = (void *)a3->f0x158_64;
            v23 = (uint64_t)v16 * 416;
            v24 = 0;
            do {
                v25 = v24 + 416;
                v17 = v17 + *(uint16_u *)(((char *)(v22)) + v24 + 384);
                v24 = v25;
            } while (v23 != v24);
        }
        if (__builtin_expect(!!(v2 >= (uint16_t)v17), 1)) {
            v13 = local_78;
            v14 = v4;
        } else {
            v26 = v3;
            v27 = (uint32_t)(uint16_t)v17 + 31;
            v28 = v27 >> 5;
            if (v28 <= v26) {
                v13 = local_78;
                v14 = v4;
            } else {
                v14 = (void *)sub_144f97130(v28 << 2);
                if (v3 != 0) {
                    *(ptr_u *)&local_70[16] = v14;
                    memcpy(v14, v4, v26 << 2);
                    if (v4 != NULL) {
                        sub_144d9c130(((uint64_t)(v4)));
                    }
                    v14 = *(ptr_u *)&local_70[16];
                }
                v29 = v28 - v3;
                v30 = ((char *)(v14)) + ((uint64_t)v3 << 2);
                if (v29 != 1) {
                    memset(v30, 0, (int64_t)(int32_t)(v29 << 2));
                } else {
                    *(uint32_u *)v30 = 0;
                }
                v13 = local_78;
                *(uint16_u *)&local_70[8] = (uint16_t)(v27 >> 5);
                *(ptr_u *)local_70 = v14;
            }
            *(uint16_u *)&local_70[10] = v17;
        }
    }
    sub_1423d1c50(this, a3, a4, ((uint64_t)(local_70)), v13);
    if (v14 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v14))); return;
}

void sub_1409da470(void *a1)
{
    uint32_t v1, v4;
    struct s_1409da470_32 *v2;
    uint64_t v3, v6, v7;
    void *v5;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            v4 = v2->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v2->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 6)(v5, v7, v6, v4, a1);
            v2 = ((struct s_140057970_32 *)(((char *)((void *)v2)) + 16));
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void class_14655ce30::vf6(struct s_1407625d0_1 *a2, struct s_1423d0c70_2 *a3, uint32_t a4)
{
    sub_1423d1a90(this, a3, sub_140762560(((void *)(a2->f0x10_64)), (uint8_t)a2->f0x20_32), a4); return;
}

void sub_1409da540(void *a1)
{
    uint32_t v1, v4;
    struct s_1409da540_32 *v2;
    uint64_t v3, v6, v7;
    void *v5;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            v4 = v2->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v2->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 9)(v5, v7, v6, v4, a1);
            v2 = ((struct s_140057970_32 *)(((char *)((void *)v2)) + 16));
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void class_14655ce30::vf9(uint64_t a2, struct s_1401648f0_34 *a3, uint64_t a4, uint64_t a5)
{
    sub_143e54800(((void *)(this->f0x8_64)), this->f0x10_32, a3->f0x84_8 & 1, ((void *)(a5))); return;
}

void sub_1409da5f0(void *a1)
{
    uint32_t v1, v4;
    struct s_1409da5f0_32 *v2;
    uint64_t v3, v6, v7;
    void *v5;

    v1 = *(uint32_u *)&g_14a0244b4;
    if (v1 != 0) {
        v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14a0244b8));
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            v4 = v2->f0x0_32;
            v5 = *(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4);
            v6 = v2->f0x8_64;
            v7 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), v4)));
            VCALL(v5, 8)(v5, v7, v6, v4, a1, &g_14a0244d8);
            v2 = ((struct s_140057970_32 *)(((char *)((void *)v2)) + 16));
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void class_14655ce30::vf8(struct s_140040480_32 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    sub_1403a8410(this, (uint8_t)((a2->f0x24_32 >> 16) & 1), a5, a6); return;
}

void sub_1409da6b0(struct s_1409da6b0_0 *a1)
{
    struct s_1409da6b0_32 *v1, *v2;
    void *v3, *v6;
    uint64_t v4, v7, v8;
    uint32_t v5, v9;

    v1 = (struct s_1409da6b0_32 *)atomic_xchg64((uint64_t)&a1->f0x167a0_64, 0);
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        v2 = (struct s_1409da6b0_32 *)v1->f0x80_64;
        v1->f0x80_64 = 0;
        v1->f0xa0_8 = 3;
        v3 = *(ptr_u *)&g_147bc5d90;
        if (v3 == NULL) break;
        v4 = v1->f0x89_8 == 0 ? (uint64_t)v3 + 24 : (uint64_t)v3 + 176;
        v5 = ((uint64_t)v1 - *(uint64_u *)v4) / *(uint32_u *)(v4 + 8);
        v6 = (void *)(v4 + 144);
        v7 = atomic_add64((uint64_t)v6, 1);
        v1->f0x98_64 = v7;
        v8 = *(uint64_u *)(v4 + 56) + ((uint64_t)(v5 >> 5) << 2);
        v9 = atomic_or32(v8, (uint32_t)1 << ((uint8_t)v5 & 0x1f));
        if (v2 == NULL) {
            return;
        }
        v1 = v2;
    }
    __trap("bp");
}

uint64_t sub_1409da740(void)
{
    return sub_1409da6ea();
}

void sub_1409da750(uint32_t a1, struct s_1409da750_1 *a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v6;
    void *v3;
    struct s_1409da750_32 *v7;
    uint32_t local_44;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 * 0x2ca8 + (uint64_t)a2;
    do {
        v2 = a2->f0x24_32;
        if (v2 == 0) goto continue_b5;
        v3 = (void *)a2->f0x28_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(((char *)(v3)) + v5);
            v7 = (struct s_1409da750_32 *)sub_144da2430(((void *)(*(uint64_u *)&g_14abcd200)), *(uint16_u *)&g_14abcd208, v6);
            sub_144da2470(v7->f0x8_32, v7->f0xc_32, &local_44, v6);
            VCALL(v7, 12)(v7, local_44, &local_44);
            v5 = v5 + 4;
        } while (v4 != v5);
    continue_b5:
        a2->f0x24_32 = 0;
        a2 = ((struct s_14000bb80_33 *)(((char *)((void *)a2)) + 0x2ca8));
    } while ((uint64_t)a2 != v1);
    return;
}

int32_t class_146505270__vf12(uint64_t a1, uint32_t a2)
{
    return sub_144e89be0(a2);
}

void sub_1409da810(struct s_1409da810_0 *a1)
{
    struct s_1409da810_32 *v1;
    struct s_1409da810_33 *v2, *v4, *v8, *v9;
    void *v3;
    uint32_t v5, v6;
    uint64_t v7;
    bool v10;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = ((struct s_140003fc0_36 *)(*(ptr_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3))));
    v2 = (struct s_1409da810_33 *)atomic_xchg64((uint64_t)&a1->f0x16848_64, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 32;
    do {
        v4 = (struct s_1409da810_33 *)v2->f0x80_64;
        v2->f0x80_64 = 0;
        sub_145441bc0(((struct s_140117740_0 *)(local_58)), ((char *)((void *)v2)) + 8, 0);
        sub_144da2470(v1->f0x8_32, v1->f0xc_32, &local_5c, v2->f0x0_32);
        VCALL(v1, 3)(v1, local_5c, local_58);
        v5 = v2->f0x0_32;
        v2->f0xa0_8 = 8;
        v6 = v5 & 0xfffffff;
        v7 = (uint64_t)v3 + (uint64_t)(v6 == 0xfffffff ? 189 : v6 - (uint32_t)(((uint64_t)v6 * 0x104949cd) >> 37) * 503) * 160 + 152;
        v8 = ((struct s_1409da810_33 *)(*(ptr_u *)v7));
        for (;;) {
            v2->f0x80_64 = (uint64_t)v8;
            v9 = (struct s_1409da810_33 *)atomic_cas64(v7, (uint64_t)v8, (uint64_t)v2);
            v10 = v8 == v9;
            if (v8 != v9) {
                v8 = v10 ? v8 : v9;
            } else {
                break;
            }
        }
        v2 = v4;
    } while (v2 != NULL);
    return;
}

__regs_t sub_1409da910(uint64_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm0;
    uint32_t v1, v2;
    struct s_1409da910_32 *v3;
    uint8_t v4, v5;
    uint64_t v6;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    class_146505270__vf3(((uint64_t)((struct class_146505270 *)__noarg)), a2);
    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = (struct s_1409da910_32 *)sub_1451c92e0(v2);
    v4 = v3->f0x84_8;
    if ((v4 & 0x40) == 0) {
        v5 = (v4 & 7) - 1;
        if (__builtin_expect(!!(v5 <= 2), 1)) {
            v6 = *(uint64_u *)(v3->f0x0_64 + *(uint64_u *)(g_146505758 + ((uint64_t)v5 << 3)));
            __indirect_jump(v6,   v3,   v3,   v2,   v6);
        }
    }
    return __regs(  (uint64_t)v3,   xmm0);
}

void sub_1409da980(struct s_1409da980_0 *a1)
{
    uint64_t v1, v4, v8, v9, v10;
    uint16_t v2;
    uint32_t v3;
    void *v5, *v11, *v12, *v13;
    uint128_t v6, v7;
    uint8_t local_24[12];

    sub_1400e8f70(((struct s_1400e8c30_0 *)(local_24)), 1);
    a1->f0x10_32 = 1;
    sub_1400e8c30(((struct s_1400e8c30_0 *)(local_24)));
    a1->f0x16700_16 = 0xffff;
    if (__builtin_expect(!!((uint32_t)sub_1409daac0() == 1), 0)) {
        v1 = sub_1409daad0();
        a1->f0x16700_16 = v1;
    } else if (*(uint8_t *)&g_14ab731e0 == 0 && *(uint8_t *)&g_1498d26d0 == 0) {
        v2 = a1->f0x16702_16;
        a1->f0x16700_16 = v2;
    }
    a1->f0x18_32 = a1->f0x14_32;
    a1->f0x168e8_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x16918_32, 0));
    a1->f0x16988_8 = 0;
    v3 = a1->f0x1670c_32;
    if (v3 == 0) {
        return;
    }
    v4 = (uint64_t)v3 << 2;
    v5 = (void *)a1->f0x16710_64;
    v6 = 0x20000 / (uint128_t)(v4 + ((uint64_t)v3 << 3));
    if ((uint128_t)(uint64_t)v6 != v6) __trap("de");
    v7 = 0x4000 / (uint128_t)v4;
    if ((uint128_t)(uint64_t)v7 != v7) __trap("de");
    v8 = (uint64_t)v3 * 0x2ca8;
    v9 = 0;
    v10 = 0;
    do {
        v11 = ((char *)(v5)) + v9;
        v12 = ((char *)(v11)) + 24;
        if (*(uint64_u *)v12 == 0) {
            *(uint64_u *)v12 = (uint64_t)((uint32_t)v10 * (uint32_t)v6) * 12 + a1->f0x169a8_64;
        }
        *(uint32_u *)(((char *)(v11)) + 16) = v6;
        v13 = ((char *)(v11)) + 40;
        if (*(uint64_u *)v13 == 0) {
            *(uint64_u *)v13 = ((uint64_t)((uint32_t)v10 * (uint32_t)v7) << 2) + a1->f0x169b8_64;
        }
        *(uint32_u *)(((char *)(v11)) + 32) = v7;
        v9 = v9 + 0x2ca8;
        v10 = v10 + 1;
    } while (v8 != v9);
    return;
}

int8_t sub_1409daac0(void)
{
    return *(uint8_t *)&g_14ab731e4;
}

int16_t sub_1409daad0(void)
{
    return *(uint16_u *)&g_146dd7c4c;
}

uint64_t sub_1409daae0(struct s_1409daae0_0 *a1)
{
    uint32_t v1, v3, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17, v19, v24, v27, v28, v31, v32, v36;
    uint64_t v2, v5, v26, v29, v33, v34;
    bool v4, v8, v13;
    void *v18, *v22, *v23, *v25, *v30, *v35;
    uint8_t v20, v21;

    v1 = ~a1->f0x0_32;
    v2 = *(uint32_u *)&g_147649a88;
    for (;;) {
        v3 = atomic_cas32((uint64_t)&g_147649a88, (uint32_t)v2, (uint32_t)v2 & v1);
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    if (a1->f0x4_8 != 1) {
        return v5;
    }
    if (a1->f0x5_8 != 0) {
        return v5;
    }
    sub_144daa220(((void *)(*(uint64_u *)&g_147649a50)), 4);
    if (__builtin_expect(!!((uint32_t)v5 == (a1->f0x0_32 | 0x80000000)), 0)) {
        SetEvent(((void *)(*(uint64_u *)&g_1468af580)));
    }
    v6 = (uint32_t)sub_145037ab0();
    v7 = atomic_cas32((uint64_t)&g_147649aa0, 0, 1);
    v8 = v7 == 0;
    v5 = v8 ? 0 : (uint64_t)v7;
    v9 = v6 + 1;
    if ((uint32_t)v5 == 1) {
        v10 = 8;
        for (;;) {
            v11 = 0;
            for (;;) {
                if (v11 >= v10) break;
                v11 = v11 + 1;
            }
            v12 = atomic_cas32((uint64_t)&g_147649aa0, 0, 1);
            v13 = v12 == 0;
            v5 = v13 ? 0 : (uint64_t)v12;
            v10 = shl32(v10, (uint8_t)(v10 < 1024));
            if ((uint32_t)v5 != 1) break;
        }
    }
    if (v6 == -1) {
        *(uint32_u *)&g_147649aa0 = 0;
        return v5;
    }
    v14 = *(uint32_u *)&g_147649a98;
    if (v14 == 0) {
        *(uint32_u *)&g_147649aa0 = 0;
        return v5;
    }
    v5 = *(uint64_u *)&g_147649a90;
    v15 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
    v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
    v17 = (v16 >> 16) ^ v16;
    v18 = (void *)(v5 + ((uint64_t)((v14 - 1) & v17) << 2));
    v19 = *(uint32_u *)v18;
    v20 = v19 == 0;
    v21 = v20;
    if (__builtin_expect(!!(((v19 == v9) | v20) == 0), 0)) {
        v22 = (void *)(v5 + ((uint64_t)v14 << 2));
        for (;;) {
            v23 = ((char *)(v18)) + 4;
            v18 = (void *)(v23 == v22 ? v5 : (uint64_t)v23);
            v24 = *(uint32_u *)v18;
            v21 = v24 == 0;
            if (((v24 != 0) & (v24 != v9)) == 0) break;
        }
    }
    if (v21 != 0) {
        *(uint32_u *)&g_147649aa0 = 0;
        return v5;
    }
    v25 = ((char *)(v18)) + 4;
    v26 = (uint64_t)v25 == v5 + ((uint64_t)v14 << 2) ? v5 : (uint64_t)v25;
    v27 = *(uint32_u *)v26;
    if (__builtin_expect(!!(v27 != 0), 0)) {
        v28 = v27;
        v29 = v14;
        v30 = (void *)v5;
        for (;;) {
            v31 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
            v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
            v33 = v5 + ((uint64_t)((uint32_t)(v29 - 1) & ((v32 >> 16) ^ v32)) << 2);
            v34 = (uint32_t)v29;
            if ((uint64_t)v18 + ((v33 < (uint64_t)v18 ? v34 : 0) << 2) - v33 < v26 + ((v33 < v26 ? v34 : 0) << 2) - v33) {
                *(uint32_u *)v18 = v28;
                v34 = *(uint32_u *)&g_147649a98;
                v30 = *(ptr_u *)&g_147649a90;
                v29 = v34;
                v18 = (void *)v26;
            }
            v35 = (void *)(v26 + 4);
            v26 = (uint64_t)v35 == (uint64_t)v30 + (v34 << 2) ? (uint64_t)v30 : (uint64_t)v35;
            v36 = *(uint32_u *)v26;
            if (v36 == 0) break;
            v28 = v36;
        }
    }
    *(uint32_u *)v18 = 0;
    *(uint32_u *)&g_147649a9c = *(uint32_u *)&g_147649a9c - 1;
    *(uint32_u *)&g_147649aa0 = 0;
    return v5;
}

struct s_1409dad30_0 *sub_1409dad30(struct s_1409dad30_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v5, v7, v8, v10, v11, v12, v14, v19, v22, v26, v28, v29;
    bool v3, v6, v27, v30;
    uint64_t v9;
    void *v13, *v17, *v18, *v21, *v23, *v24, *v25;
    uint8_t v15, v16, v20;
    uint32_t local_30;
    uint32_t local_24;

    a1->f0x0_32 = a2;
    a1->f0x4_16 = 0;
    v1 = atomic_or32((uint64_t)&g_147649a88, a2);
    local_24 = (uint32_t)sub_145037ab0() + 1;
    v2 = atomic_cas32((uint64_t)&g_147649aa0, 0, 1);
    v3 = v2 == 0;
    if (__builtin_expect(!!((uint32_t)(v3 ? 0 : (uint64_t)v2) == 1), 0)) {
        v4 = 8;
        for (;;) {
            local_30 = 0;
            for (;;) {
                if (local_30 >= v4) break;
                local_30 = local_30 + 1;
            }
            v5 = atomic_cas32((uint64_t)&g_147649aa0, 0, 1);
            v6 = v5 == 0;
            v4 = shl32(v4, (uint8_t)(v4 < 1024));
            if ((uint32_t)(v6 ? 0 : (uint64_t)v5) != 1) break;
        }
    }
    v7 = *(uint32_u *)&g_147649a98;
    if (__builtin_expect(!!(v7 != 0), 1)) {
        v8 = local_24;
        if (v8 != 0) {
            v9 = *(uint64_u *)&g_147649a90;
            v10 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = (void *)(v9 + ((uint64_t)((v7 - 1) & v12) << 2));
            v14 = *(uint32_u *)v13;
            v15 = v14 == 0;
            v16 = v15;
            if (__builtin_expect(!!(((v14 == v8) | v15) == 0), 0)) {
                v17 = (void *)(v9 + ((uint64_t)v7 << 2));
                for (;;) {
                    v18 = ((char *)(v13)) + 4;
                    v13 = (void *)(v18 == v17 ? v9 : (uint64_t)v18);
                    v19 = *(uint32_u *)v13;
                    v16 = v19 == 0;
                    if (((v19 != 0) & (v19 != v8)) == 0) break;
                }
            }
            if (v16 == 0) {
                a1->f0x5_8 = 1;
                *(uint32_u *)&g_147649aa0 = 0;
                return a1;
            }
        }
    }
    *(uint32_u *)&g_147649aa0 = 0;
    v20 = 1;
    v21 = *(ptr_u *)&g_147649a50;
    if (v21 == NULL) {
        v22 = 0;
    } else if ((uint8_t)sub_145441be0(v21) == 0) {
        v22 = 0;
    } else {
        v23 = *(ptr_u *)&g_147649a50;
        if (v23 == NULL) {
            v22 = 1;
        } else if ((uint8_t)sub_145441be0(v23) == 0) {
            v22 = 1;
        } else {
            v24 = *(ptr_u *)&g_147649a50;
            if (v24 == NULL) {
                v22 = 2;
            } else if ((uint8_t)sub_145441be0(v24) == 0) {
                v22 = 2;
            } else {
                v25 = *(ptr_u *)&g_147649a50;
                if (v25 == NULL) {
                    v22 = 3;
                } else {
                    if ((uint8_t)sub_145441be0(v25) != 0) {
                        a1->f0x4_8 = 1;
                        goto L_b14;
                    }
                    v22 = 3;
                }
            }
        }
        v20 = 0;
    }
    a1->f0x4_8 = 0;
    if (a3 != 0) {
        sub_142576d30();
        sub_1402a1be0(*(uint64_u *)&g_147649a50, 4 - v22);
        a1->f0x4_8 = 1;
    } else {
        if (v20 != 0) {
            return a1;
        }
        sub_144daa220(((void *)(*(uint64_u *)&g_147649a50)), v22);
        if ((a1->f0x4_8 & 1) == 0) {
            return a1;
        }
    }
L_b14:
    v26 = atomic_cas32((uint64_t)&g_147649aa0, 0, 1);
    v27 = v26 == 0;
    if (__builtin_expect(!!((uint32_t)(v27 ? 0 : (uint64_t)v26) == 1), 0)) {
        v28 = 8;
        for (;;) {
            local_30 = 0;
            for (;;) {
                if (local_30 >= v28) break;
                local_30 = local_30 + 1;
            }
            v29 = atomic_cas32((uint64_t)&g_147649aa0, 0, 1);
            v30 = v29 == 0;
            v28 = shl32(v28, (uint8_t)(v28 < 1024));
            if ((uint32_t)(v30 ? 0 : (uint64_t)v29) != 1) break;
        }
    }
    sub_1452bd4f0(((struct s_14054e3b0_0 *)(&g_147649a90)), &local_24, &local_30);
    *(uint32_u *)&g_147649aa0 = 0;
    return a1;
}

void sub_1409dafb0(struct s_1409dafb0_0 *a1, struct s_1409dafb0_1 *a2)
{
    uint32_t v1, v5, v9, v19, v20, v21, v22, v23, v25, v29, v35, v38, v39, v40, v47, v48, v50, v53, v57,
        v62, v64, v65;
    void *v2, *v6, *v8, *v10, *v13, *v14, *v15, *v26, *v28, *v30, *v31, *v32, *v37, *v41, *v54, *v58,
        *v63;
    struct s_1409dafb0_32 *v3;
    uint64_t v4, v7, v11, v16, v24, v27, v36, v42, v43, v44, v45, v52, v55, v56, v59, v60;
    uint16_t v12, v17, v18, v46;
    int16_t v33;
    struct s_1409dafb0_36 *v34;
    struct s_1409dafb0_33 *v49;
    struct s_1409dafb0_34 *v51;
    struct s_1409dafb0_35 *v61;
    uint8_t local_76;
    uint8_t local_75;
    uint8_t local_74[28];
    uint8_t local_58[17];

    v1 = a2->f0x8_32;
    *(ptr_u *)&local_74[12] = a2;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 0x16838;
        v3 = ((struct s_140003fc0_0 *)(*(ptr_u *)*(uint64_u *)&local_74[12]));
        v4 = (uint64_t)v1 * 0x2ca8 + (uint64_t)v3;
        do {
            v5 = v3->f0x0_32;
            v6 = (void *)v3->f0x8_64;
            if (v5 == 0) {
                v7 = 0;
            } else {
                v8 = v6;
                v7 = 0;
                while ((~*(uint32_u *)v8 & 0xfffffff) == 0) {
                    v7 = v7 + 1;
                    if (v5 == v7) goto L_b24;
                    v8 = ((char *)(v8)) + 16;
                }
            }
            if ((uint32_t)v7 != v5) {
                v9 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v7 << 4));
                for (;;) {
                    *(uint32_u *)local_74 = v9;
                    sub_1455ae730(((struct s_1455ae730_0 *)(v2)), ((struct s_1455ae730_1 *)(local_58)), local_74);
                    v11 = *(uint32_u *)&local_58[12];
                    v10 = *(ptr_u *)local_58;
                    if (*(uint8_t *)&local_58[16] == 0) {
                        v12 = *(uint16_u *)(((char *)(v10)) + (v11 << 4) + 12);
                    } else {
                        v13 = ((char *)(v10)) + (v11 << 4);
                        *(uint16_u *)(((char *)(v13)) + 4) = 0xffff;
                        *(uint32_u *)(((char *)(v13)) + 8) = 0xfffffff;
                        *(uint16_u *)(((char *)(v13)) + 12) = 0;
                        v12 = 0;
                    }
                    v14 = ((char *)(v10)) + (v11 << 4);
                    v15 = ((char *)(v14)) + 4;
                    v16 = ((uint64_t)(uint32_t)v7 << 4) + (uint64_t)v6;
                    *(uint16_u *)(((char *)(v14)) + 12) = v12 + *(uint16_u *)(v16 + 12);
                    v17 = *(uint16_u *)(v16 + 4);
                    if (v17 != 0xffff) {
                        if (*(uint16_u *)v15 == 0xffff) {
                            *(uint16_u *)v15 = v17;
                        } else {
                            v18 = a1->f0x16700_16;
                            if (v18 != 0xffff && v17 == v18) {
                                *(uint16_u *)v15 = v17;
                            }
                        }
                    }
                    v19 = *(uint32_u *)(v16 + 8);
                    if ((~v19 & 0xfffffff) != 0) {
                        *(uint32_u *)(((char *)(v14)) + 8) = v19;
                    }
                    for (;;) {
                        v20 = (uint32_t)v7 + 1;
                        if (__builtin_expect(!!(v20 >= v5), 1)) {
                            if (v20 == v5) {
                                v6 = (void *)v3->f0x8_64;
                                goto L_b24;
                            }
                            v7 = v20;
                        } else {
                            v21 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v20 << 4));
                            if ((~v21 & 0xfffffff) != 0) break;
                            v7 = v20;
                        }
                    }
                    v9 = v21;
                    v7 = v20;
                }
            }
        L_b24:
            v22 = v3->f0x4_32;
            for (; v22 != 0; v6 = ((void *)((uint64_t)v6 + 16))) {
                if ((~*(uint32_u *)v6 & 0xfffffff) != 0) {
                    *(uint32_u *)v6 = 0xfffffff;
                    v23 = v3->f0x4_32 - 1;
                    v3->f0x4_32 = v23;
                    v22 = v23;
                }
            }
            v3 = ((struct s_140003fc0_0 *)(((char *)((void *)v3)) + 0x2ca8));
        } while ((uint64_t)v3 != v4);
    }
    local_75 = (uint8_t)sub_1455ae0a0(0);
    v24 = sub_1455ae0a0(4);
    v26 = (void *)a1->f0x16840_64;
    v25 = a1->f0x16838_32;
    local_76 = v24;
    if (v25 == 0) {
        v27 = 0;
    } else {
        v28 = v26;
        v27 = 0;
        while ((~*(uint32_u *)v28 & 0xfffffff) == 0) {
            v27 = v27 + 1;
            if (v25 == v27) goto L_b36;
            v28 = ((char *)(v28)) + 16;
        }
    }
    if ((uint32_t)v27 != v25) {
        v29 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v27 << 4));
        v30 = ((char *)((void *)a1)) + 32;
        for (;;) {
            v31 = ((char *)(v26)) + ((uint64_t)(uint32_t)v27 << 4);
            v32 = ((char *)(v31)) + 12;
            v33 = *(uint16_u *)v32;
            if (v33 < 0) {
                sub_1454bde90(((struct s_14005d3e0_43 *)(sub_144e4f4a0(a1, v29))), (uint16_t)-(uint32_t)(uint16_t)v33);
            } else {
                v34 = (struct s_1409dafb0_36 *)sub_144e4f4f0(a1, v29);
                if (v34 == NULL) {
                    *(ptr_u *)&local_74[20] = v30;
                    v35 = v29 & 0xfffffff;
                    v36 = ((uint64_t)a1->f0x14_32 << 4) + ((uint64_t)(v35 == 0xfffffff ? 189 : v35 - (uint32_t)(((uint64_t)v35 * 0x104949cd) >> 37) * 503) * 160 + (uint64_t)v30);
                    v37 = (void *)(v36 + 4);
                    v38 = *(uint32_u *)v37;
                    if (__builtin_expect(!!(v38 == *(uint32_u *)v36), 0)) {
                        v39 = (v38 < 2 ? 1 : v38 >> 1) + v38;
                        *(uint64_u *)&local_74[4] = ((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v39 * 9 + (uint64_t)v39 * 18 + v39, 255);
                        v40 = *(uint32_u *)v37;
                        if (v40 != 0) {
                            memcpy(((void *)(*(uint64_u *)&local_74[4])), ((void *)(*(uint64_u *)(v36 + 8))), (uint64_t)v40 * 9 + (uint64_t)v40 * 18 + v40);
                        }
                        v41 = (void *)(v36 + 8);
                        v42 = *(uint64_u *)v41;
                        if (v42 != 0) {
                            sub_144d9c130(v42);
                        }
                        v43 = *(uint64_u *)&local_74[4];
                        *(uint64_u *)v41 = v43;
                        *(uint32_u *)v36 = v39;
                        v44 = *(uint32_u *)v37;
                    } else {
                        v44 = v38;
                        v43 = *(uint64_u *)(v36 + 8);
                    }
                    v45 = (uint32_t)v44;
                    *(uint32_u *)v37 = v44 + 1;
                    v34 = (struct s_1409dafb0_36 *)(v45 + v43 + (v45 * 9 + v45 * 18));
                    if (v43 != 0) {
                        sub_144fd5f70(v34, v29);
                    }
                    sub_1414b2b20(v34, *(uint16_u *)(((char *)(v31)) + 4));
                    v34->f0x4_32 = *(uint32_u *)(((char *)(v31)) + 8);
                    sub_142576980(a1, v34);
                    v30 = *(ptr_u *)&local_74[20];
                } else {
                    v46 = a1->f0x16700_16;
                    if (__builtin_expect(!!(v46 != 0xffff && *(uint16_u *)(((char *)(v31)) + 4) == v46), 1)) {
                        if (__builtin_expect(!!((uint16_t)((uint32_t)v34->f0x1a_16 & 0x1e0) < 160), 0)) {
                            sub_1414b2b20(v34, v46);
                        }
                    }
                    sub_1425768c0(a1, v34);
                }
                v34->f0x18_8 = v34->f0x18_8 | 4;
                sub_145245ac0(v34, *(uint16_u *)v32);
            }
            for (;;) {
                v47 = (uint32_t)v27 + 1;
                if (v47 >= v25) {
                    if (v25 == v47) goto L_b36;
                    v27 = v47;
                } else {
                    v48 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)v47 << 4));
                    if ((~v48 & 0xfffffff) != 0) break;
                    v27 = v47;
                }
            }
            v27 = v47;
            v29 = v48;
        }
    }
L_b36:
    v49 = ((struct s_1409dafb0_33 *)(*(ptr_u *)&local_74[12]));
    v50 = v49->f0x8_32;
    if (v50 != 0) {
        v51 = (struct s_1409dafb0_34 *)v49->f0x0_64;
        v52 = (uint64_t)v50 * 0x2ca8 + (uint64_t)v51;
        do {
            v53 = v51->f0x4c_32;
            if (v53 != 0) {
                v54 = (void *)v51->f0x50_64;
                v55 = (uint64_t)v53 << 3;
                v56 = 0;
                do {
                    sub_14501e9e0(((struct s_140324ed0_0 *)(*(uint64_u *)(((char *)(v54)) + v56))));
                    v56 = v56 + 8;
                } while (v55 != v56);
            }
            v51->f0x4c_32 = 0;
            v57 = v51->f0x34_32;
            if (v57 == 0) goto continue_b44;
            v58 = (void *)v51->f0x38_64;
            v59 = (uint64_t)v57 << 3;
            v60 = 0;
            do {
                v61 = ((struct s_1409dafb0_35 *)(*(ptr_u *)(((char *)(v58)) + v60)));
                a1->f0x16980_32 = v61->f0x1c_32;
                sub_140c528f0(((struct s_140324ed0_0 *)(((char *)((void *)v61)) + 8)), v61->f0x0_64, v61->f0x20_16, 1);
                v60 = v60 + 8;
                a1->f0x16980_32 = 0xfffffff;
            } while (v59 != v60);
        continue_b44:
            v51->f0x34_32 = 0;
            v51 = ((struct s_1409dafb0_34 *)(((char *)((void *)v51)) + 0x2ca8));
        } while ((uint64_t)v51 != v52);
    }
    if (local_76 != 0) {
        sub_1455ae050(4);
    }
    if (local_75 != 0) {
        sub_1455ae050(0);
    }
    v62 = a1->f0x1683c_32;
    if (v62 == 0) {
        return;
    }
    v63 = (void *)a1->f0x16840_64;
    v64 = v62;
    do {
        if ((~*(uint32_u *)v63 & 0xfffffff) != 0) {
            *(uint32_u *)v63 = 0xfffffff;
            v65 = a1->f0x1683c_32 - 1;
            a1->f0x1683c_32 = v65;
            v64 = v65;
        }
        v63 = ((char *)(v63)) + 16;
    } while (v64 != 0);
    return;
}

int32_t sub_1409db4c0(struct s_1409db4c0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    a1->f0x24_8 = 0;
    v1 = sub_1409db4f0(a1, 0);
    v2 = (uint32_t)sub_1409db4f0(a1, 1) + (uint32_t)v1;
    return v2;
}

int32_t sub_1409db4f0(struct s_1409db4f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v8, v11, v14, v18, v21, v29, v31, v32, v34, v38, v41, v42, v43, v51;
    void *v2, *v4, *v19, *v20, *v22, *v33, *v39, *v40, *v44, *v45, *v50;
    uint32_t v3, v5, v6, v7, v9, v12, v13, v15, v16, v17, v24, v25, v26, v27, v30, v36, v37, v46, v47,
        v48;
    struct s_1409db4f0_32 *v10;
    uint128_t v23, v35;
    struct s_1409db4f0_33 *v28;
    bool v49;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_4c[12];

    sub_1400e8f70(((struct s_1400e8c30_0 *)(local_4c)), 4);
    v1 = (uint32_t)(a2 ^ 1) << 4;
    v2 = ((char *)((void *)a1)) + v1;
    v3 = *(uint32_u *)v2;
    v4 = *(ptr_u *)(((char *)(v2)) + 8);
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v6 >> 4) * 528 + ((v6 & 0xf) << 5);
    if (v8 == (uint64_t)(v3 & 0xfffffff) * 528) {
        v9 = 0;
        sub_1400e8c30(((struct s_1400e8c30_0 *)(local_4c)));
        return v9;
    }
    local_60 = (uint64_t)a1;
    local_70 = v1;
    v10 = ((struct s_1409db4f0_32 *)(((char *)(v4)) + (v8 + 16)));
    v11 = 0;
    v12 = v5;
    v9 = 0;
    do {
        if ((uint8_t)sub_14258b030(v10->f0x0_64, ((struct s_14258b030_1 *)(((char *)((void *)v10)) + 8))) == 0) {
            if (v10->f0x1e_8 == 0) {
                v13 = v10->f0x14_32;
                if ((~v13 & 0x3fffff) != 0) {
                    sub_144e89be0(v13);
                }
            }
            local_64 = v9;
            if (v6 != v12) {
                v14 = local_70;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) break;
                    v15 = v6 + 1;
                    if (__builtin_expect(!!(v12 == v15), 0)) {
                        v6 = v12;
                        break;
                    }
                    v6 = v15;
                }
            } else {
                v14 = local_70;
            }
            local_58 = v11;
            v16 = v6 >> 4;
            local_74 = v6 & 0xf;
            v17 = v16;
            for (;;) {
                v18 = v16;
                v19 = ((char *)((void *)a1)) + v14;
                v20 = *(ptr_u *)(((char *)(v19)) + 8);
                v21 = v18 * 528;
                v22 = ((char *)(v20)) + v21;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                v25 = v24 == 0 ? 16 : ctz32(v24);
                if (__builtin_expect(!!(v16 != v17), 0)) {
                    if (v25 == 0) break;
                    v26 = *(uint32_u *)v19;
                    v27 = v26 - 1;
                    v28 = ((struct s_1409db4f0_33 *)(((char *)(v22)) + 16));
                    v29 = 0;
                    for (;;) {
                        v30 = (v28->f0x0_32 >> 7) & v27;
                        if (v17 - v30 + (v17 < v30 ? v26 : 0) <= (v16 < v30 ? v26 : 0) + (v16 - v30)) break;
                        v29 = v29 + 1;
                        if (v25 == v29) {
                            v31 = v25;
                            a1 = (struct s_1409db4f0_0 *)local_60;
                            v14 = local_70;
                            goto L_b37;
                        }
                        v28 = ((struct s_1409db4f0_33 *)(((char *)((void *)v28)) + 32));
                    }
                    v32 = local_74;
                    v33 = ((char *)(v20)) + (uint64_t)v17 * 528;
                    *(uint8_t *)(((char *)(v33)) + v32) = *(uint8_t *)(((char *)(v22)) + v29);
                    v34 = (v32 << 5) + (uint64_t)v33;
                    *(uint64_u *)(v34 + 16) = v28->f0x0_64;
                    *(uint32_u *)(v34 + 24) = v28->f0x8_32;
                    sub_144fefc00(((void *)(v34 + 28)), ((char *)((void *)v28)) + 12);
                    sub_144fefc00(((void *)(v34 + 32)), ((char *)((void *)v28)) + 16);
                    v14 = local_70;
                    *(uint32_u *)(v34 + 44) = v28->f0x1c_32;
                    a1 = (struct s_1409db4f0_0 *)local_60;
                    *(uint64_u *)(v34 + 36) = v28->f0x14_64;
                    v22 = (void *)(*(uint64_u *)(((char *)((void *)a1)) + v14 + 8) + v21);
                    v35 = *(uint128_t *)v22;
                    v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                    v31 = v36 == 0 ? 16 : ctz32(v36);
                } else {
                    v31 = v25;
                    v29 = local_74;
                }
                v37 = v31 - 1;
                if (__builtin_expect(!!(v37 != (uint32_t)v29), 0)) {
                    local_74 = v37;
                    v38 = (uint32_t)v29;
                    v39 = ((char *)(v22)) + ((uint64_t)v37 << 5);
                    *(uint8_t *)(((char *)(v22)) + v38) = *(uint8_t *)(((char *)(v22)) + v37);
                    v40 = ((char *)(v22)) + (v38 << 5);
                    *(uint64_u *)(((char *)(v40)) + 16) = *(uint64_u *)(((char *)(v39)) + 16);
                    *(uint32_u *)(((char *)(v40)) + 24) = *(uint32_u *)(((char *)(v39)) + 24);
                    sub_144fefc00(((char *)(v40)) + 28, ((char *)(v39)) + 28);
                    sub_144fefc00(((char *)(v40)) + 32, ((char *)(v39)) + 32);
                    v14 = local_70;
                    *(uint64_u *)(((char *)(v40)) + 36) = *(uint64_u *)(((char *)(v39)) + 36);
                    *(uint32_u *)(((char *)(v40)) + 44) = *(uint32_u *)(((char *)(v39)) + 44);
                    v17 = v18;
                } else {
                    local_74 = v29;
                    v17 = v18;
                }
            L_b37:
                if (__builtin_expect(!!((uint32_t)v31 != 16), 0)) {
                    v20 = *(ptr_u *)(((char *)((void *)a1)) + v14 + 8);
                    break;
                }
                v16 = (v16 + 1) & (*(uint32_u *)(((char *)((void *)a1)) + v14) - 1);
            }
            v41 = (uint64_t)v17 * 528 + (uint64_t)v20;
            v42 = local_74;
            *(uint8_t *)(v42 + v41) = 128;
            v43 = (v42 << 5) + v41;
            sub_144fefc30(((void *)(v43 + 32)));
            sub_144fefc30(((void *)(v43 + 28)));
            v44 = ((char *)((void *)a1)) + v14;
            v45 = ((char *)(v44)) + 4;
            *(uint32_u *)v45 = *(uint32_u *)v45 - 1;
            v46 = local_64;
            v11 = local_58;
            v4 = *(ptr_u *)(((char *)(v44)) + 8);
            v47 = *(uint32_u *)v44 << 4;
            if (v6 != v47) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) break;
                    v48 = v6 + 1;
                    if (v47 == v48) {
                        v6 = v47;
                        break;
                    }
                    v6 = v48;
                }
            }
            v12 = v47;
            v9 = v46 + 1;
        } else {
            v11 = (v11 & 0xffffffffffffff00) | ((uint8_t)v11 | (v10->f0x1f_8 ^ 1));
            if (v6 != v12) {
                v14 = local_70;
                v6 = v6 + 1;
                for (;;) {
                    v49 = v6 == v12;
                    if (v6 >= v12) {
                        if (v49) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 528 + (v6 & 0xf)))) goto continue_b47;
                    v6 = v6 + 1;
                }
                v6 = v12;
            } else {
                v14 = local_70;
                v12 = v6;
            }
        }
    continue_b47:
        v50 = ((char *)((void *)a1)) + v14;
        v51 = ((v6 & 0xf) << 5) + ((uint64_t)(v6 >> 4) * 528 + (uint64_t)v4);
        v10 = (struct s_1409db4f0_32 *)(v51 + 16);
    } while (v51 != (uint64_t)(*(uint32_u *)v50 & 0xfffffff) * 528 + *(uint64_u *)(((char *)(v50)) + 8));
    if (((uint8_t)v11 & 1) != 0) {
        a1->f0x24_8 = 1;
    }
    sub_1400e8c30(((struct s_1400e8c30_0 *)(local_4c)));
    return v9;
}

void sub_1409db920(struct s_1409db920_0 *a1, uint32_t a2)
{
    if (a2 == 5) {
        sub_1400e8c20(a1, 2);
    }
    a1->f0x1a_16 = ((uint32_t)a1->f0x1a_16 & 0xfffffe1f) | ((a2 & 0xf) << 5);
    return;
}

void *sub_1409db960(struct s_1409db960_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3, v9, v18;
    void *v2, *v11, *v20;
    uint32_t v4, v5, v6, v8, v12, v13, v14, v15, v17;
    bool v7, v16, v21;
    uint8_t v10, v19;

    v1 = a1->f0x38_32;
    for (;;) {
        if ((uint16_t)v1 != 0xfffe) goto continue_1409db980;
        v2 = NULL;
    L_b10:
        if (a3 == 0) break;
        for (;;) {
            v3 = a1->f0xd0_32;
            for (;;) {
                if ((uint16_t)v3 == 0xfffe) break;
                v4 = (uint16_t)v3;
                v5 = ((uint64_t)(uint32_t)v3 & 0xffffffffffff0000) | *(uint16_u *)(a1->f0xb0_64 + a1->f0xb8_32 * v4);
                v6 = atomic_cas32((uint64_t)&a1->f0xd0_32, (uint32_t)v3, v5);
                v7 = (uint32_t)v3 == v6;
                if ((uint32_t)v3 == v6) {
                    v8 = atomic_add32((uint64_t)&a1->f0xc0_32, 1);
                    v9 = a1->f0xd8_64 + (v4 >> 3);
                    v10 = atomic_or8(v9, (uint8_t)((uint32_t)1 << ((uint8_t)v3 & 7)));
                    v11 = (void *)a1->f0xb0_64;
                    v12 = a1->f0xb8_32;
                    if (v11 == NULL || a1->f0xc8_64 == 0) {
                        if (v11 == NULL) break;
                        v2 = ((char *)(v11)) + v12 * v4;
                    } else {
                        v2 = ((char *)(v11)) + v12 * v4;
                        sub_14004c030(((struct class_146628a10 *)(((char *)((void *)a1)) + 176)), v2);
                    }
                    *(uint32_u *)v2 = a2;
                    *(uint32_u *)(((char *)(v2)) + 144) = 0;
                    *(uint64_u *)(((char *)(v2)) + 152) = 0;
                    *(uint8_t *)(((char *)(v2)) + 160) = 0;
                    *(uint64_u *)(((char *)(v2)) + 8) = 0;
                    *(uint64_u *)(((char *)(v2)) + 134) = 0;
                    *(uint128_u *)(((char *)(v2)) + 120) = 0;
                    *(uint8_t *)(((char *)(v2)) + 137) = 1;
                    return v2;
                }
                v3 = v7 ? v3 : (uint64_t)v6;
            }
            SetEvent(((void *)(a1->f0x0_64)));
            Sleep(1);
        }
    continue_1409db980:
        v13 = (uint16_t)v1;
        v14 = ((uint64_t)(uint32_t)v1 & 0xffffffffffff0000) | *(uint16_u *)(a1->f0x18_64 + a1->f0x20_32 * v13);
        v15 = atomic_cas32((uint64_t)&a1->f0x38_32, (uint32_t)v1, v14);
        v16 = (uint32_t)v1 == v15;
        if ((uint32_t)v1 == v15) {
            v17 = atomic_add32((uint64_t)&a1->f0x28_32, 1);
            v18 = a1->f0x40_64 + (v13 >> 3);
            v19 = atomic_or8(v18, (uint8_t)((uint32_t)1 << ((uint8_t)v1 & 7)));
            v20 = (void *)a1->f0x18_64;
            v2 = ((char *)(v20)) + v13 * a1->f0x20_32;
            v21 = v20 == NULL;
            if (v21 || a1->f0x30_64 == 0) {
                if (v21) goto L_b10;
            } else {
                sub_14004c030(((struct class_146628a10 *)(((char *)((void *)a1)) + 24)), v2);
            }
            *(uint32_u *)v2 = a2;
            *(uint32_u *)(((char *)(v2)) + 144) = 0;
            *(uint64_u *)(((char *)(v2)) + 152) = 0;
            *(uint8_t *)(((char *)(v2)) + 160) = 0;
            *(uint64_u *)(((char *)(v2)) + 8) = 0;
            *(uint128_u *)(((char *)(v2)) + 120) = 0;
            *(uint64_u *)(((char *)(v2)) + 134) = 0;
            break;
        }
        v1 = v16 ? v1 : (uint64_t)v15;
    }
    return v2;
}

void sub_1409dbb30(struct s_1409dbb30_0 *a1, struct s_1409dbb30_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v16, v29, v34, v39, v46, v50, v54, v56, v57, v58, v64, v68, v71, v73, v77,
        v82, v84, v86, v94, v98, v101, v106, v110, v112, v120, v127, v130, v132, v136, v140, v143;
    struct s_1409dbb30_1 *v2, *v23, *v45, *v51, *v116, *v121, *v124, *v133;
    int64_t v3, v6, v14, v15, v19, v28, v30, v31, v32, v33, v40;
    void *v7, *v8, *v10, *v17, *v18, *v20, *v21, *v22, *v26, *v35, *v36, *v37, *v38, *v41, *v42, *v43,
        *v44, *v52, *v59, *v60, *v62, *v65, *v66, *v69, *v74, *v75, *v78, *v79, *v80, *v85, *v87, *v88,
        *v90, *v91, *v92, *v95, *v96, *v99, *v102, *v107, *v108, *v113, *v125, *v128, *v134, *v137, *v138,
        *v141, *v144;
    float v11, v25, v47, v48, v61, v72, v89, v103, v104, v117, v118, v122, v123, v147;
    uint32_t v12, v13, v24, v27, v49, v53, v55, v63, v67, v70, v76, v81, v83, v93, v97, v100, v105, v109,
        v111, v119, v126, v129, v131, v135, v139, v142, v148, v149;
    struct s_1409dbb30_0 *v114, *v115, *v145, *v146, *v150, *v151;
    uint64_t local_68;
    uint32_t local_60;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 396) {
        v2 = a2;
        do {
            v3 = v1 / 24;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = v1 / 12;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 12;
                v8 = ((char *)((void *)a1)) + ((v6 + (v5 & 0xfffffffffffffffe)) << 2);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 12;
                    v11 = *(float_u *)(((char *)(v10)) + 4);
                    v12 = *(uint32_u *)v10;
                    v13 = *(uint32_u *)(((char *)(v10)) + 8);
                    if (v3 > v6) {
                        v14 = v9;
                    } else {
                        v15 = v9;
                        do {
                            v16 = v15 << 1;
                            v14 = v16 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + v14 * 12 + 4) > *(float_u *)(((char *)((void *)a1)) + v15 * 24 + 28))) {
                                v14 = v16 + 2;
                            }
                            v17 = ((char *)((void *)a1)) + v14 * 12;
                            v18 = ((char *)((void *)a1)) + v15 * 12;
                            *(uint32_u *)(((char *)(v18)) + 8) = *(uint32_u *)(((char *)(v17)) + 8);
                            *(uint64_u *)v18 = *(uint64_u *)v17;
                            v15 = v14;
                        } while (v15 < v6);
                    }
                    if (((uint8_t)v4 & 1) == 0 && v14 == v6) {
                        *(uint32_u *)(((char *)(v8)) + 8) = *(uint32_u *)(((char *)(v7)) + 8);
                        *(uint64_u *)v8 = *(uint64_u *)v7;
                        v14 = v5;
                    }
                    if (v14 >= v3) {
                        for (;;) {
                            v19 = (v14 - 1) >> 1;
                            v20 = ((char *)((void *)a1)) + v19 * 12;
                            if (!(v11 > *(float_u *)(((char *)(v20)) + 4))) break;
                            v21 = ((char *)((void *)a1)) + v14 * 12;
                            *(uint32_u *)(((char *)(v21)) + 8) = *(uint32_u *)(((char *)(v20)) + 8);
                            *(uint64_u *)v21 = *(uint64_u *)v20;
                            if (v19 < v3) {
                                v14 = v19;
                                break;
                            }
                            v14 = v19;
                        }
                    }
                    v22 = ((char *)((void *)a1)) + v14 * 12;
                    *(uint32_u *)v22 = v12;
                    *(float_u *)(((char *)(v22)) + 4) = v11;
                    *(uint32_u *)(((char *)(v22)) + 8) = v13;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 13) {
                    return;
                }
                for (;;) {
                    v23 = ((struct s_1409dbb30_1 *)(((char *)((void *)a2)) - 12));
                    v24 = *(uint32_u *)v23;
                    v25 = *(float_u *)(((char *)((void *)a2)) - 8);
                    v26 = ((char *)((void *)a2)) - 4;
                    v27 = *(uint32_u *)v26;
                    v23->f0x0_64 = a1->f0x0_64;
                    *(uint32_u *)v26 = a1->f0x8_32;
                    v28 = (uint64_t)v23 - (uint64_t)a1;
                    v29 = (v28 >> 2) * -6148914691236517205;
                    v30 = v29 - 1;
                    v31 = v30 >> 1;
                    if (v31 < 1) {
                        v32 = 0;
                    } else {
                        v33 = 0;
                        do {
                            v34 = v33 << 1;
                            v32 = v34 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + v32 * 12 + 4) > *(float_u *)(((char *)((void *)a1)) + v33 * 24 + 28))) {
                                v32 = v34 + 2;
                            }
                            v35 = ((char *)((void *)a1)) + v32 * 12;
                            v36 = ((char *)((void *)a1)) + v33 * 12;
                            *(uint32_u *)(((char *)(v36)) + 8) = *(uint32_u *)(((char *)(v35)) + 8);
                            *(uint64_u *)v36 = *(uint64_u *)v35;
                            v33 = v32;
                        } while (v33 < v31);
                    }
                    if (((uint8_t)v29 & 1) == 0 && v32 == v31) {
                        v37 = ((char *)((void *)a1)) + v30 * 12;
                        v38 = ((char *)((void *)a1)) + v31 * 12;
                        *(uint32_u *)(((char *)(v38)) + 8) = *(uint32_u *)(((char *)(v37)) + 8);
                        *(uint64_u *)v38 = *(uint64_u *)v37;
                        v32 = v30;
                    }
                    if (v32 < 1) goto continue_b106;
                    for (;;) {
                        v39 = v32 - 1;
                        v40 = v39 >> 1;
                        v41 = ((char *)((void *)a1)) + ((v40 + (v39 & 0xfffffffffffffffe)) << 2);
                        if (!(v25 > *(float_u *)(((char *)(v41)) + 4))) break;
                        v42 = ((char *)((void *)a1)) + v32 * 12;
                        *(uint32_u *)(((char *)(v42)) + 8) = *(uint32_u *)(((char *)(v41)) + 8);
                        *(uint64_u *)v42 = *(uint64_u *)v41;
                        if (__builtin_expect(!!(v39 <= 1), 1)) {
                            v32 = 0;
                            break;
                        }
                        v32 = v40;
                    }
                continue_b106:
                    v43 = ((char *)((void *)a1)) + v32 * 12;
                    *(uint32_u *)v43 = v24;
                    *(float_u *)(((char *)(v43)) + 4) = v25;
                    *(uint32_u *)(((char *)(v43)) + 8) = v27;
                    if (__builtin_expect(!!(v28 <= 12), 0)) {
                        return;
                    }
                    a2 = v23;
                }
            }
            v44 = ((char *)((void *)a2)) - 12;
            v45 = ((struct s_1409dbb30_1 *)(((char *)((void *)a1)) + v3 * 12));
            v46 = (uint64_t)v44 - (uint64_t)a1;
            if ((int64_t)v46 < 481) {
                v47 = v45->f0x4_f32;
                if (!(a1->f0x4_f32 > v47)) {
                    v48 = v47;
                } else {
                    v49 = v45->f0x8_32;
                    local_60 = v49;
                    v50 = v45->f0x0_64;
                    local_68 = v50;
                    v45->f0x8_32 = a1->f0x8_32;
                    v45->f0x0_64 = a1->f0x0_64;
                    a1->f0x8_32 = v49;
                    a1->f0x0_64 = v50;
                    v48 = v45->f0x4_f32;
                }
                if (!(v48 > *(float_u *)(((char *)((void *)a2)) - 8))) {
                    v51 = v45;
                } else {
                    v52 = ((char *)((void *)a2)) - 4;
                    v53 = *(uint32_u *)v52;
                    local_60 = v53;
                    v54 = *(uint64_u *)v44;
                    local_68 = v54;
                    *(uint32_u *)v52 = v45->f0x8_32;
                    *(uint64_u *)v44 = v45->f0x0_64;
                    v45->f0x8_32 = v53;
                    v45->f0x0_64 = v54;
                    if (!(a1->f0x4_f32 > v45->f0x4_f32)) {
                        v51 = v45;
                    } else {
                        v55 = v45->f0x8_32;
                        local_60 = v55;
                        v56 = v45->f0x0_64;
                        local_68 = v56;
                        v45->f0x8_32 = a1->f0x8_32;
                        v45->f0x0_64 = a1->f0x0_64;
                        a1->f0x8_32 = v55;
                        a1->f0x0_64 = v56;
                        v51 = v45;
                    }
                }
            } else {
                v57 = ((v46 >> 2) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v58 = v57 * 12;
                v59 = ((char *)((void *)a1)) + v58;
                v60 = ((char *)(v59)) + 4;
                v61 = *(float_u *)v60;
                if (a1->f0x4_f32 > v61) {
                    v62 = ((char *)(v59)) + 8;
                    v63 = *(uint32_u *)v62;
                    local_60 = v63;
                    v64 = *(uint64_u *)v59;
                    local_68 = v64;
                    *(uint32_u *)v62 = a1->f0x8_32;
                    *(uint64_u *)v59 = a1->f0x0_64;
                    a1->f0x8_32 = v63;
                    a1->f0x0_64 = v64;
                    v61 = *(float_u *)v60;
                }
                v65 = ((char *)((void *)a1)) + v57 * 24;
                if (v61 > *(float_u *)(((char *)(v65)) + 4)) {
                    v66 = ((char *)(v65)) + 8;
                    v67 = *(uint32_u *)v66;
                    local_60 = v67;
                    v68 = *(uint64_u *)v65;
                    local_68 = v68;
                    v69 = ((char *)(v59)) + 8;
                    *(uint32_u *)v66 = *(uint32_u *)v69;
                    *(uint32_u *)v69 = v67;
                    *(uint64_u *)v65 = *(uint64_u *)v59;
                    *(uint64_u *)v59 = v68;
                    if (a1->f0x4_f32 > *(float_u *)v60) {
                        v70 = *(uint32_u *)v69;
                        local_60 = v70;
                        v71 = *(uint64_u *)v59;
                        local_68 = v71;
                        *(uint32_u *)v69 = a1->f0x8_32;
                        *(uint64_u *)v59 = a1->f0x0_64;
                        a1->f0x8_32 = v70;
                        a1->f0x0_64 = v71;
                    }
                }
                v72 = v45->f0x4_f32;
                v73 = ((-v57 << 1) - v57) << 2;
                v74 = ((char *)((void *)v45)) + v73;
                v75 = ((char *)(v74)) + 4;
                if (*(float_u *)v75 > v72) {
                    v76 = v45->f0x8_32;
                    local_60 = v76;
                    v77 = v45->f0x0_64;
                    local_68 = v77;
                    v78 = ((char *)(v74)) + 8;
                    v45->f0x8_32 = *(uint32_u *)v78;
                    v45->f0x0_64 = *(uint64_u *)v74;
                    *(uint32_u *)v78 = v76;
                    *(uint64_u *)v74 = v77;
                    v72 = v45->f0x4_f32;
                }
                v79 = ((char *)((void *)v45)) + v58;
                if (v72 > *(float_u *)(((char *)(v79)) + 4)) {
                    v80 = ((char *)(v79)) + 8;
                    v81 = *(uint32_u *)v80;
                    local_60 = v81;
                    v82 = *(uint64_u *)v79;
                    local_68 = v82;
                    *(uint32_u *)v80 = v45->f0x8_32;
                    *(uint64_u *)v79 = v45->f0x0_64;
                    v45->f0x8_32 = v81;
                    v45->f0x0_64 = v82;
                    if (*(float_u *)v75 > v45->f0x4_f32) {
                        v83 = v45->f0x8_32;
                        local_60 = v83;
                        v84 = v45->f0x0_64;
                        local_68 = v84;
                        v85 = ((char *)(v74)) + 8;
                        v45->f0x8_32 = *(uint32_u *)v85;
                        v45->f0x0_64 = *(uint64_u *)v74;
                        *(uint32_u *)v85 = v83;
                        *(uint64_u *)v74 = v84;
                    }
                }
                v86 = v57 << 1;
                v87 = ((char *)(v44)) + v73;
                v88 = ((char *)(v87)) + 4;
                v89 = *(float_u *)v88;
                v90 = ((char *)(v44)) + (((-v86 << 1) - v86) << 2);
                v91 = ((char *)(v90)) + 4;
                if (*(float_u *)v91 > v89) {
                    v92 = ((char *)(v87)) + 8;
                    v93 = *(uint32_u *)v92;
                    local_60 = v93;
                    v94 = *(uint64_u *)v87;
                    local_68 = v94;
                    v95 = ((char *)(v90)) + 8;
                    *(uint32_u *)v92 = *(uint32_u *)v95;
                    *(uint64_u *)v87 = *(uint64_u *)v90;
                    *(uint32_u *)v95 = v93;
                    *(uint64_u *)v90 = v94;
                    v89 = *(float_u *)v88;
                }
                if (v89 > *(float_u *)(((char *)((void *)a2)) - 8)) {
                    v96 = ((char *)((void *)a2)) - 4;
                    v97 = *(uint32_u *)v96;
                    local_60 = v97;
                    v98 = *(uint64_u *)v44;
                    local_68 = v98;
                    v99 = ((char *)(v87)) + 8;
                    *(uint32_u *)v96 = *(uint32_u *)v99;
                    *(uint64_u *)v44 = *(uint64_u *)v87;
                    *(uint32_u *)v99 = v97;
                    *(uint64_u *)v87 = v98;
                    if (*(float_u *)v91 > *(float_u *)v88) {
                        v100 = *(uint32_u *)v99;
                        local_60 = v100;
                        v101 = *(uint64_u *)v87;
                        local_68 = v101;
                        v102 = ((char *)(v90)) + 8;
                        *(uint32_u *)v99 = *(uint32_u *)v102;
                        *(uint64_u *)v87 = *(uint64_u *)v90;
                        *(uint32_u *)v102 = v100;
                        *(uint64_u *)v90 = v101;
                    }
                }
                v103 = v45->f0x4_f32;
                if (!(*(float_u *)v60 > v103)) {
                    v104 = v103;
                } else {
                    v105 = v45->f0x8_32;
                    local_60 = v105;
                    v106 = v45->f0x0_64;
                    local_68 = v106;
                    v107 = ((char *)(v59)) + 8;
                    v45->f0x8_32 = *(uint32_u *)v107;
                    v45->f0x0_64 = *(uint64_u *)v59;
                    *(uint32_u *)v107 = v105;
                    *(uint64_u *)v59 = v106;
                    v104 = v45->f0x4_f32;
                }
                if (!(v104 > *(float_u *)v88)) {
                    v51 = v45;
                } else {
                    v108 = ((char *)(v87)) + 8;
                    v109 = *(uint32_u *)v108;
                    local_60 = v109;
                    v110 = *(uint64_u *)v87;
                    local_68 = v110;
                    *(uint32_u *)v108 = v45->f0x8_32;
                    *(uint64_u *)v87 = v45->f0x0_64;
                    v45->f0x8_32 = v109;
                    v45->f0x0_64 = v110;
                    if (!(*(float_u *)v60 > v45->f0x4_f32)) {
                        v51 = v45;
                    } else {
                        v111 = v45->f0x8_32;
                        local_60 = v111;
                        v112 = v45->f0x0_64;
                        local_68 = v112;
                        v113 = ((char *)(v59)) + 8;
                        v45->f0x8_32 = *(uint32_u *)v113;
                        v45->f0x0_64 = *(uint64_u *)v59;
                        *(uint32_u *)v113 = v111;
                        *(uint64_u *)v59 = v112;
                        v51 = v45;
                    }
                }
            }
            while ((uint64_t)v51 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v51)) - 8), v51->f0x4_f32)) break;
                v51 = ((struct s_1409dbb30_1 *)(((char *)((void *)v51)) - 12));
            }
            v114 = ((struct s_1409dbb30_0 *)(((char *)((void *)v45)) + 12));
            while ((uint64_t)v114 < (uint64_t)a2) {
                if (f32_lessgreater(v114->f0x4_f32, v51->f0x4_f32)) break;
                v114 = ((struct s_1409dbb30_0 *)(((char *)((void *)v114)) + 12));
            }
            v115 = v114;
            v116 = v51;
            for (;;) {
                if ((uint64_t)v114 < (uint64_t)a2) {
                    v117 = v51->f0x4_f32;
                    v118 = v114->f0x4_f32;
                    if (!(v118 > v117)) {
                        if (v117 > v118) goto L_b42;
                        if (v114 != v115) {
                            v119 = v115->f0x8_32;
                            local_60 = v119;
                            v120 = v115->f0x0_64;
                            local_68 = v120;
                            v115->f0x8_32 = v114->f0x8_32;
                            v115->f0x0_64 = v114->f0x0_64;
                            v114->f0x8_32 = v119;
                            v114->f0x0_64 = v120;
                        }
                        v115 = ((struct s_1409dbb30_0 *)(((char *)((void *)v115)) + 12));
                    }
                    v114 = ((struct s_1409dbb30_0 *)(((char *)((void *)v114)) + 12));
                    continue;
                }
            L_b42:
                if ((uint64_t)v116 <= (uint64_t)a1) {
                    v121 = v116;
                } else {
                    do {
                        v122 = v51->f0x4_f32;
                        v121 = ((struct s_1409dbb30_1 *)(((char *)((void *)v116)) - 12));
                        v123 = *(float_u *)(((char *)((void *)v116)) - 8);
                        if (!(v122 > v123)) {
                            if (v123 > v122) {
                                v121 = v116;
                                goto L_b52;
                            }
                            v124 = ((struct s_1409dbb30_1 *)(((char *)((void *)v51)) - 12));
                            if (v116 == v51) {
                                v51 = v124;
                            } else {
                                v125 = ((char *)((void *)v51)) - 4;
                                v126 = *(uint32_u *)v125;
                                local_60 = v126;
                                v127 = v124->f0x0_64;
                                local_68 = v127;
                                v128 = ((char *)((void *)v116)) - 4;
                                *(uint32_u *)v125 = *(uint32_u *)v128;
                                v124->f0x0_64 = v121->f0x0_64;
                                *(uint32_u *)v128 = v126;
                                v121->f0x0_64 = v127;
                                v51 = v124;
                            }
                        }
                        v116 = v121;
                    } while ((uint64_t)v116 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v114 == a2 && (void *)v121 == a1) break;
                if ((void *)v121 == a1) {
                    if (v115 != v114) {
                        v129 = v51->f0x8_32;
                        v130 = v51->f0x0_64;
                        v51->f0x8_32 = v115->f0x8_32;
                        v115->f0x8_32 = v129;
                        v51->f0x0_64 = v115->f0x0_64;
                        v115->f0x0_64 = v130;
                    }
                    v131 = v51->f0x8_32;
                    local_60 = v131;
                    v132 = v51->f0x0_64;
                    local_68 = v132;
                    v51->f0x8_32 = v114->f0x8_32;
                    v114->f0x8_32 = v131;
                    v51->f0x0_64 = v114->f0x0_64;
                    v114->f0x0_64 = v132;
                    v114 = ((struct s_1409dbb30_0 *)(((char *)((void *)v114)) + 12));
                    v51 = ((struct s_1409dbb30_1 *)(((char *)((void *)v51)) + 12));
                    v115 = ((struct s_1409dbb30_0 *)(((char *)((void *)v115)) + 12));
                    v116 = v121;
                } else {
                    v116 = ((struct s_1409dbb30_1 *)(((char *)((void *)v121)) - 12));
                    if ((void *)v114 == a2) {
                        v133 = ((struct s_1409dbb30_1 *)(((char *)((void *)v51)) - 12));
                        if (v121 != v51) {
                            v134 = ((char *)((void *)v121)) - 4;
                            v135 = *(uint32_u *)v134;
                            v136 = v116->f0x0_64;
                            v137 = ((char *)((void *)v51)) - 4;
                            *(uint32_u *)v134 = *(uint32_u *)v137;
                            v116->f0x0_64 = v133->f0x0_64;
                            *(uint32_u *)v137 = v135;
                            v133->f0x0_64 = v136;
                        }
                        v138 = ((char *)((void *)v51)) - 4;
                        v139 = *(uint32_u *)v138;
                        local_60 = v139;
                        v140 = v133->f0x0_64;
                        local_68 = v140;
                        v141 = ((char *)((void *)v115)) - 4;
                        *(uint32_u *)v138 = *(uint32_u *)v141;
                        v115 = ((struct s_1409dbb30_0 *)(((char *)((void *)v115)) - 12));
                        v133->f0x0_64 = v115->f0x0_64;
                        *(uint32_u *)v141 = v139;
                        v115->f0x0_64 = v140;
                        v51 = v133;
                    } else {
                        v142 = v114->f0x8_32;
                        local_60 = v142;
                        v143 = v114->f0x0_64;
                        local_68 = v143;
                        v144 = ((char *)((void *)v121)) - 4;
                        v114->f0x8_32 = *(uint32_u *)v144;
                        *(uint32_u *)v144 = v142;
                        v114->f0x0_64 = v116->f0x0_64;
                        v116->f0x0_64 = v143;
                        v114 = ((struct s_1409dbb30_0 *)(((char *)((void *)v114)) + 12));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v51 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v115)), 0)) {
                sub_1409dbb30(v115, a2, a3);
                v2 = v51;
                a2 = v51;
                v115 = a1;
            } else {
                sub_1409dbb30(a1, v51, a3);
                v2 = a2;
                a1 = v115;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 395);
        a1 = v115;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xc_32 == a2) {
        return;
    }
    v145 = a1;
    v146 = ((struct s_1409dbb30_0 *)(((char *)((void *)a1)) + 12));
    for (;;) {
        v147 = v145->f0x10_f32;
        v148 = v145->f0xc_32;
        v149 = v145->f0x14_32;
        if (!(a1->f0x4_f32 > v147)) {
            if (!(*(float_u *)(((char *)((void *)v146)) - 8) > v147)) {
                v150 = v146;
            } else {
                v151 = v146;
                for (;;) {
                    v151->f0x8_32 = *(uint32_u *)(((char *)((void *)v151)) - 4);
                    v150 = ((struct s_1409dbb30_0 *)(((char *)((void *)v151)) - 12));
                    v151->f0x0_64 = v150->f0x0_64;
                    if (*(float_u *)(((char *)((void *)v151)) - 20) > v147) {
                        v151 = v150;
                    } else {
                        break;
                    }
                }
            }
            v150->f0x0_32 = v148;
        } else {
            sub_140301860(a1, v146, ((char *)((void *)v145)) + 24);
            a1->f0x0_32 = v148;
            v150 = a1;
        }
        v150->f0x4_f32 = v147;
        v150->f0x8_32 = v149;
        if ((void *)&v146->f0xc_32 != a2) {
            v145 = v146;
            v146 = ((struct s_1409dbb30_0 *)(((char *)((void *)v146)) + 12));
        } else {
            break;
        }
    }
    return;
}

void sub_1409dc500(struct s_1409dc500_0 *a1, struct s_1409dc500_0 *a2, uint64_t a3)
{
    uint64_t v1, v7, v10, v11, v12, v16, v18, v19, v20, v22, v24, v26, v29, v34, v36, v38, v42, v43, v49,
        v54, v55, v56, v58, v59, v60, v61, v64, v65, v71, v73, v79, v84;
    struct s_1409dc500_0 *v2, *v4, *v9, *v44, *v45, *v46, *v51, *v53, *v57, *v82, *v83, *v85, *v86;
    void *v3, *v13, *v14, *v21, *v27, *v28, *v30, *v31, *v32, *v37, *v39, *v68, *v70, *v78, *v81;
    int64_t v5, v62, v63, v66, v67, v69, v72, v74, v75, v76, v77, v80;
    uint32_t v6, v8, v15, v17, v23, v25, v33, v35, v40, v41, v47, v48, v50, v52;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                v3 = ((char *)((void *)a2)) - 8;
                v4 = ((struct s_14093c440_0 *)(((char *)((void *)a1)) + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 3)));
                v5 = (int64_t)((uint64_t)v3 - (uint64_t)a1) >> 3;
                if (__builtin_expect(!!(v5 < 41), 0)) {
                    v6 = v4->f0x4_32;
                    if (__builtin_expect(!!(v6 < a1->f0x4_32), 0)) {
                        v4->f0x0_64 = a1->f0x0_64;
                        v7 = v4->f0x0_64;
                        a1->f0x0_64 = v7;
                        v8 = v4->f0x4_32;
                    } else {
                        v8 = v6;
                    }
                    if (*(uint32_u *)(((char *)((void *)a2)) - 4) >= v8) {
                        v9 = v4;
                    } else {
                        *(uint64_u *)v3 = v4->f0x0_64;
                        v10 = *(uint64_u *)v3;
                        v4->f0x0_64 = v10;
                        if (a1->f0x4_32 <= (uint32_t)(v10 >> 32)) {
                            v9 = v4;
                        } else {
                            v4->f0x0_64 = a1->f0x0_64;
                            a1->f0x0_64 = v10;
                            v9 = v4;
                        }
                    }
                } else {
                    v11 = v5 + 1;
                    v12 = v11 & 0xfffffffffffffff8;
                    v13 = ((char *)((void *)a1)) + v12;
                    v14 = ((char *)(v13)) + 4;
                    v15 = *(uint32_u *)v14;
                    v16 = v11 >> 3;
                    if (v15 >= a1->f0x4_32) {
                        v17 = v15;
                    } else {
                        v18 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = a1->f0x0_64;
                        a1->f0x0_64 = v18;
                        v17 = *(uint32_u *)v14;
                    }
                    v19 = v16 << 1;
                    v20 = v16 << 4;
                    v21 = ((char *)((void *)a1)) + v20;
                    if (*(uint32_u *)(((char *)(v21)) + 4) < v17) {
                        v22 = *(uint64_u *)v21;
                        *(uint64_u *)v21 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = v22;
                        if (__builtin_expect(!!(a1->f0x4_32 > (uint32_t)(v22 >> 32)), 0)) {
                            *(uint64_u *)v13 = a1->f0x0_64;
                            a1->f0x0_64 = v22;
                        }
                    }
                    v23 = v4->f0x4_32;
                    v24 = -v16;
                    if (v23 >= *(uint32_u *)(((char *)((void *)v4)) - v12 + 4)) {
                        v25 = v23;
                    } else {
                        v26 = v4->f0x0_64;
                        v27 = ((char *)((void *)v4)) + (v24 << 3);
                        v4->f0x0_64 = *(uint64_u *)v27;
                        *(uint64_u *)v27 = v26;
                        v25 = v4->f0x4_32;
                    }
                    v28 = ((char *)((void *)v4)) + v12;
                    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v28)) + 4) < v25), 1)) {
                        v29 = *(uint64_u *)v28;
                        *(uint64_u *)v28 = v4->f0x0_64;
                        v4->f0x0_64 = v29;
                        v30 = ((char *)((void *)v4)) + (v24 << 3);
                        if (*(uint32_u *)(((char *)(v30)) + 4) > (uint32_t)(v29 >> 32)) {
                            v4->f0x0_64 = *(uint64_u *)v30;
                            *(uint64_u *)v30 = v29;
                        }
                    }
                    v31 = ((char *)(v3)) + (v24 << 3);
                    v32 = ((char *)(v31)) + 4;
                    v33 = *(uint32_u *)v32;
                    v34 = -v19;
                    if (v33 >= *(uint32_u *)(((char *)(v3)) - v20 + 4)) {
                        v35 = v33;
                    } else {
                        v36 = *(uint64_u *)v31;
                        v37 = ((char *)(v3)) + (v34 << 3);
                        *(uint64_u *)v31 = *(uint64_u *)v37;
                        *(uint64_u *)v37 = v36;
                        v35 = *(uint32_u *)v32;
                    }
                    if (*(uint32_u *)(((char *)((void *)a2)) - 4) < v35) {
                        v38 = *(uint64_u *)v3;
                        *(uint64_u *)v3 = *(uint64_u *)v31;
                        *(uint64_u *)v31 = v38;
                        v39 = ((char *)(v3)) + (v34 << 3);
                        if (*(uint32_u *)(((char *)(v39)) + 4) > (uint32_t)(v38 >> 32)) {
                            *(uint64_u *)v31 = *(uint64_u *)v39;
                            *(uint64_u *)v39 = v38;
                        }
                    }
                    v40 = v4->f0x4_32;
                    if (v40 >= *(uint32_u *)v14) {
                        v41 = v40;
                    } else {
                        v42 = v4->f0x0_64;
                        v4->f0x0_64 = *(uint64_u *)v13;
                        *(uint64_u *)v13 = v42;
                        v41 = v4->f0x4_32;
                    }
                    if (*(uint32_u *)v32 >= v41) {
                        v9 = v4;
                    } else {
                        v43 = *(uint64_u *)v31;
                        *(uint64_u *)v31 = v4->f0x0_64;
                        v4->f0x0_64 = v43;
                        if (*(uint32_u *)v14 <= (uint32_t)(v43 >> 32)) {
                            v9 = v4;
                        } else {
                            v4->f0x0_64 = *(uint64_u *)v13;
                            *(uint64_u *)v13 = v43;
                            v9 = v4;
                        }
                    }
                }
                while ((uint64_t)v9 > (uint64_t)a1) {
                    if (v9->f0x4_32 != *(uint32_u *)(((char *)((void *)v9)) - 4)) break;
                    v9 = ((struct s_14093c440_0 *)(((char *)((void *)v9)) - 8));
                }
                v44 = ((struct s_14093c440_0 *)(((char *)((void *)v4)) + 8));
                while ((uint64_t)v44 < (uint64_t)a2) {
                    if (v9->f0x4_32 != v44->f0x4_32) break;
                    v44 = ((struct s_14093c440_0 *)(((char *)((void *)v44)) + 8));
                }
                v45 = v44;
                v46 = v9;
                for (;;) {
                    if (__builtin_expect(!!((uint64_t)v44 < (uint64_t)a2), 0)) {
                        v47 = v9->f0x4_32;
                        v48 = v44->f0x4_32;
                        if (v47 >= v48) {
                            if (v47 > v48) goto L_1409dc706;
                            if (v44 != v45) {
                                v49 = v45->f0x0_64;
                                v45->f0x0_64 = v44->f0x0_64;
                                v44->f0x0_64 = v49;
                            }
                            v45 = ((struct s_14093c440_0 *)(((char *)((void *)v45)) + 8));
                        }
                        v44 = ((struct s_14093c440_0 *)(((char *)((void *)v44)) + 8));
                        continue;
                    }
                L_1409dc706:
                    if ((uint64_t)v46 > (uint64_t)a1) {
                        for (;;) {
                            v50 = v9->f0x4_32;
                            v51 = ((struct s_14093c440_0 *)(((char *)((void *)v46)) - 8));
                            v52 = *(uint32_u *)(((char *)((void *)v46)) - 4);
                            if (v52 >= v50) {
                                if (v52 > v50) break;
                                v53 = ((struct s_14093c440_0 *)(((char *)((void *)v9)) - 8));
                                if (v46 == v9) {
                                    v9 = v53;
                                } else {
                                    v53->f0x0_64 = v51->f0x0_64;
                                    v54 = v53->f0x0_64;
                                    v51->f0x0_64 = v54;
                                    v9 = v53;
                                }
                            }
                            if ((uint64_t)v51 <= (uint64_t)a1) goto L_b42;
                            v46 = v51;
                        }
                    }
                    v51 = v46;
                L_b42:
                    if (v44 == a2 && v51 == a1) break;
                    if (v51 == a1) {
                        if (v45 != v44) {
                            v55 = v9->f0x0_64;
                            v9->f0x0_64 = v45->f0x0_64;
                            v45->f0x0_64 = v55;
                        }
                        v56 = v9->f0x0_64;
                        v9->f0x0_64 = v44->f0x0_64;
                        v44->f0x0_64 = v56;
                        v44 = ((struct s_14093c440_0 *)(((char *)((void *)v44)) + 8));
                        v9 = ((struct s_14093c440_0 *)(((char *)((void *)v9)) + 8));
                        v45 = ((struct s_14093c440_0 *)(((char *)((void *)v45)) + 8));
                        v46 = a1;
                    } else {
                        v46 = ((struct s_14093c440_0 *)(((char *)((void *)v51)) - 8));
                        if (v44 == a2) {
                            v57 = ((struct s_14093c440_0 *)(((char *)((void *)v9)) - 8));
                            v58 = v57->f0x0_64;
                            if (v51 != v9) {
                                v59 = v46->f0x0_64;
                                v46->f0x0_64 = v58;
                                v57->f0x0_64 = v59;
                                v58 = v59;
                            }
                            v45 = ((struct s_14093c440_0 *)(((char *)((void *)v45)) - 8));
                            v57->f0x0_64 = v45->f0x0_64;
                            v45->f0x0_64 = v58;
                            v9 = v57;
                        } else {
                            v60 = v44->f0x0_64;
                            v44->f0x0_64 = v46->f0x0_64;
                            v46->f0x0_64 = v60;
                            v44 = ((struct s_14093c440_0 *)(((char *)((void *)v44)) + 8));
                        }
                    }
                }
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v9 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v45)), 0)) {
                    sub_1409dc500(a1, v9, a3);
                    v2 = a2;
                    a1 = v45;
                } else {
                    sub_1409dc500(v45, a2, a3);
                    v2 = v9;
                    a2 = v9;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b66;
            } while (a3 != 0);
        }
        v61 = (v1 >> 3) - 1;
        v62 = v61 >> 1;
        v63 = v1 >> 4;
        for (;;) {
            v64 = v63 - 1;
            v65 = *(uint64_u *)(((char *)((void *)a1)) + (v63 << 3) - 8);
            if (v63 > v62) {
                v66 = v64;
            } else {
                v67 = v64;
                do {
                    v68 = ((char *)((void *)a1)) + (v67 << 4);
                    if (*(uint32_u *)(((char *)(v68)) + 20) < *(uint32_u *)(((char *)(v68)) + 12)) {
                        v66 = (v67 << 1) + 1;
                    } else {
                        v66 = (v67 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v67 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v66 << 3));
                    v67 = v66;
                } while (v67 < v62);
            }
            if (((uint8_t)v1 & 8) == 0 && v66 == v62) {
                *(uint64_u *)(((char *)((void *)a1)) + (v62 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                v66 = v61;
            }
            if (__builtin_expect(!!(v66 >= v63), 0)) {
                for (;;) {
                    v69 = (v66 - 1) >> 1;
                    v70 = ((char *)((void *)a1)) + (v69 << 3);
                    if (*(uint32_u *)(((char *)(v70)) + 4) >= (uint32_t)(v65 >> 32)) break;
                    *(uint64_u *)(((char *)((void *)a1)) + (v66 << 3)) = *(uint64_u *)v70;
                    if (v69 < v63) {
                        v66 = v69;
                        goto continue_b89;
                    }
                    v66 = v69;
                }
            }
        continue_b89:
            *(uint64_u *)(((char *)((void *)a1)) + (v66 << 3)) = v65;
            if (v63 > 1) {
                v63 = v64;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = ((struct s_14093c440_0 *)(((char *)((void *)a2)) - 8));
            v71 = a2->f0x0_64;
            a2->f0x0_64 = a1->f0x0_64;
            v72 = (uint64_t)a2 - (uint64_t)a1;
            v73 = v72 >> 3;
            v74 = v73 - 1;
            v75 = v74 >> 1;
            if (v75 < 1) {
                v76 = 0;
            } else {
                v77 = 0;
                do {
                    v78 = ((char *)((void *)a1)) + (v77 << 4);
                    if (*(uint32_u *)(((char *)(v78)) + 20) < *(uint32_u *)(((char *)(v78)) + 12)) {
                        v76 = (v77 << 1) + 1;
                    } else {
                        v76 = (v77 << 1) + 2;
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v77 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v76 << 3));
                    v77 = v76;
                } while (v77 < v75);
            }
            if (((uint8_t)v72 & 8) == 0 && v76 == v75) {
                *(uint64_u *)(((char *)((void *)a1)) + (v75 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v73 << 3) - 8);
                v76 = v74;
            }
            if (v76 < 1) goto continue_b109;
            for (;;) {
                v79 = v76 - 1;
                v80 = v79 >> 1;
                v81 = ((char *)((void *)a1)) + (v80 << 3);
                if (*(uint32_u *)(((char *)(v81)) + 4) >= (uint32_t)(v71 >> 32)) break;
                *(uint64_u *)(((char *)((void *)a1)) + (v76 << 3)) = *(uint64_u *)v81;
                if (v79 <= 1) {
                    v76 = 0;
                    break;
                }
                v76 = v80;
            }
        continue_b109:
            *(uint64_u *)(((char *)((void *)a1)) + (v76 << 3)) = v71;
        } while (v72 > 8);
        return;
    }
L_b66:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v82 = a1;
    v83 = ((struct s_14093c440_0 *)(((char *)((void *)a1)) + 8));
    for (;;) {
        v84 = v82->f0x8_64;
        if (__builtin_expect(!!(a1->f0x4_32 > (uint32_t)(v84 >> 32)), 0)) {
            sub_140301860(a1, v83, ((char *)((void *)v82)) + 16);
            v85 = a1;
        } else if (*(uint32_u *)(((char *)((void *)v83)) - 4) <= (uint32_t)(v84 >> 32)) {
            v85 = v83;
        } else {
            v86 = v83;
            for (;;) {
                v85 = ((struct s_14093c440_0 *)(((char *)((void *)v86)) - 8));
                v86->f0x0_64 = v85->f0x0_64;
                if (*(uint32_u *)(((char *)((void *)v86)) - 12) > (uint32_t)(v84 >> 32)) {
                    v86 = v85;
                } else {
                    break;
                }
            }
        }
        v85->f0x0_64 = v84;
        if ((void *)&v83->f0x8_64 != a2) {
            v82 = v83;
            v83 = ((struct s_14093c440_0 *)(((char *)((void *)v83)) + 8));
        } else {
            break;
        }
    }
    return;
}

void sub_1409dcac0(void)
{
    uint64_t r8;
    uint8_t v1, v2, v3, v4, v30;
    uint64_t v5, v10, v12, v13, v14, v24, v25, v26, v27, v29, v32, v42, v46, v58, v60, v61, v62, v63,
        v64, v65, v66, v67, v69, v71, v74, v99, v100, v103, v104, v110, v116, v118, v119, v120, v124,
        v129, v130, v132, v134, v135, v137;
    uint16_t v6, v9, v16, v19, v21;
    uint32_t v7, v8, v17, v22, v23, v34, v35, v36, v37, v40, v43, v44, v45, v47, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v59, v70, v77, v78, v79, v82, v83, v86, v87, v88, v89, v90, v91, v93, v94,
        v96, v97, v98, v101, v102, v105, v106, v107, v108, v109, v113, v114, v117, v122, v123, v125, v126,
        v127, v128, v133, v136, v140, v142;
    struct s_1409dcac0_32 *v11;
    bool v15, v28, v33;
    void *v18, *v20, *v31, *v38, *v41, *v48, *v68, *v72, *v73, *v75, *v76, *v80, *v85, *v92, *v95, *v111,
        *v115, *v131, *v138, *v139, *v141;
    uint128_t v39, v81, v112, v121;
    struct s_1409dcac0_33 *v84;
    uint32_t local_109c;
    uint8_t local_1098[8];
    uint8_t local_1090[8];
    uint32_t local_1084;
    uint32_t local_1080;
    uint8_t local_107c[20];
    uint8_t local_1068[32];
    uint8_t local_1048[224];

    __chkstk();
    v1 = atomic_xchg8((uint64_t)&g_1477accd0, 0);
    v2 = atomic_xchg8((uint64_t)&g_1477accd1, 0);
    v3 = v2 | v1;
    if (v3 == 0) {
        return;
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v4 = v2;
    } else {
        local_1084 = v2;
        v5 = v3;
        for (;;) {
            v6 = *(uint16_u *)&g_1477acd12;
            if (v6 != 0xffff) {
                v7 = *(uint32_u *)&g_1477acd0c;
                v8 = v7 * v6;
                v9 = *(uint16_u *)(*(uint64_u *)&g_1477acd18 + ((uint64_t)v6 << 1));
                v10 = *(uint64_u *)&g_1477acd00 + v8;
                v11 = ((struct s_140007210_32 *)(*(ptr_u *)v10));
                v12 = (uint64_t)(uint16_t)(v8 / v7) << 32;
                v13 = *(uint64_u *)&g_1477accf8;
                for (;;) {
                    *(uint16_u *)v10 = (uint16_t)(v13 >> 32);
                    v14 = atomic_cas64((uint64_t)&g_1477accf8, v13, (uint32_t)(v13 + 1) | v12 | ((v13 & 0xffff000000000000) + 0x1000000000000));
                    v15 = v13 == v14;
                    if (__builtin_expect(!!(v13 != v14), 0)) {
                        v13 = v15 ? v13 : v14;
                    } else {
                        break;
                    }
                }
            } else {
                v16 = atomic_xchg16((uint64_t)&g_1477acd10, 0xffff);
                v17 = (v5 & 0xffffffffffff0000) | v16;
                if (v16 == 0xffff) break;
                v18 = *(ptr_u *)&g_1477acd18;
                v19 = 0xffff;
                for (;;) {
                    v20 = ((char *)(v18)) + ((uint64_t)(uint16_t)v17 << 1);
                    v21 = *(uint16_u *)v20;
                    *(uint16_u *)v20 = v19;
                    if (v21 != 0xffff) {
                        v19 = v17;
                        v17 = v21;
                    } else {
                        break;
                    }
                }
                *(uint16_u *)&g_1477acd12 = v17;
                v22 = *(uint32_u *)&g_1477acd0c;
                v23 = (uint16_t)v17 * v22;
                v9 = *(uint16_u *)v20;
                v24 = *(uint64_u *)&g_1477acd00 + v23;
                v11 = ((struct s_140007210_32 *)(*(ptr_u *)v24));
                v25 = (uint64_t)(uint16_t)(v23 / v22) << 32;
                v26 = *(uint64_u *)&g_1477accf8;
                for (;;) {
                    *(uint16_u *)v24 = (uint16_t)(v26 >> 32);
                    v27 = atomic_cas64((uint64_t)&g_1477accf8, v26, (uint32_t)(v26 + 1) | v25 | ((v26 & 0xffff000000000000) + 0x1000000000000));
                    v28 = v26 == v27;
                    v26 = v28 ? v26 : v27;
                    if (v28) break;
                }
            }
            *(uint16_u *)&g_1477acd12 = v9;
            *(ptr_u *)local_1098 = v11;
            v29 = v11->f0x8_64;
            v30 = (uint8_t)v29 & 0x7f;
            local_109c = (uint32_t)v29 >> 7;
            *(uint32_u *)local_1090 = ((uint64_t)(uint32_t)v29 & 0xffffffffffffff00) | v30;
            for (;;) {
                v31 = *(ptr_u *)&g_1477ae160;
                v32 = *(uint32_u *)&g_1477ae158;
                for (;;) {
                    v33 = (uint32_t)v32 == 0;
                    if (__builtin_expect(!!(v33), 0)) {
                        v34 = 0;
                    } else {
                        v35 = v32 - 1;
                        v36 = local_109c;
                        for (;;) {
                            v37 = v36 & v35;
                            v38 = ((char *)(v31)) + (uint64_t)v37 * 272;
                            v39 = *(uint128_t *)v38;
                            v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v40 != 0) {
                                v41 = ((char *)(v38)) + 16;
                                v42 = (uint16_t)v40;
                                do {
                                    v43 = ctz32((uint32_t)v42);
                                    if (*(uint64_u *)(((char *)(v41)) + (v43 << 4)) != v29) goto continue_1409dccea;
                                    v44 = (uint32_t)v32 << 4;
                                    v45 = v43 | (v37 << 4);
                                    if (v45 == v44) {
                                        v46 = v45;
                                    } else {
                                        v46 = v45;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)((uint32_t)v46 >> 4) * 272 + ((uint32_t)v46 & 0xf)))) break;
                                            v47 = (uint32_t)v46 + 1;
                                            if (__builtin_expect(!!(v44 == v47), 1)) {
                                                v46 = v47;
                                                break;
                                            }
                                            v46 = v47;
                                        }
                                    }
                                    v48 = *(ptr_u *)local_1098;
                                    VCALL(v48, 0)(v48, 1, v46, v42);
                                    v5 = __clobbered_rcx;
                                    r8 = __clobbered_r8;
                                    goto break_b43;
                                continue_1409dccea:
                                    v49 = ((uint32_t)v42 - 1) & (uint32_t)v42;
                                    v42 = v49;
                                } while (v49 != 0);
                            }
                            v50 = movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0));
                            if (v50 != 0) break;
                            v36 = v37 + 1;
                        }
                        v51 = *(uint32_u *)&g_1477ae15c;
                        if (v51 != (uint32_t)v32 * 1392 / 100) {
                            v52 = ctz32(v50);
                            v53 = (uint32_t)v32 << 4;
                            v54 = (v37 << 4) | v52;
                            *(uint8_t *)(((char *)(v38)) + v52) = *(uint32_u *)local_1090;
                            *(uint32_u *)&g_1477ae15c = v51 + 1;
                            if (v54 == v53) {
                                v55 = v53;
                            } else {
                                v56 = v54;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v31)) + (uint64_t)(v56 >> 4) * 272 + (v56 & 0xf)))) {
                                        v55 = v56;
                                        goto L_b48;
                                    }
                                    v57 = v56 + 1;
                                    v56 = v57;
                                } while (v53 != v56);
                                v55 = v53;
                            }
                        L_b48:
                            v5 = *(uint64_u *)local_1098;
                            v58 = ((v55 & 0xf) << 4) + ((uint64_t)v31 + (uint64_t)(v55 >> 4) * 272);
                            *(uint64_u *)(v58 + 16) = v29;
                            *(uint64_u *)(v58 + 24) = v5;
                            r8 = v52;
                            goto break_b43;
                        }
                        v34 = v51;
                    }
                    v59 = v34 << 1;
                    v60 = mulhi_u64((uint64_t)(v59 < 17 ? 16 : v59) * 100 + 86, 0x2f149902f149903) - 1;
                    v61 = (v60 >> 1) | v60;
                    v62 = (v61 >> 2) | v61;
                    v63 = (v62 >> 4) | v62;
                    v64 = (v63 >> 8) | v63;
                    v65 = ((v64 >> 16) | v64) + 1;
                    v66 = v65 >> 4;
                    v67 = v66 * 272;
                    v68 = (void *)sub_144d9c140(16, v67);
                    *(ptr_u *)&g_1477ae160 = v68;
                    *(uint32_u *)&g_1477ae158 = (uint32_t)(v65 >> 4);
                    v69 = 0;
                    do {
                        *(uint64_u *)(((char *)(v68)) + v69) = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v68)) + v69 + 8) = 0x8080808080808080;
                        v69 = v69 + 272;
                    } while (v67 != v69);
                    if (v33) goto continue_b37;
                    v70 = v66 - 1;
                    v71 = (uint64_t)(uint32_t)v32 * 272 + (uint64_t)v31;
                    v72 = v31;
                    do {
                        v73 = ((char *)(v72)) + 16;
                        v74 = 0;
                        do {
                            v75 = ((char *)(v72)) + v74;
                            if (sub_overflow_s8(0, *(uint8_t *)v75)) goto continue_b35;
                            v76 = ((char *)(v73)) + (v74 << 4);
                            v77 = *(uint64_u *)v76;
                            v78 = v77 >> 7;
                            for (;;) {
                                v79 = v78 & v70;
                                v80 = ((char *)(v68)) + (uint64_t)v79 * 272;
                                v81 = *(uint128_t *)v80;
                                v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                                if (v82 != 0) break;
                                v78 = v79 + 1;
                            }
                            v83 = ctz32(v82);
                            *(uint8_t *)(((char *)(v80)) + v83) = (uint8_t)v77 & 0x7f;
                            *(uint128_u *)(((char *)(v80)) + (v83 << 4) + 16) = *(uint128_u *)v76;
                            *(uint8_t *)v75 = 128;
                        continue_b35:
                            v74 = v74 + 1;
                        } while (v74 != 16);
                        v72 = ((char *)(v72)) + 272;
                    } while ((uint64_t)v72 != v71);
                continue_b37:
                    if (v31 == NULL) {
                        v31 = v68;
                        v32 = (uint32_t)(v65 >> 4);
                    } else {
                        break;
                    }
                }
                sub_144d9c130(((uint64_t)(v31)));
            }
        break_b43:;
        }
        *(ptr_u *)&local_107c[12] = local_1068;
        *(uint64_u *)&local_107c[4] = 0x800000080;
        *(ptr_u *)local_1068 = (void *)sub_142677460;
        *(uint32_u *)&local_1068[8] = 0;
        *(uint16_u *)&local_1068[12] = 4100;
        *(ptr_u *)&local_1068[16] = local_107c;
        *(uint32_u *)local_107c = 0;
        *(ptr_u *)&local_1068[24] = &local_1080;
        *(ptr_u *)local_1048 = (void *)sub_142677460;
        local_1080 = 0;
        *(uint32_u *)&local_1048[8] = 0;
        *(uint16_u *)&local_1048[12] = 4096;
        *(uint8_t *)&local_1048[12] = 4;
        *(ptr_u *)&local_1048[16] = local_107c;
        *(ptr_u *)&local_1048[24] = &local_1080;
        *(ptr_u *)&local_1048[32] = (void *)sub_142677460;
        *(uint8_t *)&local_1048[44] = 0;
        *(uint32_u *)&local_1048[40] = 0;
        *(uint8_t *)&local_1048[45] = 16;
        *(uint8_t *)&local_1048[44] = 4;
        *(ptr_u *)&local_1048[48] = local_107c;
        *(ptr_u *)&local_1048[56] = &local_1080;
        *(ptr_u *)&local_1048[64] = (void *)sub_142677460;
        *(uint8_t *)&local_1048[76] = 0;
        *(uint32_u *)&local_1048[72] = 0;
        *(uint8_t *)&local_1048[77] = 16;
        *(uint8_t *)&local_1048[76] = 4;
        *(ptr_u *)&local_1048[80] = local_107c;
        *(ptr_u *)&local_1048[88] = &local_1080;
        *(ptr_u *)&local_1048[96] = (void *)sub_142677460;
        *(uint8_t *)&local_1048[108] = 0;
        *(uint32_u *)&local_1048[104] = 0;
        *(uint8_t *)&local_1048[109] = 16;
        *(uint8_t *)&local_1048[108] = 4;
        *(ptr_u *)&local_1048[112] = local_107c;
        *(ptr_u *)&local_1048[120] = &local_1080;
        *(ptr_u *)&local_1048[128] = (void *)sub_142677460;
        *(uint8_t *)&local_1048[140] = 0;
        *(uint32_u *)&local_1048[136] = 0;
        *(uint8_t *)&local_1048[141] = 16;
        *(uint8_t *)&local_1048[140] = 4;
        *(ptr_u *)&local_1048[144] = local_107c;
        *(ptr_u *)&local_1048[152] = &local_1080;
        *(ptr_u *)&local_1048[160] = (void *)sub_142677460;
        *(uint8_t *)&local_1048[172] = 0;
        *(uint32_u *)&local_1048[168] = 0;
        *(uint8_t *)&local_1048[173] = 16;
        *(uint8_t *)&local_1048[172] = 4;
        *(ptr_u *)&local_1048[176] = local_107c;
        *(ptr_u *)&local_1048[184] = &local_1080;
        *(ptr_u *)&local_1048[192] = (void *)sub_142677460;
        *(uint8_t *)&local_1048[204] = 0;
        *(uint32_u *)&local_1048[200] = 0;
        *(uint8_t *)&local_1048[205] = 16;
        *(uint8_t *)&local_1048[204] = 4;
        *(ptr_u *)&local_1048[208] = local_107c;
        *(ptr_u *)&local_1048[216] = &local_1080;
        ((void (*)(FD_ANYARGS))sub_1452718b0)(local_1048, 7, 32, __noarg);
        v84 = ((struct s_14005c700_37 *)(*(ptr_u *)&local_107c[12]));
        v85 = (void *)v84->f0x10_64;
        for (;;) {
            v86 = atomic_add32((uint64_t)v85, 32);
            v87 = v86 + 32;
            v88 = *(uint32_u *)&g_1476d5cd4;
            if (v86 >= v88) break;
            v89 = v88 < v87 ? v88 : v87;
            if (v86 < v89) {
                v90 = v86;
                do {
                    sub_145247960(v90);
                    v91 = v90 + 1;
                    v90 = v91;
                } while (v89 != v90);
            }
            v85 = (void *)v84->f0x10_64;
        }
        v92 = (void *)v84->f0x18_64;
        v93 = atomic_add32((uint64_t)v92, 1);
        while (local_1080 != 8) {
        }
        v94 = *(uint32_u *)&g_1477ae158;
        v96 = v94 << 4;
        v95 = *(ptr_u *)&g_1477ae160;
        if (v96 == 0) {
            v97 = 0;
        } else {
            v97 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v95)) + (uint64_t)(v97 >> 4) * 272 + (v97 & 0xf)))) break;
                v98 = v97 + 1;
                if (v96 == v98) {
                    v97 = v96;
                    break;
                }
                v97 = v98;
            }
        }
        v99 = (uint64_t)(v94 & 0xfffffff) * 272;
        v100 = (uint64_t)(v97 >> 4) * 272 + (uint8_t)(v97 << 4);
        if (v100 != v99) {
            v102 = v94 - 1;
            v101 = *(uint32_u *)&g_1477ae15c;
            *(uint32_u *)local_1098 = v96;
            v103 = v99 + 16;
            *(uint64_u *)local_1090 = v103;
            v104 = v100 + 16;
            v105 = v96;
            do {
                if (*(uint64_u *)(((char *)(v95)) + v104 + 8) == 0) {
                    local_109c = v101;
                    if (v97 != v105) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v95)) + (uint64_t)(v97 >> 4) * 272 + (v97 & 0xf)))) break;
                            v106 = v97 + 1;
                            if (v105 == v106) {
                                v97 = v105;
                                break;
                            }
                            v97 = v106;
                        }
                    }
                    v107 = v97 >> 4;
                    v108 = v107;
                    v109 = v97 & 0xf;
                    for (;;) {
                        v110 = v107;
                        v111 = ((char *)(v95)) + v110 * 272;
                        v112 = *(uint128_t *)v111;
                        v113 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
                        v114 = v113 == 0 ? 16 : ctz32(v113);
                        if (v107 != v108) {
                            if (v114 == 0) break;
                            v115 = ((char *)(v111)) + 16;
                            v116 = 0;
                            while ((v117 = (*(uint32_u *)v115 >> 7) & v102, v108 - v117 + (v108 < v117 ? v94 : 0) > (v107 < v117 ? v94 : 0) + (v107 - v117))) {
                                v116 = v116 + 1;
                                if (__builtin_expect(!!(v114 == v116), 0)) {
                                    v118 = v114;
                                    goto L_b88;
                                }
                                v115 = ((char *)(v115)) + 16;
                            }
                            v120 = (uint64_t)v108 * 272 + (uint64_t)v95;
                            v119 = v109;
                            *(uint8_t *)(v119 + v120) = *(uint8_t *)(((char *)(v111)) + v116);
                            *(uint128_u *)((v119 << 4) + v120 + 16) = *(uint128_u *)v115;
                            v121 = *(uint128_t *)v111;
                            v122 = movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0));
                            v118 = v122 == 0 ? 16 : ctz32(v122);
                        } else {
                            v118 = v114;
                            v116 = v109;
                        }
                        v123 = v118 - 1;
                        if (v123 != (uint32_t)v116) {
                            v124 = (uint32_t)v116;
                            *(uint8_t *)(((char *)(v111)) + v124) = *(uint8_t *)(((char *)(v111)) + v123);
                            *(uint128_u *)(((char *)(v111)) + (v124 << 4) + 16) = *(uint128_u *)(((char *)(v111)) + ((uint64_t)v123 << 4) + 16);
                            v108 = v110;
                            v109 = v123;
                        } else {
                            v108 = v110;
                            v109 = v116;
                        }
                    L_b88:
                        if ((uint32_t)v118 != 16) break;
                        v107 = (v107 + 1) & v102;
                    }
                    v125 = *(uint32_u *)local_1098;
                    v103 = *(uint64_u *)local_1090;
                    v126 = local_109c - 1;
                    *(uint8_t *)(((char *)(v95)) + (uint64_t)v108 * 272 + v109) = 128;
                    *(uint32_u *)&g_1477ae15c = v126;
                    if (v97 != v125) {
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v95)) + (uint64_t)(v97 >> 4) * 272 + (v97 & 0xf)))) {
                                v105 = v125;
                                v101 = v126;
                                goto continue_b97;
                            }
                            v127 = v97 + 1;
                            v97 = v127;
                        } while (v125 != v97);
                        v97 = v125;
                        v105 = v125;
                        v101 = v126;
                    } else {
                        v97 = v125;
                        v105 = v125;
                        v101 = v126;
                    }
                } else if (v97 != v105) {
                    for (;;) {
                        v128 = v97 + 1;
                        if (v128 >= v105) {
                            if (v128 == v105) break;
                            v97 = v128;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v95)) + (uint64_t)(v128 >> 4) * 272 + (v128 & 0xf)))) {
                                v97 = v128;
                                goto continue_b97;
                            }
                            v97 = v128;
                        }
                    }
                    v97 = v105;
                } else {
                    v105 = v97;
                }
            continue_b97:
                v104 = (uint64_t)(v97 >> 4) * 272 + (uint8_t)(v97 << 4) + 16;
            } while (v104 != v103);
        }
        if (*(uint32_u *)&g_1477acce4 != 0) {
            memset(((void *)(*(uint64_u *)&g_1477accd8)), 0, (uint64_t)*(uint32_u *)&g_1477acce0 << 2);
        }
        *(uint32_u *)&local_107c[8] = 0;
        v129 = *(uint64_u *)&local_107c[12];
        if (((v129 == 0) | ((uint64_t)local_1068 == v129)) == 0) {
            sub_144d9c130(v129);
        }
        v4 = local_1084;
    }
    if (v4 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1476d5cd4 == 0) {
        return;
    }
    v130 = 0;
    do {
        v131 = *(ptr_u *)&g_1477acce8;
        v132 = v130 >> 5 << 2;
        v133 = *(uint32_u *)(((char *)(v131)) + v132);
        if (!((v133 >> ((uint32_t)v130 & 0x1f)) & 1)) goto continue_b116;
        v134 = v130 * 88;
        v135 = v134 + (uint64_t)g_1476d5cfc;
        if (*(uint32_u *)v135 == 0) {
            v136 = v133;
        } else {
            v137 = v134 + (uint64_t)g_1476d5d00;
            v138 = *(ptr_u *)v137;
            do {
                v139 = (void *)sub_144e929d0(*(uint32_u *)v138);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v139, 8))(v139)   == 0) {
                    *(uint8_t *)&g_1477accd1 = 1;
                    v140 = *(uint32_u *)v135;
                    v138 = ((char *)(v138)) + 4;
                } else {
                    v141 = ((char *)(v138)) + 4;
                    memmove(v138, v141, ((uint64_t)*(uint32_u *)v135 << 2) + *(uint64_u *)v137 - (uint64_t)v141);
                    v142 = *(uint32_u *)v135 - 1;
                    *(uint32_u *)v135 = v142;
                    v140 = v142;
                }
            } while ((uint64_t)v138 != ((uint64_t)v140 << 2) + *(uint64_u *)v137);
            if (v140 != 0) goto continue_b116;
            v131 = *(ptr_u *)&g_1477acce8;
            v136 = *(uint32_u *)(((char *)(v131)) + v132);
        }
        *(uint32_u *)(((char *)(v131)) + v132) = ~((uint32_t)1 << ((uint8_t)v130 & 0x1f)) & v136;
    continue_b116:
        v130 = v130 + 1;
    } while (v130 < *(uint32_u *)&g_1476d5cd4);
    return;
}
