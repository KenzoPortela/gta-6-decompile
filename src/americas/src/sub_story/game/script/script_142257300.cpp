#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/scene/scene_14031a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404addf0.h"
#include "americas/src/sub_story/game/control/control_1406f97c0.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/control/control_140a16280.h"
#include "americas/src/sub_story/game/renderer/renderer_140b39840.h"
#include "americas/src/sub_story/game/network/network_140b59ac0.h"
#include "americas/src/sub_story/game/system/system_140f3b8c0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/stats/stats_1414eab80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4880.h"
#include "americas/src/sub_story/game/script/script_141b507a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c996b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfb220.h"
#include "americas/src/sub_story/game/animation/animation_141d5d040.h"
#include "americas/src/sub_story/game/weapons/weapons_141e777e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68e90.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8e960.h"
#include "americas/src/sub_story/game/stats/stats_142098c20.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/script/script_142226040.h"
#include "americas/src/sub_story/game/control/control_1422347d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142247940.h"
#include "americas/src/sub_story/game/audio/audio_1422571e0.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/script/script_1422de2b0.h"
#include "americas/src/sub_story/game/script/script_1422de2d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/streaming/streaming_14235a4e0.h"
#include "americas/src/sub_story/game/animation/animation_1423ca960.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7320.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd1ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/physics/physics_1450a69b0.h"
#include "americas/src/sub_story/game/physics/physics_1450a6f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/audio/audio_1451d7000.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/camera/camera_145400210.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/animation/animation_14592c3e0.h"

void *sub_142257300(void)
{
    struct s_142257300_32 *v1;

    if (*(uint32_u *)&g_14745563c != 4) {
        return NULL;
    }
    if (*(uint8_t *)&g_14801335c == 0) {
        v1 = ((struct s_140121830_32 *)(*(ptr_u *)&g_147455650));
        if (v1 != NULL) goto L_b4;
    }
    v1 = ((struct s_140121830_32 *)(*(ptr_u *)&g_147455648));
    if (v1 == NULL) {
        return NULL;
    }
L_b4:
    v1->f0x20_32 = (uint32_t)sub_144db65a0() + 3;
    return (void *)v1->f0x8_64;
}

void sub_142257350(struct s_142257350_0 *a1)
{
    void *v1;
    uint64_t v2, v5, v11, v12, v13, v14;
    struct s_142257350_37 *v3;
    struct s_142257350_35 *v4, *v7, *v9, *v10, *v16;
    struct s_144fc6950_2 *v6;
    uint16_t v8;
    struct s_142257350_42 *v15;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1404addf0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (struct s_142257350_37 *)a1->f0x8_64;
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint16_u *)&local_98[4] = a1->f0x1c_16;
        *(uint32_u *)local_98 = a1->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v3, ((struct s_140037f30_1 *)(local_98)), 259);
    }
    sub_1427f80d0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453fa0a0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    v5 = sub_14011f990();
    v6 = (struct s_144fc6950_2 *)sub_141f68e90();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(uint64_u *)local_98 = v5;
    sub_14011fb90(v7, v5 != 0, local_98, v6, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    *(v256_u *)&local_98[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[76] = 0;
    local_a8 = 0;
    local_b8 = 0;
    sub_1425d7680(local_98, &local_b8, &local_a8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint16_u *)&g_149dd6f40;
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v9->f0x1236e_16 != v8) {
        v9->f0x1236e_16 = v8;
        v9->f0x12520_64 = ((uint32_t)(v9->f0x123ee_16 != v8) << 20) | (v9->f0x12520_64 & 0xffffffffffefffff);
    }
    sub_140b39840(((struct s_140b39840_0 *)(local_98)), 15, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v11 = *(uint64_u *)&g_149dd6f38;
    if (v10->f0x12320_64 != v11) {
        v10->f0x12320_64 = v11;
        v10->f0x12522_8 = v10->f0x12522_8 | 0x80;
    }
    if (v10->f0x1237d_8 != 17) {
        v10->f0x1237d_8 = 17;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123fd_8 != 17) << 18) | (v10->f0x12520_64 & 0xfffffffffffbffff);
    }
    v12 = v10->f0x12190_32;
    v13 = v12 << 2;
    *(uint32_u *)(g_149ab3b80 + v13) = 1;
    *(uint32_u *)(g_149ab3be0 + v13) = 3;
    v10->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v12 << 3)) = ((uint64_u)(sub_14517a290(v10, 3, 24, g_149ab3bb0 + v13)));
    v14 = ((uint64_t)v10->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v15 = ((struct s_140124760_42 *)(*(ptr_u *)v14));
    v15->f0x0_64 = 0x3f800000bf800000;
    v15->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v15)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)v15)) + 24) = 0xbf800000bf800000;
    v15->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v14 = ((char *)((void *)v15)) + 72;
    *(uint64_u *)(((char *)((void *)v15)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v15)) + 48) = 0xbf8000003f800000;
    v15->f0x38_64 = 0xffffffff00000000;
    v15->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v10);
    sub_141f8e960(((struct s_140b39840_0 *)(local_98)));
    sub_1422d3c20();
    sub_140f3b8c0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v16->f0x1237c_8 == 1) {
        v16->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_1453f9fa0(v16);
    return;
}

