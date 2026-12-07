#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14275b420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2eb0.h"
#include "americas/src/sub_story/game/script/script_140810e20.h"
#include "americas/src/sub_story/game/system/system_1409d8e70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b26860.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/streaming/streaming_140c69130.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/system/system_140f3de40.h"
#include "americas/src/sub_story/game/audio/audio_1410d6220.h"
#include "americas/src/sub_story/game/renderer/renderer_14157fab0.h"
#include "americas/src/sub_story/game/script/script_141702e30.h"
#include "americas/src/sub_story/game/scene/scene_141744930.h"
#include "americas/src/sub_story/game/text/text_1418aa840.h"
#include "americas/src/sub_story/game/stats/stats_1418b7760.h"
#include "americas/src/sub_story/game/control/control_141a24810.h"
#include "americas/src/sub_story/game/renderer/renderer_141a24890.h"
#include "americas/src/sub_story/game/network/network_141a68320.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56d90.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/stats/stats_141ca8d40.h"
#include "americas/src/sub_story/game/audio/audio_141cbc2d0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d456a0.h"
#include "americas/src/sub_story/game/stats/stats_141d77ae0.h"
#include "americas/src/sub_story/game/script/script_141dc36e0.h"
#include "americas/src/sub_story/game/peds/peds_141dde200.h"
#include "americas/src/sub_story/game/network/network_141de49f0.h"
#include "americas/src/sub_story/game/network/network_141df12e0.h"
#include "americas/src/sub_story/game/network/network_141df1520.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f260.h"
#include "americas/src/sub_story/game/renderer/renderer_141fa4f70.h"
#include "americas/src/sub_story/game/audio/audio_1420cd0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/animation/animation_142279830.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256f930.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d130.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/audio/audio_1427202f0.h"
#include "americas/src/sub_story/game/task/ai_14275b000.h"
#include "americas/src/sub_story/game/task/ai_142bf11b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142bf19f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0e9d0.h"
#include "americas/src/sub_story/game/physics/physics_142c8c530.h"
#include "americas/src/sub_story/game/scene/scene_142e61740.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/task/ai_142e7ebd0.h"
#include "americas/src/sub_story/game/audio/audio_1431b5bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_1433eaab0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435ddc40.h"
#include "americas/src/sub_story/game/physics/physics_1438d7940.h"
#include "americas/src/sub_story/game/task/ai_143a6b1b0.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/stats/stats_143b784e0.h"
#include "americas/src/sub_story/game/physics/physics_143ba2d00.h"
#include "americas/src/sub_story/game/network/network_1441af5d0.h"
#include "americas/src/sub_story/game/audio/audio_1443422d0.h"
#include "americas/src/sub_story/game/text/text_14439d360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"
#include "americas/src/sub_story/game/network/network_14553d6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455500c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145552540.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14572a3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457eed50.h"
#include "americas/src/sub_story/game/frontend/frontend_145809a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a3fa0.h"
#include "americas/src/sub_story/game/audio/audio_1458f2410.h"
#include "americas/src/sub_story/game/text/text_145996630.h"
#include "americas/src/sub_story/game/script/script_1459a19b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ceeb0.h"
#include "americas/src/sub_story/game/peds/peds_1459d3a00.h"
#include "americas/src/sub_story/game/streaming/streaming_145a11fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12080.h"
#include "americas/src/sub_story/game/streaming/streaming_145a14640.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1d650.h"
#include "americas/src/sub_story/game/frontend/frontend_145a24d40.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2e620.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41850.h"
#include "americas/src/sub_story/game/renderer/renderer_145a418e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41970.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145a41bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a61190.h"
#include "americas/src/sub_story/game/task/ai_145a638f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a87e80.h"
#include "americas/src/sub_story/game/streaming/streaming_145a89600.h"
#include "americas/src/sub_story/game/system/system_145a8a750.h"
#include "americas/src/sub_story/game/task/ai_145a902a0.h"
#include "americas/src/sub_story/game/task/ai_145a95560.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa2720.h"
#include "americas/src/sub_story/game/network/network_145af6620.h"
#include "americas/src/sub_story/game/network/network_145af97f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145afbb20.h"
#include "americas/src/sub_story/game/renderer/renderer_145aff720.h"
#include "americas/src/sub_story/game/renderer/renderer_145b06860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b190c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b21420.h"
#include "americas/src/sub_story/game/renderer/renderer_145b29570.h"
#include "americas/src/sub_story/game/system/system_145b31cf0.h"
#include "americas/src/sub_story/game/system/system_145b32290.h"
#include "americas/src/sub_story/game/animation/animation_145b404b0.h"
#include "americas/src/sub_story/game/animation/animation_145b408a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6a490.h"
#include "americas/src/sub_story/game/weapons/weapons_145b6c620.h"
#include "americas/src/sub_story/game/peds/peds_145b72a70.h"
#include "americas/src/sub_story/game/network/network_145b84a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145b869c0.h"
#include "americas/src/sub_story/game/peds/peds_145b97600.h"
#include "americas/src/sub_story/game/physics/physics_145ba5ac0.h"
#include "americas/src/sub_story/game/system/system_145ba93e0.h"
#include "americas/src/sub_story/game/animation/animation_145bac980.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb5d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb6aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc6b40.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3ff0.h"
#include "americas/src/sub_story/game/scene/scene_145bd5e60.h"
#include "americas/src/sub_story/game/scene/scene_145bdbce0.h"
#include "americas/src/sub_story/game/animation/animation_145bded40.h"
#include "americas/src/sub_story/game/animation/animation_145be06f0.h"
#include "americas/src/sub_story/game/animation/animation_145be5fb0.h"
#include "americas/src/sub_story/game/animation/animation_145be8930.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf62f0.h"
#include "americas/src/sub_story/game/audio/audio_145bfd8b0.h"
#include "americas/src/sub_story/game/task/ai_145c631b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad530.h"
#include "americas/src/sub_story/game/audio/audio_145cadd30.h"
#include "americas/src/sub_story/game/audio/audio_145cafff0.h"
#include "americas/src/sub_story/game/peds/peds_145ccaec0.h"
#include "americas/src/sub_story/game/peds/peds_145ccbf10.h"
#include "americas/src/sub_story/game/system/system_145cd06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cf4830.h"
#include "americas/src/sub_story/game/scene/scene_145d9c630.h"
#include "americas/src/sub_story/game/task/ai_145da9b00.h"
#include "americas/src/sub_story/game/network/network_145dabf90.h"
#include "americas/src/sub_story/game/network/network_145decbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ebad20.h"
#include "americas/src/sub_story/game/peds/peds_145ebbb20.h"
#include "americas/src/sub_story/game/peds/peds_145ebbb60.h"
#include "americas/src/sub_story/game/animation/animation_145ec4cf0.h"
#include "americas/src/sub_story/game/network/network_145ec4f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2c70.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"

void sub_14275b420(void)
{
    uint8_t local_8[8];

    sub_144daa2b0(local_8);
    sub_145ebbb20();
    sub_1410d6590();
    sub_14275b000(((struct s_140003fc0_0 *)(&g_1477e6ee8)));
    sub_1410d6590();
    sub_141dc36e0();
    sub_142279830();
    sub_1410d6590();
    return;
}

void *sub_14275b460(void *a1)
{
    void *v1;
    uint64_t v2;
    struct s_14275b460_35 *v3;
    uint32_t v4;

    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = ((struct s_140001830_35 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        v3 = ((struct s_140001830_35 *)(((char *)(v1)) + 104));
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140001830_35 *)(*(ptr_u *)v2));
    }
    v4 = (uint32_t)v3->f0x10_64 & 0x100000;
    *(uint8_t *)a1 = (uint8_t)(v4 >> 20);
    if (v4 != 0) {
        sub_144ec6720();
    }
    return a1;
}

void sub_14275b510(void)
{
    sub_14157fab0();
    sub_141d77ae0(); return;
}

void sub_14275b530(void)
{
    sub_14275b550();
    sub_14275b690(); return;
}