void sub_142257700(void)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t v5, v8;
    uint32_t v6, v7;

    v1 = *(uint8_t *)&g_147453ed4;
    if (*(uint8_t *)&g_147453ed5 == 0) {
        if ((v1 & 1) == 0) {
            return;
        }
        v2 = *(ptr_u *)&g_147453ed8;
        *(uint8_t *)&g_14a210d85 = 0;
        *(uint8_t *)&g_147453ed4 = 0;
        SetEvent(v2);
        if (*(uint8_t *)&g_147453ed4 == 0) {
            return;
        }
    } else if ((v1 & 1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2200;
    *(uint8_t *)v3 = 1;
    for (;;) {
        v4 = ((uint64_t (*)(FD_ANYARGS))sub_144e4ba80)(  &v5);
        v6 = *(uint32_u *)&g_147453ecc;
        v7 = (uint32_t)v4 - v6;
        if ((uint32_t)v4 != v6) break;
        Sleep(1);
    }
    v8 = insert128(v5, as_u32((float)(int64_t)(uint64_t)v7), 0, 32);
    sub_1422347d0();
    sub_140b59ad0();
    sub_142098c20(v8);
    if (*(uint8_t *)&g_1491ac9fa == 0) {
        sub_145400210();
        sub_143a1aeb0();
    }
    sub_1406f97c0(v8);
    if (*(uint8_t *)&g_147453f18 == 0) {
        sub_1414eab80(v8);
    } else {
        sub_144ec8b40();
        if ((uint8_t)sub_1423096d0(((struct s_1400c69e0_33 *)(sub_144ec8b50()))) != 0) {
            sub_14235a4e0(1);
            sub_1414eab80(v8);
        }
    }
    sub_14049f420();
    if ((uint8_t)sub_1421b9b50() != 0) {
        sub_1422264d0();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v3 = 0;
    return;
}

uint64_t sub_142257860(void)
{
    uint64_t v1, v3, v5, v13, v15, v18, v21;
    void *v2, *v4, *v6, *v8;
    uint8_t v7, v10;
    struct s_142257860_35 *v9, *v16, *v17, *v19, *v20;
    uint16_t v11, v12;
    struct s_144fc6950_2 *v14;
    struct s_140125ba0_1 *v22;
    uint8_t local_48[16];

    v1 = sub_140120ce0();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    sub_140123950();
    sub_14011f840();
    sub_14011f930();
    if (*(uint8_t *)&g_148d45568 != 0) {
        sub_14011f970();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4776;
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v3)), 187);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)(*(uint64_u *)v4 + 4792);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint8_t *)(*(uint64_u *)v6 + 4368);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v7 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
        }
    } else {
        v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
        v7 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_145003f30(((struct s_140031a00_35 *)(*(uint64_u *)(g_1487669c0 + ((*(uint8_t *)(*(uint64_u *)v8 + 4756) + ((uint32_t)v7 + 1 - (v5 == 0))) << 3)))), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v10 = *(uint8_t *)&g_149c3d7e4;
    if (v9->f0x1236c_8 != v10) {
        v9->f0x1236c_8 = v10;
        v9->f0x12520_64 = ((uint32_t)(v9->f0x123ec_8 != v10) << 19) | (v9->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v11 = *(uint16_u *)&g_149c3d7e6;
    if (v9->f0x1236e_16 != v11) {
        v9->f0x1236e_16 = v11;
        v9->f0x12520_64 = ((uint32_t)(v9->f0x123ee_16 != v11) << 20) | (v9->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v12 = *(uint16_u *)&g_149c3d7e8;
    if (v9->f0x12378_16 != v12) {
        v9->f0x12378_16 = v12;
        v9->f0x12522_8 = v9->f0x12522_8 | 0x20;
    }
    v13 = sub_144fd22c0();
    v14 = (struct s_144fc6950_2 *)sub_141f68e90();
    v15 = ((uint64_t)(sub_14031a7f0((uint8_t)v13)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    *(uint64_u *)local_48 = v15;
    sub_14011fb90(v16, v15 != 0, local_48, v14, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    *(uint128_t *)local_48 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)&g_147453eb8)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v17->f0x121a4_8 = 1;
    sub_14011f830(v17, 255, ((struct s_14007c4d0_32 *)(local_48)), 0, 0, 0, 0);
    if ((uint8_t)v13 != 0 || *(uint8_t *)&g_14a9438f4 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)(*(uint64_u *)v3 + 0x1237c) = 0;
        v18 = ((uint64_t)(sub_14011f9c0()));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        *(uint64_u *)local_48 = v18;
        sub_14011fb90(v19, v18 != 0, local_48, v14, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v20 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        *(uint128_t *)local_48 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)&g_147453eb8)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        v20->f0x121a4_8 = 1;
        sub_14011f830(v20, 255, ((struct s_14007c4d0_32 *)(local_48)), 0, 0, 0, 0);
    }
    sub_14011fa20(0);
    sub_1450a69b0(0, 8);
    if ((uint8_t)sub_140118b50() != 0) {
        sub_1422d3c00();
    }
    sub_14011f860();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(uint64_u *)v3 + 0x1237c;
    if (*(uint8_t *)v21 == 1) {
        *(uint8_t *)v21 = 0;
    }
    if ((uint8_t)sub_1451d7000((uint8_t)v13) == 0) {
        sub_1450a6f50();
        return sub_14011fd60();
    }
    v22 = (struct s_140125ba0_1 *)sub_14031a7f0((uint8_t)v13);
    if ((uint8_t)v13 != 0 && *(uint8_t *)&g_14a9438f4 == 0) {
        sub_140125ba0(((struct s_140124760_0 *)(sub_14011f9c0())), v22);
    }
    sub_142618030(0, v22, 1);
    sub_1450a6f50();
    return sub_14011fd60();
}

void sub_142257d20(struct s_142257d20_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0xc_32;
        if (v1 <= 37) {
            if (((uint64_t)0x2000800028 >> ((uint64_t)v1 & 0x3f)) & 1) {
                *(uint32_u *)&g_147453ecc = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144e4ba80)(40);
            }
        }
    }
    return;
}

struct class_14659e650 *sub_142257d60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146969710));
}