void sub_14275b550(void)
{
    struct s_14275b550_32 *v1;
    uint32_t v2, v4, v8, v10, v12, v13, v15;
    uint64_t v3, v7;
    struct s_14275b550_33 *v5, *v14;
    void *v6, *v9;
    struct s_14275b550_35 *v11;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000035;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14157fab0_33 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 53) {
            v5 = ((struct s_14157fab0_33 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    v8 = v5->f0x94_32;
    if (v8 == -1) {
        return;
    }
    v9 = ((char *)((void *)v5)) + 148;
    v10 = v8;
    do {
        if (v5->f0xa1_8 == 0) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1492e0fb8 + 8))(&g_1492e0fb8, v5);
            v10 = *(uint32_u *)v9;
        }
        v11 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v12 = v11->f0x4_32;
        v13 = v10 + 1;
        for (;;) {
            if (v13 >= v12) {
                v5 = ((struct s_14157fab0_33 *)(((char *)((void *)v11)) + 96));
                break;
            }
            v14 = (struct s_14275b550_33 *)(v11->f0x8_64 + (uint64_t)v13 * 192);
            if (v14->f0x90_32 == v5->f0x90_32) {
                v5 = v14;
                break;
            }
            v13 = v13 + 1;
        }
        v15 = v5->f0x94_32;
        v9 = ((char *)((void *)v5)) + 148;
        v10 = v15;
    } while (v10 != -1);
    return;
}