void sub_142257d70(void *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = *(uint32_u *)a1;
    } else {
        v1 = 0xff000000;
    }
    *(uint32_u *)&g_147453eb8 = v1;
    return;
}

void sub_142257d90(uint8_t a1)
{
    *(uint8_t *)&g_147453ebc = a1;
    return;
}

void sub_142257da0(void)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_48[32];
    uint8_t local_28[32];

    sub_144dd57c0(((struct s_1401850f0_32 *)(local_28)), 0, ((uint64_t)(sub_142257860)), 0, 0);
    *(ptr_u *)&local_28[24] = (void *)sub_144fd1ab0;
    v1 = *(uint128_u *)local_28;
    v2 = *(uint64_u *)&local_28[24];
    *(uint64_u *)&local_48[24] = v2;
    *(uint64_u *)&local_48[16] = *(uint64_u *)&local_28[16];
    *(uint128_u *)local_48 = v1;
    sub_141b507a0(((struct s_140014c50_0 *)(local_48)));
    return;
}

void sub_142257e00(void)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)&g_147453ee8 = *(v256_u *)&g_14a210d60;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_28)), 0, ((uint64_t)(sub_142257e80)), 0, 0);
    *(ptr_u *)&local_28[24] = (void *)sub_144fd1ab0;
    v1 = *(uint128_u *)local_28;
    v2 = *(uint64_u *)&local_28[24];
    *(uint64_u *)&local_48[24] = v2;
    *(uint64_u *)&local_48[16] = *(uint64_u *)&local_28[16];
    *(uint128_u *)local_48 = v1;
    sub_141b507a0(((struct s_140014c50_0 *)(local_48)));
    sub_1423ca960(0);
    return;
}