void sub_14275b690(void)
{
    struct s_14275b690_32 *v1;
    uint32_t v2, v4, v8, v10, v12, v13, v15;
    uint64_t v3, v7;
    struct s_14275b690_33 *v5, *v14;
    void *v6, *v9;
    struct s_14275b690_34 *v11;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000240;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14157fab0_33 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 576) {
            v5 = ((struct s_14157fab0_33 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    v8 = v5->f0x94_32;
    if (v8 == -1) {
        return;
    }
    v9 = ((char *)((void *)v5)) + 148;
    v10 = v8;
    do {
        if (v5->f0xa1_8 == 0) {
            sub_142e61740(v5);
            v10 = *(uint32_u *)v9;
        }
        v11 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v12 = v11->f0x4_32;
        v13 = v10 + 1;
        for (;;) {
            if (v13 >= v12) {
                v5 = ((struct s_14157fab0_33 *)(((char *)((void *)v11)) + 96));
                break;
            }
            v14 = (struct s_14275b690_33 *)(v11->f0x8_64 + (uint64_t)v13 * 192);
            if (v14->f0x90_32 == v5->f0x90_32) {
                v5 = v14;
                break;
            }
            v13 = v13 + 1;
        }
        v15 = v5->f0x94_32;
        v9 = ((char *)((void *)v5)) + 148;
        v10 = v15;
    } while (v10 != -1);
    return;
}

void sub_14275b7c0(void)
{
    sub_145ba93e0(); return;
}

void sub_14275b7d0(void)
{
    struct s_14275b7d0_32 *v1;
    uint32_t v2, v4, v8, v9, v12, v13, v15;
    uint64_t v3, v7;
    struct s_14275b7d0_33 *v5, *v14;
    void *v6, *v10;
    struct s_14275b7d0_34 *v11;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000002e;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14157fab0_33 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 46) {
            v5 = ((struct s_14157fab0_33 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    v8 = v5->f0x94_32;
    if (v8 == -1) {
        return;
    }
    v9 = v8;
    v10 = ((char *)((void *)v5)) + 148;
    do {
        if (v5->f0xa1_8 == 0) {
            sub_145bd3ff0(v5);
            v9 = *(uint32_u *)v10;
        }
        v11 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v12 = v11->f0x4_32;
        v13 = v9 + 1;
        for (;;) {
            if (v13 >= v12) {
                v5 = ((struct s_14157fab0_33 *)(((char *)((void *)v11)) + 96));
                break;
            }
            v14 = (struct s_14275b7d0_33 *)(v11->f0x8_64 + (uint64_t)v13 * 192);
            if (v14->f0x90_32 == v5->f0x90_32) {
                v5 = v14;
                break;
            }
            v13 = v13 + 1;
        }
        v15 = v5->f0x94_32;
        v9 = v15;
        v10 = ((char *)((void *)v5)) + 148;
    } while (v9 != -1);
    return;
}

void sub_14275b900(void)
{
    struct s_14275b900_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275b900_33 *v5, *v11;
    void *v6;
    struct s_14275b900_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000032;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 50) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_1459ceeb0(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275b900_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275ba10(void)
{
    struct s_14275ba10_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275ba10_33 *v5, *v11;
    void *v6;
    struct s_14275ba10_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000117;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 279) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145b6a490(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275ba10_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275bb30(void)
{
    struct s_14275bb30_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275bb30_33 *v5, *v11;
    void *v6;
    struct s_14275bb30_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000002d;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 45) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145bded40(((void *)(*(uint64_u *)&g_14a9ec930)), ((uint64_t)(v5)));
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275bb30_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275bc50(void)
{
    struct s_14275bc50_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275bc50_33 *v5, *v11;
    void *v6;
    struct s_14275bc50_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000cb;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 203) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_142e7ebd0(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275bc50_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275bd70(void)
{
    struct s_14275bd70_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275bd70_33 *v5, *v11;
    void *v6;
    struct s_14275bd70_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145b190c0();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000079;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 121) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_142bf19f0(((struct s_142bf19f0_0 *)(*(uint64_u *)&g_147c18330)), v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275bd70_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275be90(void)
{
    struct s_14275be90_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275be90_33 *v5, *v11;
    void *v6;
    struct s_14275be90_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000002c;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 44) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145afbb20(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275be90_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275bfa0(void)
{
    struct s_14275bfa0_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275bfa0_33 *v5, *v11;
    void *v6;
    struct s_14275bfa0_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001d1;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 465) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145a902a0(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275bfa0_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275c0c0(void)
{
    struct s_14275c0c0_32 *v1;
    uint32_t v2, v4, v8, v10, v12, v13, v15;
    uint64_t v3, v7;
    struct s_14275c0c0_33 *v5, *v14;
    void *v6, *v9;
    struct s_14275c0c0_35 *v11;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000034;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14157fab0_33 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 52) {
            v5 = ((struct s_14157fab0_33 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    v8 = v5->f0x94_32;
    if (v8 == -1) {
        return;
    }
    v9 = ((char *)((void *)v5)) + 148;
    v10 = v8;
    do {
        if (v5->f0xa1_8 == 0) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149299378 + 8))(&g_149299378, v5);
            v10 = *(uint32_u *)v9;
        }
        v11 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v12 = v11->f0x4_32;
        v13 = v10 + 1;
        for (;;) {
            if (v13 >= v12) {
                v5 = ((struct s_14157fab0_33 *)(((char *)((void *)v11)) + 96));
                break;
            }
            v14 = (struct s_14275c0c0_33 *)(v11->f0x8_64 + (uint64_t)v13 * 192);
            if (v14->f0x90_32 == v5->f0x90_32) {
                v5 = v14;
                break;
            }
            v13 = v13 + 1;
        }
        v15 = v5->f0x94_32;
        v9 = ((char *)((void *)v5)) + 148;
        v10 = v15;
    } while (v10 != -1);
    return;
}

void sub_14275c200(void)
{
    struct s_14275c200_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275c200_33 *v5, *v11;
    void *v6;
    struct s_14275c200_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000036;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 54) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_1458a3fa0(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275c200_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275c310(void)
{
    struct s_14275c310_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275c310_33 *v5, *v11;
    void *v6;
    struct s_14275c310_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000024d;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 589) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145b32290(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275c310_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275c430(void)
{
    struct s_14275c430_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275c430_33 *v5, *v11;
    void *v6;
    struct s_14275c430_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001f7;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 503) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145bb5d30(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275c430_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275c550(void)
{
    struct s_14275c550_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275c550_33 *v5, *v11;
    void *v6;
    struct s_14275c550_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001f8;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 504) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145a638f0(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275c550_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275c670(void)
{
    struct s_14275c670_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275c670_33 *v5, *v11;
    void *v6;
    struct s_14275c670_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001f9;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 505) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145af97f0(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275c670_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275c790(void)
{
    struct s_14275c790_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275c790_33 *v5, *v11;
    void *v6;
    struct s_14275c790_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000145;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 325) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145b72a70(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275c790_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275c8b0(void)
{
    struct s_14275c8b0_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275c8b0_33 *v5, *v11;
    void *v6;
    struct s_14275c8b0_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000012d;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 301) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145996630(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275c8b0_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275c9d0(void)
{
    struct s_14275c9d0_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275c9d0_33 *v5, *v11;
    void *v6;
    struct s_14275c9d0_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000012e;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 302) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145bdbce0(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275c9d0_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275caf0(void)
{
    struct s_14275caf0_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275caf0_33 *v5, *v11;
    void *v6;
    struct s_14275caf0_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001d0;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 464) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145a14640(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275caf0_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275cc10(void)
{
    struct s_14275cc10_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275cc10_33 *v5, *v11;
    void *v6;
    struct s_14275cc10_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000012f;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 303) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145aff720(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275cc10_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275cd30(void)
{
    struct s_14275cd30_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275cd30_33 *v5, *v11;
    void *v6;
    struct s_14275cd30_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000130;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 304) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145b31cf0(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275cd30_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275ce50(void)
{
    struct s_14275ce50_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275ce50_33 *v5, *v11;
    void *v6;
    struct s_14275ce50_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000132;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 306) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145af6620(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275ce50_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275cf70(void)
{
    struct s_14275cf70_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275cf70_33 *v5, *v11;
    void *v6;
    struct s_14275cf70_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000146;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 326) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145bb6aa0(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275cf70_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275d090(void)
{
    struct s_14275d090_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275d090_33 *v5, *v11;
    void *v6;
    struct s_14275d090_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000131;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 305) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145aa2720(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275d090_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275d1b0(void)
{
    sub_1431b5d70(); return;
}

void sub_14275d1c0(void)
{
    sub_1431b5f80(); return;
}

void sub_14275d1d0(void)
{
    struct s_14275d1d0_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275d1d0_33 *v5, *v11;
    void *v6;
    struct s_14275d1d0_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000037;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 55) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_1459d3a00(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275d1d0_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275d2e0(void)
{
    struct s_14275d2e0_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275d2e0_33 *v5, *v11;
    void *v6;
    struct s_14275d2e0_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000038;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 56) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145a89600(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275d2e0_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275d3f0(void)
{
    struct s_14275d3f0_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275d3f0_33 *v5, *v11;
    void *v6;
    struct s_14275d3f0_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000076;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 118) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_1457eed50(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275d3f0_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275d500(void)
{
    struct s_14275d500_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275d500_33 *v5, *v11;
    void *v6;
    struct s_14275d500_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000049;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 73) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145a95560(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275d500_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275d610(void)
{
    struct s_14275d610_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275d610_33 *v5, *v11;
    void *v6;
    struct s_14275d610_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000004a;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 74) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145b6c620(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275d610_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275d720(void)
{
    struct s_14275d720_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275d720_33 *v5, *v11;
    void *v6;
    struct s_14275d720_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000004b;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 75) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145a87e80(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275d720_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275d830(void)
{
    struct s_14275d830_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275d830_33 *v5, *v11;
    void *v6;
    struct s_14275d830_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145cf4830();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000c2;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 194) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_142bf12c0(((struct s_142bf12c0_0 *)(*(uint64_u *)&g_147c21ab0)), ((uint64_t)(v5)));
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275d830_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275d950(void)
{
    struct s_14275d950_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275d950_33 *v5, *v11;
    void *v6;
    struct s_14275d950_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000000c3;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 195) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145bd5e60(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275d950_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275da70(void)
{
    struct s_14275da70_32 *v1;
    uint32_t v2, v4, v8, v10, v12, v13, v15;
    uint64_t v3, v7;
    struct s_14275da70_33 *v5, *v14;
    void *v6, *v9;
    struct s_14275da70_34 *v11;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000004c;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14157fab0_33 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 76) {
            v5 = ((struct s_14157fab0_33 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    v8 = v5->f0x94_32;
    if (v8 == -1) {
        return;
    }
    v9 = ((char *)((void *)v5)) + 148;
    v10 = v8;
    do {
        if (v5->f0xa1_8 == 0) {
            sub_145b06860(v5);
            v10 = *(uint32_u *)v9;
        }
        v11 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v12 = v11->f0x4_32;
        v13 = v10 + 1;
        for (;;) {
            if (v13 >= v12) {
                v5 = ((struct s_14157fab0_33 *)(((char *)((void *)v11)) + 96));
                break;
            }
            v14 = (struct s_14275da70_33 *)(v11->f0x8_64 + (uint64_t)v13 * 192);
            if (v14->f0x90_32 == v5->f0x90_32) {
                v5 = v14;
                break;
            }
            v13 = v13 + 1;
        }
        v15 = v5->f0x94_32;
        v9 = ((char *)((void *)v5)) + 148;
        v10 = v15;
    } while (v10 != -1);
    return;
}

void sub_14275dba0(void)
{
    struct s_14275dba0_32 *v1;
    uint32_t v2, v4, v8, v10, v12, v13, v15;
    uint64_t v3, v7;
    struct s_14275dba0_33 *v5, *v14;
    void *v6, *v9;
    struct s_14275dba0_34 *v11;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000004d;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14157fab0_33 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 77) {
            v5 = ((struct s_14157fab0_33 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    v8 = v5->f0x94_32;
    if (v8 == -1) {
        return;
    }
    v9 = ((char *)((void *)v5)) + 148;
    v10 = v8;
    do {
        if (v5->f0xa1_8 == 0) {
            sub_145b408a0(v5);
            v10 = *(uint32_u *)v9;
        }
        v11 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v12 = v11->f0x4_32;
        v13 = v10 + 1;
        for (;;) {
            if (v13 >= v12) {
                v5 = ((struct s_14157fab0_33 *)(((char *)((void *)v11)) + 96));
                break;
            }
            v14 = (struct s_14275dba0_33 *)(v11->f0x8_64 + (uint64_t)v13 * 192);
            if (v14->f0x90_32 == v5->f0x90_32) {
                v5 = v14;
                break;
            }
            v13 = v13 + 1;
        }
        v15 = v5->f0x94_32;
        v9 = ((char *)((void *)v5)) + 148;
        v10 = v15;
    } while (v10 != -1);
    return;
}

void sub_14275dcd0(void)
{
    ((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_14439d360();
    ((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_1420cd0b0(); return;
}

void sub_14275dcf0(void)
{
    sub_1433eaae0(*(uint64_u *)&g_14ab5d000); return;
}

void sub_14275dd00(void)
{
    sub_145c631b0(((struct s_141ec3a30_34 *)(*(uint64_u *)&g_149fd6750))); return;
}

void sub_14275dd10(void)
{
    sub_1441af5d0(); return;
}

void sub_14275dd20(void)
{
    struct s_14275dd20_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_14275dd20_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001f2;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 498) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v5->f0x94_32 != -1) {
        sub_145a12080(v5); return;
    }
    return;
}

uint64_t sub_14275de00(void)
{
    struct s_14275de00_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v8;
    struct s_14275de00_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001f3;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 499) {
            v5 = ((struct s_140061300_0 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_58,   &v8);
    if (v5->f0x94_32 != -1) {
        return sub_145a11fc0(v5);
    }
    return v8;
}

void sub_14275dee0(void)
{
    ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_145bf6340();
    ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_141df12e0(); return;
}

void sub_14275df00(void)
{
    ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_141df1520();
    ((struct class_146527878 *)(*(uint64_u *)&g_1492e3560))->sub_145552540(); return;
}

void sub_14275df20(void)
{
    struct s_14275df20_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275df20_33 *v5, *v11;
    void *v6;
    struct s_14275df20_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000141;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 321) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
        if (v5->f0x94_32 == -1) break;
        sub_143ba2d00(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) {
                v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
                break;
            }
            v11 = (struct s_14275df20_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                break;
            }
            v10 = v10 + 1;
        }
        sub_1410d6590();
    }
    return;
}

void sub_14275e040(void)
{
    struct s_14275e040_32 *v1;
    uint32_t v2, v4, v9, v10;
    uint64_t v3, v7;
    struct s_14275e040_33 *v5, *v11;
    void *v6;
    struct s_14275e040_34 *v8;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000164;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 356) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b6:
        if (v5->f0x94_32 == -1) break;
        sub_145a8a750(v5);
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v9 = v8->f0x4_32;
        v10 = v5->f0x94_32 + 1;
        for (;;) {
            if (v10 >= v9) break;
            v11 = (struct s_14275e040_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
            if (v11->f0x90_32 == v5->f0x90_32) {
                v5 = v11;
                goto continue_b6;
            }
            v10 = v10 + 1;
        }
        v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
    }
    return;
}

void sub_14275e160(void)
{
    sub_14266d130(); return;
}

uint64_t sub_14275e170(void)
{
    return sub_143b784e0();
}

void sub_14275e180(void)
{
    sub_143b35130(); return;
}

void sub_14275e190(void)
{
    struct s_14275e190_32 *v1;
    uint32_t v2, v4, v9, v10, v12, v14, v19, v20, v22, v24, v29, v30, v32, v34, v39, v40, v42, v44, v49,
        v50, v52, v54, v59, v60, v62, v64, v69, v70, v72, v74, v79, v80, v82, v84, v89, v90, v92, v94,
        v99, v100;
    uint64_t v3, v7, v13, v17, v23, v27, v33, v37, v43, v47, v53, v57, v63, v67, v73, v77, v83, v87, v93,
        v97;
    struct s_14275e190_33 *v5, *v11;
    void *v6, *v16, *v26, *v36, *v46, *v56, *v66, *v76, *v86, *v96;
    struct s_14275e190_34 *v8;
    struct s_14275e190_35 *v15, *v21;
    struct s_14275e190_36 *v18;
    struct s_14275e190_37 *v25, *v31;
    struct s_14275e190_38 *v28;
    struct s_14275e190_39 *v35, *v41;
    struct s_14275e190_40 *v38;
    struct s_14275e190_41 *v45, *v51;
    struct s_14275e190_42 *v48;
    struct s_14275e190_43 *v55, *v61;
    struct s_14275e190_44 *v58;
    struct s_14275e190_45 *v65, *v71;
    struct s_14275e190_46 *v68;
    struct s_14275e190_47 *v75, *v81;
    struct s_14275e190_48 *v78;
    struct s_14275e190_49 *v85, *v91;
    struct s_14275e190_50 *v88;
    struct s_14275e190_51 *v95, *v101;
    struct s_14275e190_52 *v98;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000169;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 361) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v5->f0x94_32 == -1) {
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    } else {
        do {
            sub_145b869c0(v5);
            v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v9 = v8->f0x4_32;
            v10 = v5->f0x94_32 + 1;
            for (;;) {
                if (v10 >= v9) {
                    v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
                    break;
                }
                v11 = (struct s_14275e190_33 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
                if (v11->f0x90_32 == v5->f0x90_32) {
                    v5 = v11;
                    break;
                }
                v10 = v10 + 1;
            }
        } while (v5->f0x94_32 != -1);
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000016a;
    v12 = v8->f0x4_32 + 1;
    v13 = 0xffffffffffffff40;
    for (;;) {
        v14 = v12 - 1;
        if (v12 == 1) {
            v15 = ((struct s_14041bc50_35 *)(((char *)((void *)v8)) + 96));
            break;
        }
        v16 = (void *)v8->f0x8_64;
        v17 = v13 + 192;
        if (*(uint32_u *)(((char *)(v16)) + v13 + 336) == 362) {
            v15 = ((struct s_14041bc50_35 *)(((char *)(v16)) + v17));
            break;
        }
        v12 = v14;
        v13 = v17;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v15->f0x94_32 == -1) {
        v18 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    } else {
        do {
            sub_145b29570(v15);
            v18 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v19 = v18->f0x4_32;
            v20 = v15->f0x94_32 + 1;
            for (;;) {
                if (v20 >= v19) {
                    v15 = ((struct s_14041bc50_35 *)(((char *)((void *)v18)) + 96));
                    break;
                }
                v21 = (struct s_14275e190_35 *)(v18->f0x8_64 + (uint64_t)v20 * 192);
                if (v21->f0x90_32 == v15->f0x90_32) {
                    v15 = v21;
                    break;
                }
                v20 = v20 + 1;
            }
        } while (v15->f0x94_32 != -1);
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000016b;
    v22 = v18->f0x4_32 + 1;
    v23 = 0xffffffffffffff40;
    for (;;) {
        v24 = v22 - 1;
        if (v22 == 1) {
            v25 = ((struct s_14041bc50_35 *)(((char *)((void *)v18)) + 96));
            break;
        }
        v26 = (void *)v18->f0x8_64;
        v27 = v23 + 192;
        if (*(uint32_u *)(((char *)(v26)) + v23 + 336) == 363) {
            v25 = ((struct s_14041bc50_35 *)(((char *)(v26)) + v27));
            break;
        }
        v22 = v24;
        v23 = v27;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v25->f0x94_32 == -1) {
        v28 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    } else {
        do {
            sub_145a24d40(v25);
            v28 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v29 = v28->f0x4_32;
            v30 = v25->f0x94_32 + 1;
            for (;;) {
                if (v30 >= v29) {
                    v25 = ((struct s_14041bc50_35 *)(((char *)((void *)v28)) + 96));
                    break;
                }
                v31 = (struct s_14275e190_37 *)(v28->f0x8_64 + (uint64_t)v30 * 192);
                if (v31->f0x90_32 == v25->f0x90_32) {
                    v25 = v31;
                    break;
                }
                v30 = v30 + 1;
            }
        } while (v25->f0x94_32 != -1);
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000165;
    v32 = v28->f0x4_32 + 1;
    v33 = 0xffffffffffffff40;
    for (;;) {
        v34 = v32 - 1;
        if (v32 == 1) {
            v35 = ((struct s_14041bc50_35 *)(((char *)((void *)v28)) + 96));
            break;
        }
        v36 = (void *)v28->f0x8_64;
        v37 = v33 + 192;
        if (*(uint32_u *)(((char *)(v36)) + v33 + 336) == 357) {
            v35 = ((struct s_14041bc50_35 *)(((char *)(v36)) + v37));
            break;
        }
        v32 = v34;
        v33 = v37;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v35->f0x94_32 == -1) {
        v38 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    } else {
        do {
            sub_145a41850(v35);
            v38 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v39 = v38->f0x4_32;
            v40 = v35->f0x94_32 + 1;
            for (;;) {
                if (v40 >= v39) {
                    v35 = ((struct s_14041bc50_35 *)(((char *)((void *)v38)) + 96));
                    break;
                }
                v41 = (struct s_14275e190_39 *)(v38->f0x8_64 + (uint64_t)v40 * 192);
                if (v41->f0x90_32 == v35->f0x90_32) {
                    v35 = v41;
                    break;
                }
                v40 = v40 + 1;
            }
        } while (v35->f0x94_32 != -1);
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000016c;
    v42 = v38->f0x4_32 + 1;
    v43 = 0xffffffffffffff40;
    for (;;) {
        v44 = v42 - 1;
        if (v42 == 1) {
            v45 = ((struct s_14041bc50_35 *)(((char *)((void *)v38)) + 96));
            break;
        }
        v46 = (void *)v38->f0x8_64;
        v47 = v43 + 192;
        if (*(uint32_u *)(((char *)(v46)) + v43 + 336) == 364) {
            v45 = ((struct s_14041bc50_35 *)(((char *)(v46)) + v47));
            break;
        }
        v42 = v44;
        v43 = v47;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v45->f0x94_32 == -1) {
        v48 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    } else {
        do {
            sub_145a418e0(v45);
            v48 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v49 = v48->f0x4_32;
            v50 = v45->f0x94_32 + 1;
            for (;;) {
                if (v50 >= v49) {
                    v45 = ((struct s_14041bc50_35 *)(((char *)((void *)v48)) + 96));
                    break;
                }
                v51 = (struct s_14275e190_41 *)(v48->f0x8_64 + (uint64_t)v50 * 192);
                if (v51->f0x90_32 == v45->f0x90_32) {
                    v45 = v51;
                    break;
                }
                v50 = v50 + 1;
            }
        } while (v45->f0x94_32 != -1);
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000166;
    v52 = v48->f0x4_32 + 1;
    v53 = 0xffffffffffffff40;
    for (;;) {
        v54 = v52 - 1;
        if (v52 == 1) {
            v55 = ((struct s_14041bc50_35 *)(((char *)((void *)v48)) + 96));
            break;
        }
        v56 = (void *)v48->f0x8_64;
        v57 = v53 + 192;
        if (*(uint32_u *)(((char *)(v56)) + v53 + 336) == 358) {
            v55 = ((struct s_14041bc50_35 *)(((char *)(v56)) + v57));
            break;
        }
        v52 = v54;
        v53 = v57;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v55->f0x94_32 == -1) {
        v58 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    } else {
        do {
            sub_145a41970(v55);
            v58 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v59 = v58->f0x4_32;
            v60 = v55->f0x94_32 + 1;
            for (;;) {
                if (v60 >= v59) {
                    v55 = ((struct s_14041bc50_35 *)(((char *)((void *)v58)) + 96));
                    break;
                }
                v61 = (struct s_14275e190_43 *)(v58->f0x8_64 + (uint64_t)v60 * 192);
                if (v61->f0x90_32 == v55->f0x90_32) {
                    v55 = v61;
                    break;
                }
                v60 = v60 + 1;
            }
        } while (v55->f0x94_32 != -1);
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000168;
    v62 = v58->f0x4_32 + 1;
    v63 = 0xffffffffffffff40;
    for (;;) {
        v64 = v62 - 1;
        if (v62 == 1) {
            v65 = ((struct s_14041bc50_35 *)(((char *)((void *)v58)) + 96));
            break;
        }
        v66 = (void *)v58->f0x8_64;
        v67 = v63 + 192;
        if (*(uint32_u *)(((char *)(v66)) + v63 + 336) == 360) {
            v65 = ((struct s_14041bc50_35 *)(((char *)(v66)) + v67));
            break;
        }
        v62 = v64;
        v63 = v67;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v65->f0x94_32 == -1) {
        v68 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    } else {
        do {
            sub_145a41a90(v65);
            v68 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v69 = v68->f0x4_32;
            v70 = v65->f0x94_32 + 1;
            for (;;) {
                if (v70 >= v69) {
                    v65 = ((struct s_14041bc50_35 *)(((char *)((void *)v68)) + 96));
                    break;
                }
                v71 = (struct s_14275e190_45 *)(v68->f0x8_64 + (uint64_t)v70 * 192);
                if (v71->f0x90_32 == v65->f0x90_32) {
                    v65 = v71;
                    break;
                }
                v70 = v70 + 1;
            }
        } while (v65->f0x94_32 != -1);
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000167;
    v72 = v68->f0x4_32 + 1;
    v73 = 0xffffffffffffff40;
    for (;;) {
        v74 = v72 - 1;
        if (v72 == 1) {
            v75 = ((struct s_14041bc50_35 *)(((char *)((void *)v68)) + 96));
            break;
        }
        v76 = (void *)v68->f0x8_64;
        v77 = v73 + 192;
        if (*(uint32_u *)(((char *)(v76)) + v73 + 336) == 359) {
            v75 = ((struct s_14041bc50_35 *)(((char *)(v76)) + v77));
            break;
        }
        v72 = v74;
        v73 = v77;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v75->f0x94_32 == -1) {
        v78 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    } else {
        do {
            sub_145a41a00(v75);
            v78 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v79 = v78->f0x4_32;
            v80 = v75->f0x94_32 + 1;
            for (;;) {
                if (v80 >= v79) {
                    v75 = ((struct s_14041bc50_35 *)(((char *)((void *)v78)) + 96));
                    break;
                }
                v81 = (struct s_14275e190_47 *)(v78->f0x8_64 + (uint64_t)v80 * 192);
                if (v81->f0x90_32 == v75->f0x90_32) {
                    v75 = v81;
                    break;
                }
                v80 = v80 + 1;
            }
        } while (v75->f0x94_32 != -1);
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000016d;
    v82 = v78->f0x4_32 + 1;
    v83 = 0xffffffffffffff40;
    for (;;) {
        v84 = v82 - 1;
        if (v82 == 1) {
            v85 = ((struct s_14041bc50_35 *)(((char *)((void *)v78)) + 96));
            break;
        }
        v86 = (void *)v78->f0x8_64;
        v87 = v83 + 192;
        if (*(uint32_u *)(((char *)(v86)) + v83 + 336) == 365) {
            v85 = ((struct s_14041bc50_35 *)(((char *)(v86)) + v87));
            break;
        }
        v82 = v84;
        v83 = v87;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v85->f0x94_32 == -1) {
        v88 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    } else {
        do {
            sub_145a41b20(v85);
            v88 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v89 = v88->f0x4_32;
            v90 = v85->f0x94_32 + 1;
            for (;;) {
                if (v90 >= v89) {
                    v85 = ((struct s_14041bc50_35 *)(((char *)((void *)v88)) + 96));
                    break;
                }
                v91 = (struct s_14275e190_49 *)(v88->f0x8_64 + (uint64_t)v90 * 192);
                if (v91->f0x90_32 == v85->f0x90_32) {
                    v85 = v91;
                    break;
                }
                v90 = v90 + 1;
            }
        } while (v85->f0x94_32 != -1);
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000025c;
    v92 = v88->f0x4_32 + 1;
    v93 = 0xffffffffffffff40;
    for (;;) {
        v94 = v92 - 1;
        if (v92 == 1) {
            v95 = ((struct s_14041bc50_35 *)(((char *)((void *)v88)) + 96));
            break;
        }
        v96 = (void *)v88->f0x8_64;
        v97 = v93 + 192;
        if (*(uint32_u *)(((char *)(v96)) + v93 + 336) == 604) {
            v95 = ((struct s_14041bc50_35 *)(((char *)(v96)) + v97));
            break;
        }
        v92 = v94;
        v93 = v97;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    for (;;) {
    continue_b132:
        if (v95->f0x94_32 == -1) break;
        sub_145a41bb0(v95);
        v98 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
        v99 = v98->f0x4_32;
        v100 = v95->f0x94_32 + 1;
        for (;;) {
            if (v100 >= v99) break;
            v101 = (struct s_14275e190_51 *)(v98->f0x8_64 + (uint64_t)v100 * 192);
            if (v101->f0x90_32 == v95->f0x90_32) {
                v95 = v101;
                goto continue_b132;
            }
            v100 = v100 + 1;
        }
        v95 = ((struct s_14041bc50_35 *)(((char *)((void *)v98)) + 96));
    }
    return;
}

void sub_14275ebc0(void)
{
    sub_145b404b0(); return;
}

void sub_14275ebd0(void)
{
    sub_140810e20(); return;
}

void sub_14275ebe0(void)
{
    struct s_14275ebe0_32 *v1;
    uint32_t v2, v4, v10, v12, v13, v14, v16;
    uint64_t v3, v7, v9, v15, v17, v18;
    struct s_14275ebe0_33 *v5;
    void *v6, *v8;
    struct s_14275ebe0_34 *v11;
    uint32_t local_154;
    uint8_t local_150[17];
    uint8_t local_138[128];
    uint8_t local_b8[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_b8)), 0, 0);
    *(uint64_u *)&local_b8[29] = 0;
    *(uint64_u *)&local_b8[24] = 0;
    *(uint32_u *)&local_b8[37] = 1;
    *(uint8_t *)&local_b8[41] = 1;
    *(uint64_u *)&local_b8[44] = 0;
    *(uint64_u *)&local_b8[56] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[16] = 0xffffffff00000003;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 3) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_b8)));
    if (v5->f0x94_32 == -1) {
        return;
    }
    do {
        sub_140643cd0();
        sub_140643cd0();
        v8 = (void *)sub_1454524e0(v5);
        sub_14553d6e0(local_138, 256, v8);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_138,   &v9);
        local_154 = v9;
        sub_1406d25e0(((struct s_14016dd30_0 *)(&g_147c21b90)), ((struct s_1400155c0_1 *)(local_150)), &local_154);
        if (*(uint8_t *)&local_150[16] == 1) {
            v10 = *(uint32_u *)&local_150[12];
            *(uint32_u *)((uint64_t)(v10 >> 4) * 80 + *(uint64_u *)local_150 + ((uint64_t)(v10 & 0xf) << 2) + 16) = v9;
        }
        v11 = ((struct s_140072420_39 *)(*(ptr_u *)&g_14abcd238));
        v12 = v5->f0x94_32;
        v13 = v11->f0x4_32;
        v14 = v12;
        v15 = (uint64_t)(v12 + 1) * 192 - 192;
        for (;;) {
            v16 = v14 + 1;
            if (v16 >= v13) {
                v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v11)) + 96));
                break;
            }
            v17 = v11->f0x8_64;
            v18 = v15 + 192;
            if (*(uint32_u *)(v17 + v15 + 336) == v5->f0x90_32) {
                v5 = (struct s_14275ebe0_33 *)(v17 + v18);
                break;
            }
            v14 = v16;
            v15 = v18;
        }
    } while (v5->f0x94_32 != -1);
    return;
}

void sub_14275ed90(void)
{
    struct s_14275ed90_32 *v1;
    uint32_t v2, v4, v10, v12, v14, v15, v16, v17, v18, v21, v23, v24, v25, v27;
    uint64_t v3, v7, v9, v19, v26, v28, v29;
    struct s_14275ed90_33 *v5;
    void *v6, *v8, *v11, *v13, *v20;
    struct s_14275ed90_34 *v22;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_160[17];
    uint8_t local_148[128];
    uint8_t local_c8[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_c8)), 0, 0);
    *(uint64_u *)&local_c8[29] = 0;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint32_u *)&local_c8[37] = 1;
    *(uint8_t *)&local_c8[41] = 1;
    *(uint64_u *)&local_c8[44] = 0;
    *(uint64_u *)&local_c8[56] = 0;
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[16] = 0xffffffff00000003;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 3) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (v5->f0x94_32 == -1) {
        sub_1409d8ec0();
        return;
    }
    do {
        sub_140643cd0();
        sub_140643cd0();
        v8 = (void *)sub_1454524e0(v5);
        sub_14553d6e0(local_148, 256, v8);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_148,   &v9);
        v10 = *(uint32_u *)(*(uint64_u *)&g_147c21b58 + ((uint64_t)((uint32_t)v9 % *(uint32_u *)&g_147c21b60) << 2));
        if (v10 != -1) {
            v11 = *(ptr_u *)&g_147c21b48;
            v12 = v10;
            for (;;) {
                v13 = ((char *)(v11)) + (uint64_t)v12 * 12;
                if (*(uint32_u *)v13 == (uint32_t)v9) break;
                v14 = *(uint32_u *)(((char *)(v13)) + 8);
                if (v14 == -1) goto L_b16;
                v12 = v14;
            }
            v15 = *(uint32_u *)(((char *)(v13)) + 4);
            if (v15 != -1) {
                v16 = v15 & 0x3fffff;
                v17 = ((*(uint32_u *)&g_147c21ad4 & 0x3f) << 22) | v16;
                local_164 = v17;
                if (v16 != 0x3fffff) {
                    sub_144d9edb0(*(uint32_u *)&g_147c21ad0, &local_168, v17);
                    sub_141a24890(((struct s_140003fc0_0 *)(&g_1477e6ec8)), ((struct s_1400155c0_1 *)(local_160)), &local_164);
                    if (*(uint8_t *)&local_160[16] == 1) {
                        v18 = *(uint32_u *)&local_160[12];
                        v19 = (uint64_t)(v18 >> 4) * 144 + *(uint64_u *)local_160 + ((uint64_t)(v18 & 0xf) << 3);
                        v20 = (void *)(v19 + 20);
                        *(uint32_u *)(v19 + 16) = v17;
                        v21 = local_168;
                        *(uint32_u *)v20 = 0xfffffff;
                        sub_144fefc40(v20, v21, (__clobbered_r8 & 0xffffffffffff0000) | 2);
                    }
                }
            }
        }
    L_b16:
        v22 = ((struct s_140072420_39 *)(*(ptr_u *)&g_14abcd238));
        v23 = v5->f0x94_32;
        v24 = v22->f0x4_32;
        v25 = v23;
        v26 = (uint64_t)(v23 + 1) * 192 - 192;
        for (;;) {
            v27 = v25 + 1;
            if (v27 >= v24) {
                v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v22)) + 96));
                break;
            }
            v28 = v22->f0x8_64;
            v29 = v26 + 192;
            if (*(uint32_u *)(v28 + v26 + 336) == v5->f0x90_32) {
                v5 = (struct s_14275ed90_33 *)(v28 + v29);
                break;
            }
            v25 = v27;
            v26 = v29;
        }
    } while (v5->f0x94_32 != -1);
    sub_1409d8ec0();
    return;
}

void sub_14275efe0(void)
{
    void *v1, *v8, *v12, *v19, *v26, *v30, *v32, *v35, *v41, *v43, *v47, *v49, *v54, *v57, *v69, *v74,
        *v77;
    uint32_t v2, v3, v4, v10, v13, v14, v15, v21, v27, v28, v29, v31, v33, v34, v38, v39, v40, v42, v44,
        v45, v48, v50, v51, v52, v55, v56, v58, v59, v62, v63, v64, v65, v66, v68, v70, v71, v72, v75,
        v76, v78, v79, v82, v83, v84, v85, v86;
    uint64_t v5, v6, v7, v9, v16, v17, v18, v20, v23, v24, v25, v36, v37, v46, v53, v61, v67, v73, v81,
        v87;
    bool v11, v22;
    uint8_t v60, v80;
    uint32_t local_48;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_1477e6ee0;
    v2 = *(uint32_u *)&g_1477e6ed8 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 9;
    v6 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v6 != v5) {
        v7 = v5 + 16;
        v8 = ((char *)(v1)) + 4;
        v9 = v6 + 16;
        do {
            if ((uint8_t)sub_144e7ac10(((char *)(v8)) + v9) == 0) {
                sub_141c82b20(0xffff);
            }
            if (v3 == v2) {
                v10 = v2;
                goto continue_b18;
            }
            v10 = v3 + 1;
            for (;;) {
                v11 = v10 == v2;
                if (v10 >= v2) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v10 >> 4) * 144 + (v10 & 0xf)))) goto continue_b18;
                v10 = v10 + 1;
            }
            v10 = v2;
        continue_b18:
            v9 = (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 16;
            v3 = v10;
        } while (v9 != v7);
    }
    v12 = *(ptr_u *)&g_1477e6ed0;
    v13 = *(uint32_u *)&g_1477e6ec8 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v14 >> 4) * 144 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)v13 * 9;
    v17 = (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3);
    if (v17 != v16) {
        v18 = v16 + 16;
        v19 = ((char *)(v12)) + 4;
        v20 = v17 + 16;
        do {
            if ((uint8_t)sub_144e7ac10(((char *)(v19)) + v20) == 0) {
                sub_141c82b20(0xffff);
            }
            if (v14 == v13) {
                v21 = v13;
                goto continue_b37;
            }
            v21 = v14 + 1;
            for (;;) {
                v22 = v21 == v13;
                if (v21 >= v13) {
                    if (v22) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) goto continue_b37;
                v21 = v21 + 1;
            }
            v21 = v13;
        continue_b37:
            v20 = (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 16;
            v14 = v21;
        } while (v20 != v18);
    }
    sub_141f6f260();
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = NULL;
    do {
        v27 = *(uint32_u *)(g_1462e73f0 + v23);
        v28 = *(uint32_u *)(*(uint64_u *)&g_147c21b58 + ((uint64_t)(v27 % *(uint32_u *)&g_147c21b60) << 2));
        if (v28 == -1) {
            v29 = 0x3fffff;
        } else {
            v30 = *(ptr_u *)&g_147c21b48;
            v31 = v28;
            for (;;) {
                v32 = ((char *)(v30)) + (uint64_t)v31 * 12;
                if (*(uint32_u *)v32 == v27) break;
                v33 = *(uint32_u *)(((char *)(v32)) + 8);
                if (v33 == -1) {
                    v29 = 0x3fffff;
                    goto L_b46;
                }
                v31 = v33;
            }
            v34 = *(uint32_u *)(((char *)(v32)) + 4);
            if (v34 == -1) {
                v29 = 0x3fffff;
            } else {
                v29 = ((*(uint32_u *)&g_147c21ad4 & 0x3f) << 22) | (v34 & 0x3fffff);
            }
        }
    L_b46:
        if (v25 != (uint32_t)v24) goto continue_b52;
        v24 = ((uint32_t)v24 < 2 ? 1 : (uint32_t)v24 >> 1) + (uint32_t)v24;
        v35 = (void *)sub_144d9c140(4, v24 << 2);
        if (v25 != 0) {
            memcpy(v35, v26, v25 << 2);
        }
        if (v26 != NULL) {
            sub_144d9c130(((uint64_t)(v26)));
        }
        v26 = v35;
    continue_b52:
        *(uint32_u *)(((char *)(v26)) + (v25 << 2)) = v29;
        v23 = v23 + 4;
        v25 = v25 + 1;
    } while (v23 != 24);
    v36 = 0;
    v37 = 6;
    do {
        v38 = *(uint32_u *)(g_1462e7410 + v36);
        v39 = *(uint32_u *)(*(uint64_u *)&g_147c21b58 + ((uint64_t)(v38 % *(uint32_u *)&g_147c21b60) << 2));
        if (v39 == -1) {
            v40 = 0x3fffff;
        } else {
            v41 = *(ptr_u *)&g_147c21b48;
            v42 = v39;
            for (;;) {
                v43 = ((char *)(v41)) + (uint64_t)v42 * 12;
                if (*(uint32_u *)v43 == v38) break;
                v44 = *(uint32_u *)(((char *)(v43)) + 8);
                if (v44 == -1) {
                    v40 = 0x3fffff;
                    goto L_b61;
                }
                v42 = v44;
            }
            v45 = *(uint32_u *)(((char *)(v43)) + 4);
            if (v45 == -1) {
                v40 = 0x3fffff;
            } else {
                v40 = ((*(uint32_u *)&g_147c21ad4 & 0x3f) << 22) | (v45 & 0x3fffff);
            }
        }
    L_b61:
        v46 = (uint32_t)v24;
        if (v37 == v46) {
            v46 = ((uint32_t)v24 < 2 ? 1 : (uint32_t)v24 >> 1) + (uint32_t)v24;
            v47 = (void *)sub_144d9c140(4, v46 << 2);
            memcpy(v47, v26, v37 << 2);
            if (v26 != NULL) {
                sub_144d9c130(((uint64_t)(v26)));
            }
            v26 = v47;
        }
        *(uint32_u *)(((char *)(v26)) + (v37 << 2)) = v40;
        v36 = v36 + 4;
        v24 = (uint32_t)v46;
        v37 = v37 + 1;
    } while (v36 != 164);
    v48 = *(uint32_u *)&g_1477e6ec8;
    v49 = *(ptr_u *)&g_1477e6ed0;
    v50 = v48 << 4;
    if (v50 == 0) {
        v51 = 0;
    } else {
        v51 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v49)) + (uint64_t)(v51 >> 4) * 144 + (v51 & 0xf)))) break;
            v52 = v51 + 1;
            if (v50 == v52) {
                v51 = v50;
                break;
            }
            v51 = v52;
        }
    }
    v53 = (uint64_t)(v51 >> 4) * 144 + ((uint64_t)(v51 & 0xf) << 3);
    if (v53 != (uint64_t)v50 * 9) {
        v54 = ((char *)(v49)) + (v53 + 16);
        v55 = v50;
        v56 = v48;
        v57 = v49;
        do {
            v58 = *(uint32_u *)v54;
            v59 = v58 & 0x3fffff;
            v60 = v59 != 0x3fffff;
            v61 = 0;
            for (;;) {
                v62 = *(uint32_u *)(((char *)(v26)) + v61) & 0x3fffff;
                if ((uint8_t)(v62 != 0x3fffff ? (uint32_t)((v59 == v62) & v60) : (uint32_t)(v59 == 0x3fffff)) != 1) goto continue_14275f43c;
                if (v51 == v55) {
                    v55 = v51;
                    break;
                }
                for (;;) {
                    v63 = v51 + 1;
                    if (v63 >= v55) {
                        if (v63 == v55) break;
                        v51 = v63;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v49)) + (uint64_t)(v63 >> 4) * 144 + (v63 & 0xf)))) {
                            v51 = v63;
                            goto break_b94;
                        }
                        v51 = v63;
                    }
                }
                v51 = v55;
                break;
            continue_14275f43c:
                if (v61 == 184) {
                    if (v51 != v55) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v49)) + (uint64_t)(v51 >> 4) * 144 + (v51 & 0xf)))) break;
                            v64 = v51 + 1;
                            if (v55 == v64) {
                                v51 = v55;
                                break;
                            }
                            v51 = v64;
                        }
                    }
                    sub_141fa4f70(((struct s_140003fc0_0 *)(&g_1477e6ec8)), v51);
                    v49 = *(ptr_u *)&g_1477e6ed0;
                    v65 = *(uint32_u *)&g_1477e6ec8 << 4;
                    if (v51 != v65) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v49)) + (uint64_t)(v51 >> 4) * 144 + (v51 & 0xf)))) break;
                            v66 = v51 + 1;
                            if (v65 == v66) {
                                v51 = v65;
                                break;
                            }
                            v51 = v66;
                        }
                    }
                    sub_144d9edb0(*(uint32_u *)&g_147c21ad0, &local_48, v58);
                    sub_144f665e0(local_48);
                    v56 = *(uint32_u *)&g_1477e6ec8;
                    v57 = *(ptr_u *)&g_1477e6ed0;
                    v55 = v65;
                    break;
                }
                v61 = v61 + 4;
            }
        break_b94:
            v67 = (uint64_t)(v51 >> 4) * 144 + (uint64_t)v49 + ((uint64_t)(v51 & 0xf) << 3);
            v54 = (void *)(v67 + 16);
        } while (v67 != (uint64_t)(v56 & 0xfffffff) * 144 + (uint64_t)v57);
    }
    v68 = *(uint32_u *)&g_1477e6ed8;
    v69 = *(ptr_u *)&g_1477e6ee0;
    v70 = v68 << 4;
    if (v70 == 0) {
        v71 = 0;
    } else {
        v71 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v69)) + (uint64_t)(v71 >> 4) * 144 + (v71 & 0xf)))) break;
            v72 = v71 + 1;
            if (v70 == v72) {
                v71 = v70;
                break;
            }
            v71 = v72;
        }
    }
    v73 = (uint64_t)(v71 >> 4) * 144 + ((uint64_t)(v71 & 0xf) << 3);
    if (v73 != (uint64_t)v70 * 9) {
        v74 = ((char *)(v69)) + (v73 + 16);
        v75 = v70;
        v76 = v68;
        v77 = v69;
        do {
            v78 = *(uint32_u *)v74;
            v79 = v78 & 0x3fffff;
            v80 = v79 != 0x3fffff;
            v81 = 0;
            for (;;) {
                v82 = *(uint32_u *)(((char *)(v26)) + v81) & 0x3fffff;
                if ((uint8_t)(v82 != 0x3fffff ? (uint32_t)((v79 == v82) & v80) : (uint32_t)(v79 == 0x3fffff)) != 1) goto continue_14275f623;
                if (v71 == v75) {
                    v75 = v71;
                    break;
                }
                for (;;) {
                    v83 = v71 + 1;
                    if (v83 >= v75) {
                        if (v83 == v75) break;
                        v71 = v83;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v69)) + (uint64_t)(v83 >> 4) * 144 + (v83 & 0xf)))) {
                            v71 = v83;
                            goto break_b122;
                        }
                        v71 = v83;
                    }
                }
                v71 = v75;
                break;
            continue_14275f623:
                if (v81 == 184) {
                    if (v71 != v75) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v69)) + (uint64_t)(v71 >> 4) * 144 + (v71 & 0xf)))) break;
                            v84 = v71 + 1;
                            if (v75 == v84) {
                                v71 = v75;
                                break;
                            }
                            v71 = v84;
                        }
                    }
                    sub_141fa4f70(((struct s_140003fc0_0 *)(&g_1477e6ed8)), v71);
                    v69 = *(ptr_u *)&g_1477e6ee0;
                    v85 = *(uint32_u *)&g_1477e6ed8 << 4;
                    if (v71 != v85) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v69)) + (uint64_t)(v71 >> 4) * 144 + (v71 & 0xf)))) break;
                            v86 = v71 + 1;
                            if (v85 == v86) {
                                v71 = v85;
                                break;
                            }
                            v71 = v86;
                        }
                    }
                    sub_144d9edb0(*(uint32_u *)&g_147c21ad0, &local_44, v78);
                    sub_144f665e0(local_44);
                    v76 = *(uint32_u *)&g_1477e6ed8;
                    v77 = *(ptr_u *)&g_1477e6ee0;
                    v75 = v85;
                    break;
                }
                v81 = v81 + 4;
            }
        break_b122:
            v87 = (uint64_t)(v71 >> 4) * 144 + (uint64_t)v69 + ((uint64_t)(v71 & 0xf) << 3);
            v74 = (void *)(v87 + 16);
        } while (v87 != (uint64_t)(v76 & 0xfffffff) * 144 + (uint64_t)v77);
    }
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    *(uint8_t *)&g_14999f01c = 1;
    return;
}

void sub_14275f770(void)
{
    sub_1423d83b0(); return;
}

void sub_14275f780(void)
{
    sub_1400e8a70();
    sub_141de49f0(); return;
}

void sub_14275f7a0(void)
{
    sub_14275b900();
    sub_14275df20();
    sub_14275c0c0();
    sub_14275c200();
    sub_1410d6590();
    sub_14275c790();
    sub_14275c9d0();
    sub_1410d6590();
    sub_14275caf0();
    sub_1410d6590();
    sub_14275c8b0();
    sub_1410d6590();
    sub_14275c430();
    sub_1410d6590();
    sub_14275c550();
    sub_1410d6590();
    sub_14275c670();
    sub_1410d6590();
    sub_14275cc10();
    sub_1410d6590();
    sub_14275cd30();
    sub_1410d6590();
    sub_14275ce50();
    sub_1410d6590();
    sub_14275cf70();
    sub_14275d090();
    sub_1410d6590();
    sub_14275d1b0();
    sub_14275d1c0();
    sub_1410d6590();
    sub_14275c310();
    sub_14275d1d0();
    sub_14275d2e0();
    sub_14275be90();
    sub_14275bfa0();
    sub_14275b510();
    sub_1410d6590(); return;
}

void sub_14275f870(void *a1)
{
    void *v1, *v10, *v21, *v32;
    struct s_14275f870_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v14, v15, v16, v17, v20, v25, v26, v27, v28, v31;
    bool v7, v18, v29;
    uint32_t v8, v19, v30;
    struct s_14256f930_0 *v11;
    struct s_145560970_0 *v12;
    struct s_14275f870_33 *v13;
    struct s_145560970_0 *v22;
    struct s_14256f930_0 *v23;
    struct s_14275f870_38 *v24;
    struct s_145560970_0 *v33;
    uint8_t local_181[1];
    uint64_t local_180;
    uint8_t local_174[4];
    uint8_t local_170[32];
    uint8_t local_150[40];
    uint8_t local_128[256];

    sub_1410d6590();
    sub_14275fd50();
    sub_145be8930();
    sub_145be06f0();
    sub_14275f7a0();
    sub_14275b530();
    v1 = (void *)strrchr(a1, 47);
    if (v1 == NULL) {
        v1 = (void *)strrchr(a1, 92);
        if (v1 == NULL) {
            __trap("bp");
        }
    }
    sub_144e4cc20(local_128, ((void *)("platform:/levels/%s/navmeshes/navmeshes_swaps.zmt")), ((char *)(v1)) + 1);
    sub_142574a40(local_128, 1);
    sub_143358040();
    sub_14275ebe0();
    sub_14275b420();
    sub_14222d390(11);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
    local_180 = 0;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((struct s_14256f930_0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            sub_14256f930(v11, 2, 1);
            v12 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            local_180 = (uint64_t)v11;
            *(ptr_u *)local_170 = local_181;
            *(ptr_u *)&local_170[8] = (void *)sub_14275fe40;
            *(ptr_u *)&local_170[16] = (void *)sub_140004380;
            *(uint64_u *)&local_150[8] = 0;
            *(uint32_u *)&local_150[24] = 4;
            *(uint64_u *)&local_150[32] = 0;
            *(uint64_u *)&local_150[16] = 0x500000010;
            *(ptr_u *)local_150 = v11;
            *(ptr_u *)&local_170[24] = (void *)sub_140004380;
            sub_1400548c0(v12, local_174, ((struct s_1400548c0_2 *)(local_170)), ((struct s_1400548c0_3 *)(local_150)));
            sub_1435e0130();
            sub_145bc6b40();
            sub_14275ed90();
            sub_14275b7d0();
            sub_14275d3f0();
            sub_14275da70();
            sub_14275dba0();
            sub_14275bb30();
            sub_14275bc50();
            sub_14275bd70();
            sub_14275ba10();
            sub_141d456a0(&g_148564670);
            sub_141d456a0(&g_14a4a02f0);
            sub_14275efe0();
            sub_145a1d650();
            sub_141702e30();
            sub_14275dcd0();
            sub_14275dcf0();
            sub_14275e040();
            if (v11 == NULL) {
                v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
                v14 = v13->f0x20_64;
                for (;;) {
                    if ((uint32_t)v14 == 0x1fffe) break;
                    v15 = (uint64_t)(uint32_t)v14 << 2;
                    v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
                    v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
                    v18 = v14 == v17;
                    if (v14 == v17) {
                        v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
                        v20 = v13->f0x28_64 + v15;
                        *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
                        v21 = (void *)v13->f0x0_64;
                        if (v21 == NULL) break;
                        v11 = ((struct s_14256f930_0 *)(((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14));
                        if (v13->f0x18_64 != 0) {
                            sub_14004c030(v13, v11);
                        }
                        sub_14256f930(v11, 2, 1);
                        local_180 = (uint64_t)v11;
                        goto L_b18;
                    }
                    v14 = v18 ? v14 : v17;
                }
                __trap("bp");
            }
        L_b18:
            v22 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            *(ptr_u *)local_170 = local_181;
            *(ptr_u *)&local_170[8] = (void *)sub_14275fe50;
            *(ptr_u *)&local_170[16] = (void *)sub_140004380;
            *(uint64_u *)&local_150[8] = 0;
            *(uint32_u *)&local_150[24] = 4;
            *(uint64_u *)&local_150[32] = 0;
            *(uint64_u *)&local_150[16] = 0x500000010;
            *(ptr_u *)local_150 = v11;
            *(ptr_u *)&local_170[24] = (void *)sub_140004380;
            sub_1400548c0(v22, local_174, ((struct s_1400548c0_2 *)(local_170)), ((struct s_1400548c0_3 *)(local_150)));
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_148564670 + 8))(&g_148564670);
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a4a02f0 + 8))(&g_14a4a02f0);
            sub_142c8c530();
            sub_14275b7c0();
            sub_14275ebc0();
            sub_14275dee0();
            sub_1458f2410();
            sub_14275f770();
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_148564670 + 24))(&g_148564670);
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a4a02f0 + 24))(&g_14a4a02f0);
            sub_14275ebd0();
            sub_14275df00();
            sub_14572a3d0();
            sub_1418badb0();
            sub_142664f40();
            sub_141744930(0);
            sub_140c69130(&local_180);
            sub_14275f780();
            sub_1455500c0(((struct s_14274b570_0 *)(*(uint64_u *)&g_14abcd238)), __noarg, __noarg, __noarg);
            sub_141dc36e0();
            sub_1438d7940();
            sub_142c0e9d0();
            sub_14275d500();
            v23 = (struct s_14256f930_0 *)local_180;
            if (v23 == NULL) {
                v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e8));
                v25 = v24->f0x20_64;
                for (;;) {
                    if ((uint32_t)v25 == 0x1fffe) break;
                    v26 = (uint64_t)(uint32_t)v25 << 2;
                    v27 = (*(uint32_u *)(v24->f0x28_64 + v26) & 0x1ffff) | (v25 & 0xffffffff00000000);
                    v28 = atomic_cas64((uint64_t)&v24->f0x20_64, v25, v27);
                    v29 = v25 == v28;
                    if (v25 == v28) {
                        v30 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
                        v31 = v24->f0x28_64 + v26;
                        *(uint32_u *)v31 = *(uint32_u *)v31 | v24->f0x30_32;
                        v32 = (void *)v24->f0x0_64;
                        if (v32 == NULL) break;
                        v23 = ((struct s_14256f930_0 *)(((char *)(v32)) + v24->f0x8_32 * (uint32_t)v25));
                        if (v24->f0x18_64 != 0) {
                            sub_14004c030(v24, v23);
                        }
                        sub_14256f930(v23, 2, 1);
                        local_180 = (uint64_t)v23;
                        goto L_b27;
                    }
                    v25 = v29 ? v25 : v28;
                }
                __trap("bp");
            }
        L_b27:
            v33 = ((struct s_145560970_0 *)(*(ptr_u *)&g_14a210cb0));
            *(ptr_u *)local_170 = local_181;
            *(ptr_u *)&local_170[8] = (void *)sub_14275fe70;
            *(ptr_u *)&local_170[16] = (void *)sub_140004380;
            *(uint64_u *)&local_150[8] = 0;
            *(uint32_u *)&local_150[24] = 4;
            *(uint64_u *)&local_150[32] = 0;
            *(uint64_u *)&local_150[16] = 0x500000010;
            *(ptr_u *)local_150 = v23;
            *(ptr_u *)&local_170[24] = (void *)sub_140004380;
            sub_1400548c0(v33, local_174, ((struct s_1400548c0_2 *)(local_170)), ((struct s_1400548c0_3 *)(local_150)));
            sub_14275d610();
            sub_14275d720();
            sub_142e783e0();
            sub_142e6a350();
            sub_14326ede0();
            sub_141cbc2d0();
            sub_141ca8d40();
            sub_14275d830();
            sub_14275d950();
            sub_143a6b1b0();
            sub_140c69130(&local_180);
            sub_141a68320();
            sub_140c69130(&local_180);
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_14275fd50(void)
{
    sub_1459a19b0();
    sub_145bfd8b0();
    sub_145ccaec0(((struct class_146628a10 *)(*(uint64_u *)&g_14788fb98)));
    sub_145ebbb60();
    sub_145b97600();
    sub_145a2e620();
    sub_145ba5ac0();
    sub_145da9b00();
    sub_145ed2c70();
    sub_145a61190();
    ((struct class_1466cda00 *)((struct class_1466cda00 *)&g_149251280))->vf4();
    ((struct class_1466cda00 *)((struct class_1466cda00 *)&g_149299378))->vf4();
    ((struct class_1466cda00 *)((struct class_1466cda00 *)&g_1492e0fb8))->vf4();
    sub_145decbd0(((struct s_141cd5ad0_0 *)(*(uint64_u *)&g_14ab56e30 + 4224)));
    sub_145cad530();
    sub_145ccbf10();
    sub_145bac980();
    sub_145cd06e0();
    sub_145dabf90();
    sub_145d9c630();
    sub_145cafff0();
    sub_145ec4cf0();
    sub_145ec4f40();
    sub_145bcc690();
    sub_145be5fb0();
    sub_145b84a00();
    sub_145cadd30();
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_148564670 + 16))(&g_148564670);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a4a02f0 + 16))(&g_14a4a02f0);
    sub_145ebad20(((struct s_140003fc0_0 *)(&g_1477e6ec8)));
    sub_145b21420(); return;
}

void sub_14275fe40(void)
{
    sub_1443426c0(); return;
}

uint64_t sub_14275fe50(void)
{
    sub_14275e190();
    sub_14275e160();
    sub_14275e180();
    return sub_14275e170();
}

uint64_t sub_14275fe70(void)
{
    sub_14275dd00();
    sub_14275dd10();
    sub_14275dd20();
    return sub_14275de00();
}