uint64_t sub_142257e80(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v6, v14, v16, v17, v24, v26, v27, v28, v29, v31, v48, v55, v58, v63, v65, v68,
        v71, v73, v75, v77, v79, v81, v87, v88, v90, v91, v93, v94;
    void *v2, *v4, *v7, *v9, *v82;
    uint8_t v8, v11, v33, v34, v40, v85, v86;
    struct s_142257e80_36 *v10, *v15, *v18, *v19, *v22, *v25, *v47, *v59, *v83;
    uint16_t v12, v13, v89, v95;
    struct s_142257e80_46 *v20;
    struct s_142257e80_48 *v21;
    struct s_142257e80_49 *v23;
    struct s_142257e80_52 *v30;
    struct s_142257e80_54 *v32;
    struct s_142257e80_55 *v35;
    struct s_142257e80_56 *v36;
    float v37, v38, v41, v45, v46, v51, v52, v53, v54, v56, v60, v61, v62, v67;
    struct s_1454793f0_0 *v39;
    int32_t v42, v43;
    uint32_t v44, v49, v50, v57, v70, v92;
    struct s_142257e80_60 *v64;
    struct s_142257e80_62 *v66;
    struct s_142257e80_64 *v69;
    struct s_142257e80_66 *v72;
    struct s_142257e80_68 *v74;
    struct s_142257e80_70 *v76;
    struct s_142257e80_72 *v78;
    struct s_142257e80_74 *v80;
    struct s_142257e80_77 *v84;
    uint8_t local_120[6];
    uint8_t local_118[80];
    uint128_t local_b8;
    uint128_t local_a8;

    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14abce270 + 16))(&g_14abce270, -1.0f, 1);
    v1 = sub_140120530();
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v1 = sub_140120ce0();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 4776;
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v3)), 187);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 4792;
        v6 = *(uint64_u *)v5;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint8_t *)(*(uint64_u *)v7 + 4368);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v8 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
        }
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
        v6 = *(uint64_u *)v5;
        v8 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
    }
    v9 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_145003f30(((struct s_140031a00_35 *)(*(uint64_u *)(g_1487669c0 + ((*(uint8_t *)(*(uint64_u *)v9 + 4756) + ((uint32_t)v8 + 1 - (v6 == 0))) << 3)))), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v11 = *(uint8_t *)&g_149c3d7e4;
    if (v10->f0x1236c_8 != v11) {
        v10->f0x1236c_8 = v11;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123ec_8 != v11) << 19) | (v10->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v12 = *(uint16_u *)&g_149c3d7e6;
    if (v10->f0x1236e_16 != v12) {
        v10->f0x1236e_16 = v12;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123ee_16 != v12) << 20) | (v10->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v13 = *(uint16_u *)&g_149c3d7e8;
    if (v10->f0x12378_16 != v13) {
        v10->f0x12378_16 = v13;
        v10->f0x12522_8 = v10->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)&g_14a9438f4 == 1) {
        v14 = ((uint64_t)(sub_14011f9c0()));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        *(uint64_u *)local_118 = v14;
        sub_14011fb90(v15, v14 != 0, local_118, 0, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)(*(uint64_u *)v3 + 0x1237c) = 0;
    }
    v16 = sub_144fd22c0();
    v17 = ((uint64_t)(sub_14031a7f0((uint8_t)v16)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    *(uint64_u *)local_118 = v17;
    sub_14011fb90(v18, v17 != 0, local_118, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    *(uint128_t *)local_118 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)&g_147453eb8)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v19->f0x121a4_8 = 1;
    sub_14011f830(v19, 255, ((struct s_14007c4d0_32 *)(local_118)), 0, 0, 0, 0);
    v20 = ((struct s_142257e80_46 *)(*(ptr_u *)&g_147453f10));
    if (v20 != NULL) {
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
        *(uint32_u *)&local_118[40] = 0x3f800000;
        *(v256_u *)&local_118[44] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_118[76] = 0;
        local_a8 = 0;
        local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1425d7680(local_118, &local_b8, &local_a8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v20 = ((struct s_142257e80_46 *)(*(ptr_u *)&g_147453f10));
        }
        v21 = (struct s_142257e80_48 *)v20->f0x28_64;
        v22 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v23 = (struct s_142257e80_49 *)v21->f0x8_64;
        if ((v23->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v23->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b39;
            v22->f0x121a4_8 = 1;
            *(uint32_u *)local_120 = 0xffffffff;
            *(uint16_u *)&local_120[4] = 0xffff;
            v24 = (uint64_t)local_120;
        } else {
            if ((uint16_t)(v23->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b39;
            *(uint16_u *)&local_120[4] = v21->f0x16_16;
            *(uint32_u *)local_120 = v21->f0x12_32;
            v22->f0x121a4_8 = 1;
            v24 = (uint64_t)local_120;
        }
        sub_144dbce00(v22, 0, v23, ((struct s_140037f30_1 *)(v24)), 259);
    L_b39:
        sub_140b39840(((struct s_140b39840_0 *)(local_118)), 1, ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)&g_147453f10 + 40))));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v25 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v26 = *(uint64_u *)&g_149dd6f38;
        if (v25->f0x12320_64 != v26) {
            v25->f0x12320_64 = v26;
            v25->f0x12522_8 = v25->f0x12522_8 | 0x80;
        }
        if (v25->f0x1237d_8 != 17) {
            v25->f0x1237d_8 = 17;
            v25->f0x12520_64 = ((uint32_t)(v25->f0x123fd_8 != 17) << 18) | (v25->f0x12520_64 & 0xfffffffffffbffff);
        }
        v27 = v25->f0x12190_32;
        v28 = v27 << 2;
        *(uint32_u *)(g_149ab3b80 + v28) = 1;
        *(uint32_u *)(g_149ab3be0 + v28) = 3;
        v25->f0x12530_32 = 1;
        *(uint64_u *)(g_149ab3c10 + (v27 << 3)) = ((uint64_u)(sub_14517a290(v25, 3, 24, g_149ab3bb0 + v28)));
        v29 = ((uint64_t)v25->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v30 = ((struct s_140124760_42 *)(*(ptr_u *)v29));
        v30->f0x0_64 = 0x3f800000bf800000;
        v30->f0x8_64 = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)v30)) + 16) = 0;
        *(uint64_u *)(((char *)((void *)v30)) + 24) = 0xbf800000bf800000;
        v30->f0x20_64 = 0xffffffff00000000;
        *(ptr_u *)v29 = ((char *)((void *)v30)) + 72;
        *(uint64_u *)(((char *)((void *)v30)) + 40) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v30)) + 48) = 0xbf8000003f800000;
        v30->f0x38_64 = 0xffffffff00000000;
        v30->f0x40_64 = 0x3f8000003f800000;
        sub_1402aacf0(v25);
        sub_141f8e960(((struct s_140b39840_0 *)(local_118)));
    }
    v31 = ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_14292ced0(&g_147453f0c);
    if (*(int32_u *)&g_147453f40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453f40);
        if (__builtin_expect(!!(*(uint32_u *)&g_147453f40 == -1), 0)) {
            sub_144daa2b0(&g_147453f38);
            sub_1455db934(&g_147453f40);
        }
    }
    v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v33 = v32->f0x8_8;
    if (v33 != 0) {
        v34 = v33;
    } else {
        sub_1455db994();
        v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v34 = v35->f0x8_8;
    }
    v36 = ((struct s_14025fab0_33 *)(*(ptr_u *)v5));
    v37 = v36->f0x200_f32;
    if (v34 == 0) {
        sub_1455db994();
        v36 = ((struct s_14025fab0_33 *)(*(ptr_u *)v5));
    }
    v38 = v36->f0x214_f32;
    QueryPerformanceCounter(local_118);
    v39 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_148fdc4f8));
    v40 = *(uint8_t *)&g_148fdc500;
    v41 = (float)(int64_t)(*(uint64_u *)local_118 - *(uint64_u *)&g_147453f38) * *(float_u *)&g_149e4f5c0;
    v42 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v41 < 0.5f), 0, 32), insert128(__clobbered_xmm3, as_u32(v41 * 510.0f), 0, 32), u128(0x437f0000437f0000, 0x437f0000437f0000))));
    v43 = v42 < 255 ? v42 : 255;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = v43 >> 31;
    sub_1454793f0(v39, ((struct s_140004430_0 *)(*(uint64_u *)v3)), v40, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v45 = f32_fma(v37, 2.0f, 0.5f);
    v46 = f32_fma(v38, -2.0f, 0.5f);
    v47 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v48 = *(uint64_u *)&g_149dd6f38;
    v49 = ~v44 & v43;
    if (v47->f0x12320_64 != v48) {
        v47->f0x12320_64 = v48;
        v47->f0x12522_8 = v47->f0x12522_8 | 0x80;
    }
    v50 = v49 << 24;
    v51 = f32_round_trunc(v45);
    v52 = f32_round_trunc(v46);
    if (v47->f0x1237d_8 != 5) {
        v47->f0x1237d_8 = 5;
        v47->f0x12520_64 = ((uint32_t)(v47->f0x123fd_8 != 5) << 18) | (v47->f0x12520_64 & 0xfffffffffffbffff);
    }
    v53 = v52 * 0.9546296f;
    v54 = v51 * 0.020833334f;
    v55 = v47->f0x12190_32;
    v56 = (float)(int64_t)(uint64_t)(uint32_t)v31;
    v57 = v50 + 0xa6a8ac;
    v58 = v55 << 2;
    *(uint32_u *)(g_149ab3b80 + v58) = 1;
    *(uint32_u *)(g_149ab3be0 + v58) = 8;
    v47->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v55 << 3)) = ((uint64_u)(sub_14517a290(v47, 8, 24, g_149ab3bb0 + v58)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v59 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v60 = v56 * 0.01f;
    v61 = v52 * 0.9638889f;
    v62 = v51 * 0.9791667f;
    v63 = ((uint64_t)v59->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v64 = ((struct s_142257e80_60 *)(*(ptr_u *)v63));
    *(ptr_u *)v63 = ((char *)((void *)v64)) + 24;
    v64->f0x0_f32 = v54;
    v64->f0x4_f32 = v53;
    v64->f0x8_32 = 0;
    v64->f0xc_32 = v57;
    v64->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v59 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v65 = ((uint64_t)v59->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v66 = ((struct s_142257e80_60 *)(*(ptr_u *)v65));
    *(ptr_u *)v65 = ((char *)((void *)v66)) + 24;
    v66->f0x0_f32 = v54;
    v66->f0x4_f32 = v61;
    v66->f0x8_32 = 0;
    v66->f0xc_32 = v57;
    v66->f0x10_64 = 0;
    v67 = f32_max_x86(v60 * v62, v54);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v59 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v68 = ((uint64_t)v59->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v69 = ((struct s_142257e80_60 *)(*(ptr_u *)v68));
    *(ptr_u *)v68 = ((char *)((void *)v69)) + 24;
    v69->f0x0_f32 = v67;
    v69->f0x4_f32 = v53;
    v69->f0x8_32 = 0;
    v69->f0xc_32 = v57;
    v69->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v59 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v70 = v50 | 0x372e38;
    v71 = ((uint64_t)v59->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v72 = ((struct s_142257e80_60 *)(*(ptr_u *)v71));
    *(ptr_u *)v71 = ((char *)((void *)v72)) + 24;
    v72->f0x0_f32 = v67;
    v72->f0x4_f32 = v61;
    v72->f0x8_32 = 0;
    v72->f0xc_32 = v57;
    v72->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v59 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v73 = ((uint64_t)v59->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v74 = ((struct s_142257e80_60 *)(*(ptr_u *)v73));
    *(ptr_u *)v73 = ((char *)((void *)v74)) + 24;
    v74->f0x0_f32 = v67;
    v74->f0x4_f32 = v53;
    v74->f0x8_32 = 0;
    v74->f0xc_32 = v70;
    v74->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v59 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v75 = ((uint64_t)v59->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v76 = ((struct s_142257e80_60 *)(*(ptr_u *)v75));
    *(ptr_u *)v75 = ((char *)((void *)v76)) + 24;
    v76->f0x0_f32 = v67;
    v76->f0x4_f32 = v61;
    v76->f0x8_32 = 0;
    v76->f0xc_32 = v70;
    v76->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v59 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v77 = ((uint64_t)v59->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v78 = ((struct s_142257e80_60 *)(*(ptr_u *)v77));
    *(ptr_u *)v77 = ((char *)((void *)v78)) + 24;
    v78->f0x0_f32 = v62;
    v78->f0x4_f32 = v53;
    v78->f0x8_32 = 0;
    v78->f0xc_32 = v70;
    v78->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v59 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v79 = ((uint64_t)v59->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v80 = ((struct s_142257e80_60 *)(*(ptr_u *)v79));
    *(ptr_u *)v79 = ((char *)((void *)v80)) + 24;
    v80->f0x0_f32 = v62;
    v80->f0x4_f32 = v61;
    v80->f0x8_32 = 0;
    v80->f0xc_32 = v70;
    v80->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v59 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v81 = (uint64_t)v59->f0x12190_32 << 2;
    sub_144f54050(v59, *(uint32_u *)(g_149ab3be0 + v81), ((void *)(*(uint32_u *)(g_149ab3b80 + v81))), *(uint32_u *)(g_149ab3bb0 + v81));
    if (__builtin_expect(!!((*(uint32_u *)v59->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v59) != 0) {
            v82 = (void *)v59->f0x12198_64;
            while ((*(uint32_u *)v82 & 0xe000000) != 0x2000000) {
                sub_140037a50(v82, 0, 1);
            }
            sub_140056cb0(v59, __noarg, __noarg);
        }
    }
    sub_14517a220(v59);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v83 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v84 = (struct s_142257e80_77 *)v83->f0x12748_64;
    if (v84 != NULL) {
        v85 = v84->f0xa_8;
        if ((v85 & 0xf) != 0) {
            if (__builtin_expect(!!((v85 & 1) != 0), 0)) {
                v86 = v83->f0x12750_8;
                if (v83->f0x1236c_8 != v86) {
                    v83->f0x1236c_8 = v86;
                    v87 = v83->f0x12520_64;
                    if (__builtin_expect(!!(v83->f0x123ec_8 == v86), 0)) {
                        v88 = v87 & 0xfffffffffff7ffff;
                    } else {
                        v88 = v87 | 0x80000;
                    }
                    v83->f0x12520_64 = v88;
                }
            }
            if ((v85 & 2) != 0) {
                v89 = v83->f0x12752_16;
                if (v83->f0x1236e_16 != v89) {
                    v83->f0x1236e_16 = v89;
                    v90 = v83->f0x12520_64;
                    if (__builtin_expect(!!(v83->f0x123ee_16 == v89), 0)) {
                        v91 = v90 & 0xffffffffffefffff;
                    } else {
                        v91 = v90 | 0x100000;
                    }
                    v83->f0x12520_64 = v91;
                }
            }
            if (__builtin_expect(!!((v85 & 8) != 0), 1)) {
                v92 = v83->f0x12758_32;
                if (v83->f0x12368_32 != v92) {
                    v83->f0x12368_32 = v92;
                    v93 = v83->f0x12520_64;
                    if (__builtin_expect(!!(v83->f0x123e8_32 == v92), 0)) {
                        v94 = v93 & 0xfffffffffdffffff;
                    } else {
                        v94 = v93 | 0x2000000;
                    }
                    v83->f0x12520_64 = v94;
                }
            }
            if ((v85 & 4) != 0) {
                v95 = v83->f0x12754_16;
                if (v83->f0x12378_16 != v95) {
                    v83->f0x12378_16 = v95;
                    v83->f0x12522_8 = v83->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v83->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v83 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    if (v83->f0x1237c_8 == 1) {
        v83->f0x1237c_8 = 0;
    }
    sub_1450a6f50();
    v1 = sub_14011fd60();
    return v1;
}

void sub_142258c70(void)
{
    uint8_t local_28[32];

    if ((*(uint64_u *)&g_147453ef8 | *(uint64_u *)&g_147453ee8) != 0) {
        *(v256_u *)local_28 = *(v256_u *)&g_147453ee8;
        sub_141b507a0(((struct s_140014c50_0 *)(local_28)));
        sub_1423ca960(0);
        *(uint64_u *)&g_147453ee8 = 0;
        *(uint64_u *)&g_147453ef8 = 0;
    }
    return;
}

void sub_142258cc0(void)
{
    struct s_142258cc0_32 *v1;
    uint64_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_30[37];

    if (*(uint64_u *)&g_147453f10 == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_1424987e0)("xg:/xbs_splash.png", 0,   &v1);
        if (v1 != NULL) {
            v2 = v1->f0x24_32;
            *(uint64_u *)local_30 = v1->f0x18_64;
            *(uint64_u *)&local_30[8] = v2;
            *(uint128_u *)&local_30[16] = 0;
            *(uint64_u *)&local_30[29] = 0;
            local_48 = 0;
            local_58 = 0;
            *(uint64_u *)&g_147453f10 = sub_145204e60(0, ((struct s_140164db0_1 *)(((char *)((void *)v1)) + 8)), 0, 2, ((uint64_t)(local_30)), 8, 0, ((uint64_t)(&local_48)), __unset(stack_48), __unset(stack_50));
            ((struct class_1465f4440 *)((struct class_1465f4440 *)v1))->vf2();
        }
    }
    return;
}

void sub_142258d70(void)
{
    struct s_144fb0380_0 *v1;

    v1 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_147453f10));
    if (v1 != NULL) {
        sub_144fb0380(v1);
        *(uint64_u *)&g_147453f10 = 0;
    }
    return;
}

void sub_142258da0(void)
{
    sub_14592c3e0(1); return;
}

void sub_142258db0(void)
{
    uint8_t local_28[32];

    sub_142258de0();
    *(v256_u *)local_28 = *(v256_u *)&g_147453ee8;
    sub_141b507a0(((struct s_140014c50_0 *)(local_28)));
    sub_1423ca960(0); return;
}

void sub_142258de0(void)
{
    uint8_t v1;

    *(uint8_t *)&g_147453ed5 = 0;
    v1 = *(uint8_t *)&g_147453ed4;
    if (v1 != 1) {
        return;
    }
    sub_1401784d0(((void *)(*(uint64_u *)&g_147453ed8))); return;
}

int32_t sub_142258e00(void)
{
    return *(uint32_u *)&g_147453ed0;
}

void sub_142258e10(void)
{
    uint8_t v1;
    void *v2;

    v1 = *(uint8_t *)&g_1478aeed8;
    *(uint8_t *)&g_1478aeed8 = v1 + 1;
    if (v1 == 255 || (*(uint8_t *)&g_1478aeed9 & 1) != 0) {
        return;
    }
    sub_144ec8b40();
    v2 = (void *)sub_14011f820();
    sub_1422de2b0(v2); return;
}

void sub_142258e50(void)
{
    uint8_t v1;
    void *v2;

    v1 = *(uint8_t *)&g_1478aeed8;
    if (v1 != 0) {
        *(uint8_t *)&g_1478aeed8 = v1 - 1;
        if (v1 != 1 && (*(uint8_t *)&g_1478aeed9 & 1) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_144f862d0() == 0) {
        return;
    }
    sub_144ec8b40();
    v2 = (void *)sub_14011f820();
    sub_1422de2d0(v2); return;
}

void sub_142258ea0(uint8_t a1)
{
    *(uint8_t *)&g_1478aeed9 = a1;
    return;
}

uint64_t sub_142258eb0(void)
{
    if (*(uint8_t *)&g_147665ca0 == 1) {
        return ((uint64_t)(sub_142257300()));
    }
    return 0;
}
