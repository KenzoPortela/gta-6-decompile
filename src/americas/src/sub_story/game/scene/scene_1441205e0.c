#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1441205e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/control/control_14006fc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406074d0.h"
#include "americas/src/sub_story/game/physics/physics_140655590.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/scene/scene_1409e8bc0.h"
#include "americas/src/sub_story/game/audio/audio_140c3be70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1e00.h"
#include "americas/src/sub_story/game/peds/peds_140e80f90.h"
#include "americas/src/sub_story/game/scene/scene_140fbe600.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/audio/audio_14102c3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/physics/physics_14124c930.h"
#include "americas/src/sub_story/game/scene/scene_14133db90.h"
#include "americas/src/sub_story/game/scene/scene_141452f50.h"
#include "americas/src/sub_story/game/system/system_141453110.h"
#include "americas/src/sub_story/game/streaming/streaming_141479c40.h"
#include "americas/src/sub_story/game/peds/peds_1416572d0.h"
#include "americas/src/sub_story/game/peds/peds_14165cf90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c5300.h"
#include "americas/src/sub_story/game/script/script_141b458b0.h"
#include "americas/src/sub_story/game/task/ai_142068e30.h"
#include "americas/src/sub_story/game/scene/scene_1420b2290.h"
#include "americas/src/sub_story/game/scene/scene_1420b2340.h"
#include "americas/src/sub_story/game/audio/audio_142429c10.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142ab22d0.h"
#include "americas/src/sub_story/game/task/ai_142cfd820.h"
#include "americas/src/sub_story/game/peds/peds_14399fe40.h"
#include "americas/src/sub_story/game/peds/peds_1439a0130.h"
#include "americas/src/sub_story/game/scene/scene_14411f3b0.h"
#include "americas/src/sub_story/game/scene/scene_14411f3c0.h"
#include "americas/src/sub_story/game/scene/scene_14411f3d0.h"
#include "americas/src/sub_story/game/scene/scene_14411f3e0.h"
#include "americas/src/sub_story/game/scene/scene_14411f3f0.h"
#include "americas/src/sub_story/game/scene/scene_14411f400.h"
#include "americas/src/sub_story/game/scene/scene_14411f410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/scene/scene_14522e150.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/scene/scene_14576f010.h"

void sub_1441205e0(struct s_1441205e0_0 *a1)
{
    struct s_1441205e0_32 *v1;
    void *v2;
    struct s_1441233e0_0 *v3;

    v1 = (struct s_1441205e0_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 == NULL) {
        return;
    }
    if (sub_1453df200(v1->f0x30_8) != 0) {
        v2 = (void *)VCALL(v1, 45)(v1, 1);
        if (v2 != NULL) {
            v3 = (struct s_1441233e0_0 *)sub_1452cd000(VCALL(v2, 44)(v2), 0xd244e9cb);
            if (v3 != NULL) {
                sub_1441233e0(v3); return;
            }
        }
    }
    return;
}

void sub_144120650(struct s_144120650_0 *a1)
{
    struct s_144120650_32 *v1;
    uint32_t v2;
    struct s_144120650_33 *v3;
    struct s_1452e2b10_0 *v4;
    uint8_t local_50[41];

    v1 = (struct s_144120650_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_144120650_33 *)sub_144dd30d0(v2);
        if (v3 != NULL) {
            sub_142aa7000(local_50);
            *(uint8_t *)&local_50[32] = 0;
            *(uint8_t *)&local_50[40] = 1;
            *(uint32_u *)&local_50[16] = 0x41d00000;
            *(uint32_u *)&local_50[24] = 0;
            *(uint8_t *)&local_50[33] = (uint8_t)sub_144e3fa30(v2);
            sub_142068e30(v3->f0x8_64, v3->f0x60_64, local_50);
            v4 = *(ptr_u *)&local_50[8];
            if (v4 != NULL) {
                sub_1452e2b10(v4, *(uint16_u *)local_50);
            }
        }
    }
    return;
}

void sub_1441206e0(struct s_1441206e0_0 *a1)
{
    struct s_1441206e0_32 *v1;
    uint32_t v2;
    struct s_1441206e0_33 *v3;
    struct s_1452e2b10_0 *v4;
    uint8_t local_50[41];

    v1 = (struct s_1441206e0_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1441206e0_33 *)sub_144dd30d0(v2);
        if (v3 != NULL) {
            sub_142aa7000(local_50);
            *(uint8_t *)&local_50[32] = 0;
            *(uint8_t *)&local_50[40] = 1;
            *(uint32_u *)&local_50[16] = 0x41f00000;
            *(uint32_u *)&local_50[24] = 0;
            *(uint8_t *)&local_50[33] = (uint8_t)sub_144e3fa30(v2);
            sub_142068e30(v3->f0x8_64, v3->f0x60_64, local_50);
            v4 = *(ptr_u *)&local_50[8];
            if (v4 != NULL) {
                sub_1452e2b10(v4, *(uint16_u *)local_50);
            }
        }
    }
    return;
}

void sub_144120770(struct s_144120770_0 *a1)
{
    struct s_144120770_32 *v1;
    uint32_t v2;
    struct s_144120770_33 *v3;
    struct s_1452e2b10_0 *v4;
    uint8_t local_50[41];

    v1 = (struct s_144120770_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_144120770_33 *)sub_144dd30d0(v2);
        if (v3 != NULL) {
            sub_142aa7000(local_50);
            *(uint8_t *)&local_50[32] = 0;
            *(uint8_t *)&local_50[40] = 1;
            *(uint32_u *)&local_50[16] = 0x42000000;
            *(uint32_u *)&local_50[24] = 0;
            *(uint8_t *)&local_50[33] = (uint8_t)sub_144e3fa30(v2);
            sub_142068e30(v3->f0x8_64, v3->f0x60_64, local_50);
            v4 = *(ptr_u *)&local_50[8];
            if (v4 != NULL) {
                sub_1452e2b10(v4, *(uint16_u *)local_50);
            }
        }
    }
    return;
}

void sub_144120800(struct s_144120800_0 *a1)
{
    struct s_144120800_32 *v1;
    uint32_t v2;
    struct s_144120800_33 *v3;
    struct s_1452e2b10_0 *v4;
    uint8_t local_50[43];

    v1 = (struct s_144120800_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_144120800_33 *)sub_144dd30d0(v2);
        if (v3 != NULL) {
            sub_142aa7000(local_50);
            *(uint8_t *)&local_50[32] = 1;
            *(uint8_t *)&local_50[40] = 1;
            *(uint32_u *)&local_50[16] = 0x41e00000;
            *(uint32_u *)&local_50[24] = 0;
            *(uint8_t *)&local_50[42] = 1;
            *(uint8_t *)&local_50[33] = (uint8_t)sub_144e3fa30(v2);
            sub_142068e30(v3->f0x8_64, v3->f0x60_64, local_50);
            v4 = *(ptr_u *)&local_50[8];
            if (v4 != NULL) {
                sub_1452e2b10(v4, *(uint16_u *)local_50);
            }
        }
    }
    return;
}

void sub_144120890(struct s_144120890_0 *a1)
{
    struct s_144120890_32 *v1;
    uint32_t v2;
    struct s_144120890_33 *v3;
    struct s_1452e2b10_0 *v4;
    uint8_t local_50[41];

    v1 = (struct s_144120890_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_144120890_33 *)sub_144dd30d0(v2);
        if (v3 != NULL) {
            sub_142aa7000(local_50);
            *(uint8_t *)&local_50[32] = 1;
            *(uint8_t *)&local_50[40] = 1;
            *(uint32_u *)&local_50[16] = 0x41d00000;
            *(uint32_u *)&local_50[24] = 0;
            *(uint8_t *)&local_50[33] = (uint8_t)sub_144e3fa30(v2);
            sub_142068e30(v3->f0x8_64, v3->f0x60_64, local_50);
            v4 = *(ptr_u *)&local_50[8];
            if (v4 != NULL) {
                sub_1452e2b10(v4, *(uint16_u *)local_50);
            }
        }
    }
    return;
}

void sub_144120920(struct s_144120920_0 *a1)
{
    struct s_144120920_32 *v1;
    uint32_t v2;
    struct s_144120920_33 *v3;
    struct s_1452e2b10_0 *v4;
    uint8_t local_50[41];

    v1 = (struct s_144120920_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_144120920_33 *)sub_144dd30d0(v2);
        if (v3 != NULL) {
            sub_142aa7000(local_50);
            *(uint8_t *)&local_50[32] = 1;
            *(uint8_t *)&local_50[40] = 1;
            *(uint32_u *)&local_50[16] = 0x42000000;
            *(uint32_u *)&local_50[24] = 0;
            *(uint8_t *)&local_50[34] = 1;
            *(uint8_t *)&local_50[33] = (uint8_t)sub_144e3fa30(v2);
            sub_142068e30(v3->f0x8_64, v3->f0x60_64, local_50);
            v4 = *(ptr_u *)&local_50[8];
            if (v4 != NULL) {
                sub_1452e2b10(v4, *(uint16_u *)local_50);
            }
        }
    }
    return;
}

void sub_1441209b0(struct s_1441209b0_0 *a1)
{
    struct s_1441209b0_32 *v1;
    uint32_t v2;
    struct s_1441209b0_33 *v3;
    struct s_1452e2b10_0 *v4;
    uint8_t local_50[45];

    v1 = (struct s_1441209b0_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1441209b0_33 *)sub_144dd30d0(v2);
        if (v3 != NULL) {
            sub_142aa7000(local_50);
            *(uint8_t *)&local_50[32] = 1;
            *(uint8_t *)&local_50[40] = 1;
            *(uint32_u *)&local_50[16] = 0x41e00000;
            *(uint32_u *)&local_50[24] = 0;
            *(uint8_t *)&local_50[44] = 1;
            *(uint8_t *)&local_50[33] = (uint8_t)sub_144e3fa30(v2);
            sub_142068e30(v3->f0x8_64, v3->f0x60_64, local_50);
            v4 = *(ptr_u *)&local_50[8];
            if (v4 != NULL) {
                sub_1452e2b10(v4, *(uint16_u *)local_50);
            }
        }
    }
    return;
}

void sub_144120a40(struct s_144120a40_0 *a1)
{
    struct s_144120a40_32 *v1;
    uint32_t v2;
    struct s_144120a40_33 *v3;
    struct s_1452e2b10_0 *v4;
    uint8_t local_50[44];

    v1 = (struct s_144120a40_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_144120a40_33 *)sub_144dd30d0(v2);
        if (v3 != NULL) {
            sub_142aa7000(local_50);
            *(uint8_t *)&local_50[32] = 0;
            *(uint8_t *)&local_50[40] = 1;
            *(uint32_u *)&local_50[16] = 0x41e00000;
            *(uint32_u *)&local_50[24] = 0;
            *(uint8_t *)&local_50[43] = 1;
            *(uint8_t *)&local_50[33] = (uint8_t)sub_144e3fa30(v2);
            sub_142068e30(v3->f0x8_64, v3->f0x60_64, local_50);
            v4 = *(ptr_u *)&local_50[8];
            if (v4 != NULL) {
                sub_1452e2b10(v4, *(uint16_u *)local_50);
            }
        }
    }
    return;
}

void sub_144120ad0(struct s_144120ad0_0 *a1)
{
    struct s_144120ad0_32 *v1;
    uint32_t v2;
    struct s_144120ad0_33 *v3;
    struct s_1452e2b10_0 *v4;
    uint8_t local_50[41];

    v1 = (struct s_144120ad0_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_144120ad0_33 *)sub_144dd30d0(v2);
        if (v3 != NULL) {
            sub_142aa7000(local_50);
            *(uint8_t *)&local_50[32] = 0;
            *(uint32_u *)&local_50[16] = 0x42000000;
            *(uint8_t *)&local_50[34] = 1;
            *(uint8_t *)&local_50[40] = 1;
            *(uint32_u *)&local_50[24] = 0;
            *(uint8_t *)&local_50[33] = (uint8_t)sub_144e3fa30(v2);
            sub_142068e30(v3->f0x8_64, v3->f0x60_64, local_50);
            v4 = *(ptr_u *)&local_50[8];
            if (v4 != NULL) {
                sub_1452e2b10(v4, *(uint16_u *)local_50);
            }
        }
    }
    return;
}

uint64_t sub_144120b60(struct s_144120b60_0 *a1)
{
    struct s_144120b60_32 *v1;
    uint64_t v2, v3;
    void *v4;

    v1 = (struct s_144120b60_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_144dd30b0(v1->f0x9c_32);
    if (v2 == 0) {
        return v2;
    }
    v3 = sub_1453df200(v1->f0x30_8);
    if (v3 == 0) {
        v1 = (struct s_144120b60_32 *)v3;
    } else {
        v1 = (struct s_144120b60_32 *)VCALL(v1, 45)(v1, 1);
        if (v1 != NULL) {
            v1 = (struct s_144120b60_32 *)sub_1452cd000(VCALL(v1, 44)(v1), 0xe41402ca);
            if (v1 != NULL) {
                v4 = (void *)v1 + 392;
                sub_142ab22d0(v4, 0);
                return ((uint64_t (*)(FD_ANYARGS))sub_141b458b0)(v4, -1.0f);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_144120c00(struct s_144120c00_0 *a1)
{
    struct s_144120c00_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_144120c00_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_144dd30b0(v1->f0x9c_32);
    if (v2 == 0) {
        return v2;
    }
    v3 = sub_1453df200(v1->f0x30_8);
    if (v3 == 0) {
        v1 = (struct s_144120c00_32 *)v3;
    } else {
        v1 = (struct s_144120c00_32 *)VCALL(v1, 45)(v1, 1);
        if (v1 != NULL) {
            v1 = (struct s_144120c00_32 *)sub_1452cd000(VCALL(v1, 44)(v1), 0xe41402ca);
            if (v1 != NULL) {
                return sub_144123330(v1);
            }
        }
    }
    return (uint64_t)v1;
}

void sub_144120c80(struct s_144120c80_0 *a1)
{
    struct s_144120c80_32 *v1;
    void *v2;
    struct s_144120c80_33 *v3;

    v1 = (struct s_144120c80_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 == NULL) {
        return;
    }
    if (sub_1453df200(v1->f0x30_8) != 0) {
        v2 = (void *)VCALL(v1, 45)(v1, 1);
        if (v2 != NULL) {
            v3 = (struct s_144120c80_33 *)sub_1452cd000(VCALL(v2, 44)(v2), 0xe41402ca);
            if (v3 != NULL) {
                sub_142cfd820(v3->f0x230_64); return;
            }
        }
    }
    return;
}

uint64_t sub_144120cf0(struct s_144120cf0_0 *a1)
{
    struct s_144120cf0_32 *v1;

    v1 = (struct s_144120cf0_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v1 = (struct s_144120cf0_32 *)sub_14124c930(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1439a0130(v1, 1, *(uint32_u *)&g_14abbef40);
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_144120d30(struct s_144120d30_0 *a1)
{
    struct s_144120d30_32 *v1;

    v1 = (struct s_144120d30_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v1 = (struct s_144120d30_32 *)sub_14124c930(v1->f0x9c_32);
        if (v1 != NULL) {
            return sub_1439a0130(v1, 0, *(uint32_u *)&g_14abbef40);
        }
    }
    return (uint64_t)v1;
}

void sub_144120d70(struct s_144120d70_0 *a1)
{
    struct s_144120d70_32 *v1;
    void *v2;
    struct s_144123170_0 *v3;

    v1 = (struct s_144120d70_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144123170_0 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0xe41402ca);
            if (v3 != NULL) {
                sub_144123170(v3, 1); return;
            }
        }
    }
    return;
}

void sub_144120dd0(struct s_144120dd0_0 *a1)
{
    struct s_144120dd0_32 *v1;
    void *v2;
    struct s_144123170_0 *v3;

    v1 = (struct s_144120dd0_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144123170_0 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0xe41402ca);
            if (v3 != NULL) {
                sub_144123170(v3, 0); return;
            }
        }
    }
    return;
}

void sub_144120e30(struct s_144120e30_0 *a1)
{
    struct s_144120e30_32 *v1;
    struct s_142a90c20_0 *v2;

    v1 = (struct s_144120e30_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = (struct s_142a90c20_0 *)sub_140fbe600(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_142a90c20(v2); return;
        }
    }
    return;
}

uint64_t sub_144120e70(struct s_144120e70_0 *a1)
{
    struct s_144120e70_32 *v1;

    v1 = (struct s_144120e70_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v1 = (struct s_144120e70_32 *)sub_140fbe600(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint32_u *)((void *)v1 + 144) = *(uint32_u *)&g_14abbef44;
        }
    }
    return (uint64_t)v1;
}

void sub_144120eb0(struct s_144120eb0_0 *a1)
{
    struct s_144120eb0_32 *v1;
    void *v2;
    struct s_1441230e0_0 *v3;
    struct s_144120eb0_33 *v4, *v5;
    struct s_144e7e150_0 *v6;
    uint32_t v7;
    uint64_t v8, v9;
    struct s_144120eb0_34 *v10, *v12;
    struct s_144dd33e0_1 *v11;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_144120eb0_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1441230e0_0 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0xf48be66a);
    if (v3 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    local_5c = a1->f0x58_32;
    if ((uint8_t)sub_1401651a0((void *)a1 + 72, &local_5c, local_48) == 0) {
        return;
    }
    v4 = *(ptr_u *)local_48;
    v5 = (uint8_t)sub_144dd33e0(v4, *(uint64_u *)&local_48[8], 291, 0) != 0 ? v4 : NULL;
    *(uint128_t *)local_58 = 0;
    v6 = (struct s_144e7e150_0 *)sub_144ddb100(0);
    if ((uint8_t)sub_140194450(v6, v5->f0x10_64, local_58) == 0) {
        v7 = v5->f0xc_32;
        if (v7 == 0) {
            return;
        }
        v8 = v7;
        v9 = 0;
    } else {
        v10 = *(ptr_u *)local_58;
        v11 = *(ptr_u *)&local_58[8];
        if ((uint32_t)sub_144dd3460(v10, v11) != 317) {
            return;
        }
        v12 = (uint8_t)sub_144dd33e0(v10, v11, 317, 0) != 0 ? v10 : NULL;
        sub_1441230e0(v3, v12->f0x4_32, 0);
        sub_1441230e0(v3, v12->f0x8_32, 1);
        v8 = v12->f0xc_32;
        v9 = 2;
    }
    sub_1441230e0(v3, v8, v9);
    return;
}

void sub_144121010(struct s_144121010_0 *a1)
{
    struct s_144121010_32 *v1;
    void *v2;
    struct s_1441226c0_0 *v3;
    struct s_144121010_33 *v4, *v5;
    struct s_144e7e150_0 *v6;
    uint32_t v7;
    uint64_t v8, v9;
    struct s_144121010_34 *v10, *v12;
    struct s_144dd33e0_1 *v11;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_144121010_32 *)sub_141014680(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1441226c0_0 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0xf48be66a);
    if (v3 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    local_5c = a1->f0xc_32;
    if ((uint8_t)sub_1401651a0(a1, &local_5c, local_48) == 0) {
        return;
    }
    v4 = *(ptr_u *)local_48;
    v5 = (uint8_t)sub_144dd33e0(v4, *(uint64_u *)&local_48[8], 291, 0) != 0 ? v4 : NULL;
    *(uint128_t *)local_58 = 0;
    v6 = (struct s_144e7e150_0 *)sub_144ddb100(0);
    if ((uint8_t)sub_140194450(v6, v5->f0x10_64, local_58) == 0) {
        v7 = v5->f0xc_32;
        if (v7 == 0) {
            return;
        }
        v8 = v7;
        v9 = 0;
    } else {
        v10 = *(ptr_u *)local_58;
        v11 = *(ptr_u *)&local_58[8];
        if ((uint32_t)sub_144dd3460(v10, v11) != 317) {
            return;
        }
        v12 = (uint8_t)sub_144dd33e0(v10, v11, 317, 0) != 0 ? v10 : NULL;
        sub_1441226c0(v3, v12->f0x4_32, 0);
        sub_1441226c0(v3, v12->f0x8_32, 1);
        v8 = v12->f0xc_32;
        v9 = 2;
    }
    sub_1441226c0(v3, v8, v9);
    return;
}

void sub_144121170(struct s_144121170_0 *a1)
{
    struct s_144121170_32 *v1;
    void *v2;
    struct s_140cb1e00_0 *v3;
    struct s_144121170_33 *v4, *v5;
    struct s_144e7e150_0 *v6;
    struct s_144121170_34 *v7, *v9;
    struct s_144dd33e0_1 *v8;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_144121170_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140cb1e00_0 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0xf48be66a);
    if (v3 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    local_5c = a1->f0x58_32;
    if ((uint8_t)sub_1401651a0((void *)a1 + 72, &local_5c, local_48) != 0) {
        v4 = *(ptr_u *)local_48;
        v5 = (uint8_t)sub_144dd33e0(v4, *(uint64_u *)&local_48[8], 291, 0) != 0 ? v4 : NULL;
        *(uint128_t *)local_58 = 0;
        v6 = (struct s_144e7e150_0 *)sub_144ddb100(0);
        if ((uint8_t)sub_140194450(v6, v5->f0x10_64, local_58) != 0) {
            v7 = *(ptr_u *)local_58;
            v8 = *(ptr_u *)&local_58[8];
            if ((uint32_t)sub_144dd3460(v7, v8) == 318) {
                v9 = (uint8_t)sub_144dd33e0(v7, v8, 318, 0) != 0 ? v7 : NULL;
                sub_144122610(v3, v9->f0x4_32, v9->f0x8_64);
            }
        }
    }
    return;
}

void sub_1441212a0(struct s_1441212a0_0 *a1)
{
    struct s_1441212a0_32 *v1;
    void *v2;
    struct s_140cb1e00_0 *v3;
    struct s_1441212a0_33 *v4, *v5;
    struct s_144e7e150_0 *v6;
    struct s_1441212a0_34 *v7, *v9;
    struct s_144dd33e0_1 *v8;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_1441212a0_32 *)sub_141014680(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140cb1e00_0 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0xf48be66a);
    if (v3 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    local_5c = a1->f0xc_32;
    if ((uint8_t)sub_1401651a0(a1, &local_5c, local_48) != 0) {
        v4 = *(ptr_u *)local_48;
        v5 = (uint8_t)sub_144dd33e0(v4, *(uint64_u *)&local_48[8], 291, 0) != 0 ? v4 : NULL;
        *(uint128_t *)local_58 = 0;
        v6 = (struct s_144e7e150_0 *)sub_144ddb100(0);
        if ((uint8_t)sub_140194450(v6, v5->f0x10_64, local_58) != 0) {
            v7 = *(ptr_u *)local_58;
            v8 = *(ptr_u *)&local_58[8];
            if ((uint32_t)sub_144dd3460(v7, v8) == 318) {
                v9 = (uint8_t)sub_144dd33e0(v7, v8, 318, 0) != 0 ? v7 : NULL;
                sub_1441224a0(v3, v9->f0x4_32, v9->f0x8_64);
            }
        }
    }
    return;
}

uint64_t sub_1441213d0(struct s_1441213d0_0 *a1)
{
    struct s_1441213d0_32 *v1;

    v1 = (struct s_1441213d0_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v1 = (struct s_1441213d0_32 *)sub_144dd30b0(v1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_1441213d0_32 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xcadd9676);
            if (v1 != NULL) {
                *(uint8_t *)((void *)v1 + 1816) = 1;
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_144121420(struct s_144121420_0 *a1)
{
    struct s_144121420_32 *v1;
    uint64_t v2, v6, v7;
    struct s_144121420_34 *v3, *v4;
    struct s_144e7e150_0 *v5;
    uint32_t v8;
    uint8_t local_58[16];
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = (struct s_144121420_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144121420_32 *)sub_144dd30b0(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint128_t *)local_38 = 0;
    local_3c = a1->f0x58_32;
    v2 = sub_1401651a0((void *)a1 + 72, &local_3c, local_38);
    if ((uint8_t)v2 == 0) {
        v1 = (struct s_144121420_32 *)v2;
    } else {
        v3 = *(ptr_u *)local_38;
        v4 = (uint8_t)sub_144dd33e0(v3, *(uint64_u *)&local_38[8], 291, 0) != 0 ? v3 : NULL;
        *(uint128_t *)local_58 = 0;
        v5 = (struct s_144e7e150_0 *)sub_144ddb100(0);
        v6 = sub_140194450(v5, v4->f0x10_64, local_58);
        if ((uint8_t)v6 == 0) {
            v1 = (struct s_144121420_32 *)v6;
        } else {
            v7 = sub_144dd3460(*(uint64_u *)local_58, *(uint64_u *)&local_58[8]);
            if ((uint32_t)v7 != 10) {
                v1 = (struct s_144121420_32 *)v7;
            } else {
                sub_145171d80(local_58, &local_40);
                v8 = local_40;
                *(uint32_u *)((void *)v1 + 1244) = v8;
                v1 = (struct s_144121420_32 *)(uint64_t)v8;
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_144121510(struct s_144121510_0 *a1)
{
    struct s_144121510_32 *v1;

    v1 = (struct s_144121510_32 *)sub_141014680(a1->f0x10_64);
    if (v1 != NULL) {
        v1 = (struct s_144121510_32 *)sub_144dd30b0(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint32_u *)((void *)v1 + 1244) = 0xffffffff;
        }
    }
    return (uint64_t)v1;
}

void sub_144121550(struct s_144121550_0 *a1)
{
    struct s_144121550_32 *v1;
    void *v2;
    struct s_144121550_33 *v3;

    v1 = (struct s_144121550_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144121550_33 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0xe41402ca);
            if (v3 != NULL) {
                v3->f0x2ac_32 = *(uint32_u *)&g_14abbef40;
                sub_14133dc30(v3->f0x218_64); return;
            }
        }
    }
    return;
}

void sub_1441215c0(struct s_1441215c0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v7, v14, v21, v28, v35, v42, v49, v56;
    void *v4, *v11, *v18, *v25, *v32, *v39, *v46, *v53, *v60;
    struct s_1441215c0_32 *v5;
    uint32_t v6, v9, v10, v13, v16, v17, v20, v23, v24, v27, v30, v31, v34, v37, v38, v41, v44, v45, v48,
        v51, v52, v55, v58, v59;
    struct s_1441215c0_33 *v8;
    struct s_1404ce510_0 *v12;
    struct s_1441215c0_34 *v15;
    struct s_1404ce510_0 *v19;
    struct s_1441215c0_35 *v22;
    struct s_1404ce510_0 *v26;
    struct s_1441215c0_36 *v29;
    struct s_1404ce510_0 *v33;
    struct s_1441215c0_37 *v36;
    struct s_1404ce510_0 *v40;
    struct s_1441215c0_38 *v43;
    struct s_1404ce510_0 *v47;
    struct s_1441215c0_39 *v50;
    struct s_1404ce510_0 *v54;
    struct s_1441215c0_40 *v57;
    struct s_1404ce510_0 *v61;

    v1 = a5;
    a1->f0x68_32 = a3;
    a1->f0x6c_32 = a2;
    if (a1->f0x12d_8 == 0) {
        v2 = a2;
        v3 = a3;
        sub_140cb2080(a1, 0, v2, v3, a4, v1);
        sub_140cb2080(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, v2, v3, a4, v1);
        sub_140cb2080(a1, (__clobbered_rdx & 0xffffffffffffff00) | 2, v2, v3, a4, v1);
        sub_140cb2080(a1, (__clobbered_rdx & 0xffffffffffffff00) | 3, v2, v3, a4, v1);
        sub_140cb2080(a1, (__clobbered_rdx & 0xffffffffffffff00) | 4, v2, v3, a4, v1);
        sub_140cb2080(a1, (__clobbered_rdx & 0xffffffffffffff00) | 5, v2, v3, a4, v1);
        sub_140cb2080(a1, (__clobbered_rdx & 0xffffffffffffff00) | 6, v2, v3, a4, v1);
        sub_140cb2080(a1, (__clobbered_rdx & 0xffffffffffffff00) | 7, v2, v3, a4, v1);
        sub_140cb2080(a1, (__clobbered_rdx & 0xffffffffffffff00) | 8, v2, v3, a4, v1);
        sub_140cb2080(a1, (__clobbered_rdx & 0xffffffffffffff00) | 9, v2, v3, a4, v1);
        sub_140cb2080(a1, (__clobbered_rdx & 0xffffffffffffff00) | 10, v2, v3, a4, v1);
        v4 = (void *)a1->f0x40_64;
        v5 = (struct s_1441215c0_32 *)sub_144dd9c70(VCALL(v4, 44)(v4), 0x461e92af);
        if (v5 != NULL) {
            v6 = v5->f0x3878_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
                if (v8 != NULL) {
                    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                    if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                        v10 = v8->f0x30_32;
                        if ((v9 & v10) == v10) {
                            v11 = (void *)v8->f0x0_64;
                            if (v11 != NULL) {
                                v12 = (struct s_1404ce510_0 *)sub_1418c58b0(v11 + (uint32_t)v7 * v8->f0x8_32);
                                if (v12 != NULL) {
                                    sub_1404ce510(v12, a2, a3, v1, a4);
                                }
                            }
                        }
                    }
                }
            }
            v13 = v5->f0x387c_32;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 != 0x1ffff) {
                v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                if (v15 != NULL) {
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    if (((v16 >> 17) & 0x3ff) == v13 >> 22) {
                        v17 = v15->f0x30_32;
                        if ((v16 & v17) == v17) {
                            v18 = (void *)v15->f0x0_64;
                            if (v18 != NULL) {
                                v19 = (struct s_1404ce510_0 *)sub_1418c58b0(v18 + (uint32_t)v14 * v15->f0x8_32);
                                if (v19 != NULL) {
                                    sub_1404ce510(v19, a2, a3, v1, a4);
                                }
                            }
                        }
                    }
                }
            }
            v20 = v5->f0x3880_32;
            v21 = (uint64_t)v20 & 0x1ffff;
            if (v21 != 0x1ffff) {
                v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                if (v22 != NULL) {
                    v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                    if (((v23 >> 17) & 0x3ff) == v20 >> 22) {
                        v24 = v22->f0x30_32;
                        if ((v23 & v24) == v24) {
                            v25 = (void *)v22->f0x0_64;
                            if (v25 != NULL) {
                                v26 = (struct s_1404ce510_0 *)sub_1418c58b0(v25 + (uint32_t)v21 * v22->f0x8_32);
                                if (v26 != NULL) {
                                    sub_1404ce510(v26, a2, a3, v1, a4);
                                }
                            }
                        }
                    }
                }
            }
            v27 = v5->f0x3884_32;
            v28 = (uint64_t)v27 & 0x1ffff;
            if (v28 != 0x1ffff) {
                v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
                if (v29 != NULL) {
                    v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                    if (((v30 >> 17) & 0x3ff) == v27 >> 22) {
                        v31 = v29->f0x30_32;
                        if ((v30 & v31) == v31) {
                            v32 = (void *)v29->f0x0_64;
                            if (v32 != NULL) {
                                v33 = (struct s_1404ce510_0 *)sub_1418c58b0(v32 + (uint32_t)v28 * v29->f0x8_32);
                                if (v33 != NULL) {
                                    sub_1404ce510(v33, a2, a3, v1, a4);
                                }
                            }
                        }
                    }
                }
            }
            v34 = v5->f0x3888_32;
            v35 = (uint64_t)v34 & 0x1ffff;
            if (v35 != 0x1ffff) {
                v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
                if (v36 != NULL) {
                    v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                    if (((v37 >> 17) & 0x3ff) == v34 >> 22) {
                        v38 = v36->f0x30_32;
                        if ((v37 & v38) == v38) {
                            v39 = (void *)v36->f0x0_64;
                            if (v39 != NULL) {
                                v40 = (struct s_1404ce510_0 *)sub_1418c58b0(v39 + (uint32_t)v35 * v36->f0x8_32);
                                if (v40 != NULL) {
                                    sub_1404ce510(v40, a2, a3, v1, a4);
                                }
                            }
                        }
                    }
                }
            }
            v41 = v5->f0x388c_32;
            v42 = (uint64_t)v41 & 0x1ffff;
            if (v42 != 0x1ffff) {
                v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3));
                if (v43 != NULL) {
                    v44 = *(uint32_u *)(v43->f0x28_64 + (v42 << 2));
                    if (((v44 >> 17) & 0x3ff) == v41 >> 22) {
                        v45 = v43->f0x30_32;
                        if ((v44 & v45) == v45) {
                            v46 = (void *)v43->f0x0_64;
                            if (v46 != NULL) {
                                v47 = (struct s_1404ce510_0 *)sub_1418c58b0(v46 + (uint32_t)v42 * v43->f0x8_32);
                                if (v47 != NULL) {
                                    sub_1404ce510(v47, a2, a3, v1, a4);
                                }
                            }
                        }
                    }
                }
            }
            v48 = v5->f0x3890_32;
            v49 = (uint64_t)v48 & 0x1ffff;
            if (v49 != 0x1ffff) {
                v50 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3));
                if (v50 != NULL) {
                    v51 = *(uint32_u *)(v50->f0x28_64 + (v49 << 2));
                    if (((v51 >> 17) & 0x3ff) == v48 >> 22) {
                        v52 = v50->f0x30_32;
                        if ((v51 & v52) == v52) {
                            v53 = (void *)v50->f0x0_64;
                            if (v53 != NULL) {
                                v54 = (struct s_1404ce510_0 *)sub_1418c58b0(v53 + (uint32_t)v49 * v50->f0x8_32);
                                if (v54 != NULL) {
                                    sub_1404ce510(v54, a2, a3, v1, a4);
                                }
                            }
                        }
                    }
                }
            }
            v55 = v5->f0x3898_32;
            v56 = (uint64_t)v55 & 0x1ffff;
            if (v56 != 0x1ffff) {
                v57 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v55 >> 17) & 0x1f) << 3));
                if (v57 != NULL) {
                    v58 = *(uint32_u *)(v57->f0x28_64 + (v56 << 2));
                    if (((v58 >> 17) & 0x3ff) == v55 >> 22) {
                        v59 = v57->f0x30_32;
                        if ((v58 & v59) == v59) {
                            v60 = (void *)v57->f0x0_64;
                            if (v60 != NULL) {
                                v61 = (struct s_1404ce510_0 *)sub_1418c58b0(v60 + (uint32_t)v56 * v57->f0x8_32);
                                if (v61 != NULL) {
                                    sub_1404ce510(v61, a2, a3, v1, a4);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (v1 == 1) {
        a1->f0x6c_32 = 0;
    }
    if (a4 == 1) {
        a1->f0x68_32 = 0;
    }
    return;
}

void sub_144121cc0(struct s_1451e3ff0_1 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v3, v4, v5, v6, v13, v14;
    uint32_t v2, v7, v8, v9, v11, v15, v16;
    struct s_1451e3ff0_1 *v10;
    int32_t v12;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_50[8];
    uint32_t local_44;

    v1 = a5;
    *(uint32_u *)a2 = 0;
    v2 = *(uint32_u *)(g_1465ab4a0 + (v1 << 2));
    v3 = sub_145352f90(a1);
    local_60 = (uint64_t)a2;
    if ((int32_t)v3 < 1) {
        v4 = 0xffffffffffffffff;
    } else if (a1 == NULL) {
        v4 = 0xffffffffffffffff;
    } else {
        v5 = 0;
        v6 = (uint32_t)v3 - 1;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_145352f70(a1, v7);
            if (v8 < v2) {
                v5 = v7 + 1;
            } else {
                if (v8 <= v2) {
                    sub_1451e3fc0(&local_44, a1, v7);
                    v4 = (uint64_t)local_44 | 0xffffffff00000000;
                    goto L_b10;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        v4 = 0xffffffffffffffff;
    }
L_b10:
    *(uint64_u *)local_50 = v4;
    sub_145213ee0(local_50, &local_58);
    v9 = local_58;
    v10 = (struct s_1451e3ff0_1 *)sub_144dd3550(sub_144ddb100(0), v9, 168);
    if (v10 == NULL) {
        return;
    }
    sub_142429c10(local_50, a3, a4);
    v11 = *(uint32_u *)local_50;
    v12 = (uint32_t)sub_145352f90(v10);
    if (v12 < 1) {
        return;
    }
    v13 = 0;
    v14 = (uint32_t)(v12 - 1);
    do {
        v15 = (uint32_t)(v13 + v14) >> 1;
        v16 = (uint32_t)sub_145352f70(v10, v15);
        if (v16 < v11) {
            v13 = v15 + 1;
        } else {
            if (v16 <= v11) {
                sub_1451e3fc0(&local_58, v10, v15);
                if (local_58 + 2 < 3) {
                    return;
                }
                *(uint32_u *)local_60 = v11;
                return;
            }
            v14 = v15 - 1;
        }
    } while ((int32_t)v13 <= (int32_t)v14);
    return;
}

void sub_144121e30(struct s_144121e30_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v4, v7, v8;
    struct s_144121e30_33 *v5;
    uint64_t v6;

    v1 = (void *)a6;
    v2 = a5;
    sub_144121cc0(a1->f0xf0_64, a2, a3, a4, v2);
    *(uint32_u *)v1 = a3;
    if ((uint32_t)a4 != 2 || *(uint32_u *)a2 != 0) {
        return;
    }
    v3 = a1->f0x68_32;
    if (v3 == 0xcec8c881 || v3 == 0xfa25234a) {
        return;
    }
    v4 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v5 = (struct s_144121e30_33 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = v5->f0x14_32;
        if (v7 > 3) {
            v6 = 0;
        } else {
            v6 = v7 == 1;
        }
    }
    v8 = *(uint32_u *)(g_1465ab4d0 + (v6 << 2));
    sub_144121cc0(a1->f0xf0_64, a2, v8, 2, v2);
    *(uint32_u *)v1 = v8;
    return;
}

int32_t sub_144121ef0(void *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint64_t rdi;
    void *v1;
    uint32_t v2, v4, v8, v9;
    uint8_t v3, v5, v7;
    uint64_t v6;
    uint8_t local_45;
    uint32_t local_44;

    v1 = a1 + (uint64_t)a3 * 112;
    v2 = *(uint32_u *)(v1 + 344);
    v3 = *(uint8_t *)(v1 + 336);
    local_45 = *(uint8_t *)(v1 + 337);
    v4 = (rdi & 0xffffffffffffff00) | (uint8_t)(v2 != a2);
    if (((v3 ^ 1) | (a3 | a4)) != 0) {
        v5 = 0;
    } else {
        sub_142429c10(&local_44, a6, 1);
        v5 = v2 == local_44;
    }
    if (((v3 > 1) | v5) == 0) {
        v6 = sub_1420b2290(a1, a3);
        if (v2 != a2 && (uint8_t)v6 != 0) {
            v7 = local_45;
            v8 = a5;
            *(uint32_u *)(v1 + 328) = a2;
            v9 = v7 != 0 ? v8 : (uint32_t)a4;
            *(uint8_t *)(v1 + 332) = (uint8_t)v9 < 2 ? v9 : 2;
            v4 = 0;
        }
    }
    return v4;
}

void sub_144121fd0(struct s_144121fd0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v5, v9, v11, v12, v18, v19, v30, v31, v32, v39, v40, v46, v51, v52;
    uint32_t v2, v7, v13, v14, v15, v16, v20, v22, v23, v24, v28, v33, v34, v35, v37, v41, v42, v45, v50,
        v53, v55, v56;
    void *v3, *v6, *v8, *v17, *v25, *v26, *v43;
    struct s_144121fd0_32 *v4;
    struct s_144121fd0_33 *v10;
    struct s_144121fd0_36 *v21;
    struct s_1451e3ff0_1 *v27;
    int32_t v29, v38;
    struct s_1451e3ff0_1 *v36;
    struct s_144dd33e0_1 *v44;
    struct s_140cb1fd0_0 *v47;
    struct s_144121fd0_34 *v48;
    uint8_t v49;
    struct s_144121fd0_35 *v54;
    uint8_t local_368[80];
    uint8_t local_318[16];
    uint8_t local_308[8];
    uint32_t local_300;
    uint8_t local_2fc[12];
    uint8_t local_2f0[64];
    uint32_t local_2b0;
    uint8_t local_2a8[20];
    uint32_t local_258;
    uint8_t local_254[532];

    v1 = a3;
    v2 = a2;
    v3 = (void *)a1 + v1 * 112;
    *(uint32_u *)(v3 + 344) = a2;
    v4 = (struct s_144121fd0_32 *)a1->f0x40_64;
    v5 = sub_144dd9c70(VCALL(v4, 44)(v4), 0x461e92af);
    if (v5 == 0) {
        return;
    }
    *(uint8_t *)&local_368[63] = a3;
    *(uint64_u *)&local_368[72] = v5;
    *(uint64_u *)&local_2fc[4] = 16;
    v6 = v3 + 356;
    v7 = *(uint32_u *)v6;
    if (v7 != 0) {
        v8 = v3 + 360;
        v9 = (uint64_t)v7 << 2;
        if (v7 >= 17) {
            *(uint32_u *)&local_2fc[4] = v7;
        }
        memcpy(local_2f0, v8, v9);
        v10 = *(ptr_u *)&g_1499fc910;
        v11 = (uint64_t)local_368 + v9 + 120;
        *(uint32_u *)&local_2fc[8] = v7;
        v12 = 0;
        do {
            v13 = *(uint32_u *)(local_368 + v12 + 120);
            if (v13 == 0x1ffff) goto continue_b10;
            v14 = v13 & 0x1ffff;
            v15 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v14 << 2));
            if ((v13 ^ v15) > 0x1ffff) goto continue_b10;
            v16 = v10->f0x30_32;
            if ((v15 & v16) != v16) goto continue_b10;
            v17 = (void *)v10->f0x0_64;
            if (v17 == NULL) goto continue_b10;
            if (*(uint8_t *)(v17 + v14 * v10->f0x8_32 + 5148) != 1) goto continue_b10;
            v18 = (uint64_t)local_2f0 + v12;
            *(uint64_u *)&local_368[64] = v11;
            if (v18 + 4 != v11) {
                v19 = v9 - 4;
                do {
                    v20 = *(uint32_u *)(local_368 + v12 + 124);
                    if (v20 != 0x1ffff) {
                        v21 = *(ptr_u *)&g_1499fc910;
                        v22 = v20 & 0x1ffff;
                        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                        if ((v23 ^ v20) <= 0x1ffff && (v24 = v21->f0x30_32, (v23 & v24) == v24)) {
                            v25 = (void *)v21->f0x0_64;
                            if (v25 != NULL) {
                                if (*(uint8_t *)(v25 + v22 * v21->f0x8_32 + 5148) != 0) goto continue_b50;
                            }
                        }
                    }
                    *(uint32_u *)v18 = v20;
                    v18 = v18 + 4;
                continue_b50:
                    v12 = v12 + 4;
                } while (v19 != v12);
            }
            v26 = *(ptr_u *)&local_368[64];
            if (v18 == (uint64_t)v26) break;
            memmove(v18, v26, (*(uint32_u *)&local_2fc[8] - (uint64_t)v7) << 2);
            *(uint32_u *)&local_2fc[8] = *(uint32_u *)&local_2fc[8] - (uint32_t)(((uint64_t)v26 - v18) >> 2);
            break;
        continue_b10:
            v12 = v12 + 4;
        } while (v9 != v12);
    }
    *(uint32_u *)v6 = 0;
    v27 = (struct s_1451e3ff0_1 *)a1->f0xf0_64;
    v28 = *(uint32_u *)(g_1465ab4a0 + (v1 << 2));
    v29 = (uint32_t)sub_145352f90(v27);
    if (v29 < 1 || v27 == NULL) {
        v30 = 0xffffffffffffffff;
    } else {
        *(uint32_u *)&local_368[64] = a2;
        v31 = 0;
        v32 = (uint32_t)(v29 - 1);
        for (;;) {
            v33 = (uint32_t)(v31 + v32) >> 1;
            v34 = (uint32_t)sub_145352f70(v27, v33);
            if (v34 < v28) {
                v31 = v33 + 1;
            } else {
                if (v34 <= v28) {
                    sub_1451e3fc0(local_2fc, v27, v33);
                    v30 = (uint64_t)*(uint32_u *)local_2fc | 0xffffffff00000000;
                    break;
                }
                v32 = v33 - 1;
            }
            if ((int32_t)v31 > (int32_t)v32) {
                v30 = 0xffffffffffffffff;
                break;
            }
        }
        v2 = *(uint32_u *)&local_368[64];
    }
    *(uint64_u *)local_2a8 = v30;
    sub_145213ee0(local_2a8, local_318);
    v35 = *(uint32_u *)local_318;
    v36 = (struct s_1451e3ff0_1 *)sub_144dd3550(sub_144ddb100(0), v35, 168);
    if (v36 == NULL) {
        v37 = 0xffffffff;
    } else {
        v38 = (uint32_t)sub_145352f90(v36);
        if (v38 < 1) {
            v37 = 0xffffffff;
        } else {
            v39 = 0;
            v40 = (uint32_t)(v38 - 1);
            do {
                v41 = (uint32_t)(v39 + v40) >> 1;
                v42 = (uint32_t)sub_145352f70(v36, v41);
                if (v42 < v2) {
                    v39 = v41 + 1;
                } else {
                    if (v42 <= v2) {
                        sub_1451e3fc0(&local_300, v36, v41);
                        v37 = local_300;
                        goto L_b32;
                    }
                    v40 = v41 - 1;
                }
            } while ((int32_t)v39 <= (int32_t)v40);
            v37 = 0xffffffff;
        }
    }
L_b32:
    *(uint128_t *)local_318 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(0), v37, local_318) == 0) {
        return;
    }
    v43 = *(ptr_u *)local_318;
    v44 = *(ptr_u *)&local_318[8];
    if ((uint32_t)sub_144dd3460(v43, v44) == 226) {
        memset(&local_258, 0, 532);
        *(uint32_u *)&local_254[528] = 0xffffffff;
        *(uint64_u *)&local_254[516] = (uint8_t)sub_144dd33e0(v43, v44, 226, 0) != 0 ? (uint64_t)v43 : 0;
        sub_1452178c0(a1->f0x40_64, local_254);
        sub_140c3c120(local_308, *(uint64_u *)&local_254[516], local_2a8, local_258, local_254, *(uint32_u *)&local_254[512]);
        v37 = *(uint32_u *)local_308;
    }
    *(uint32_u *)&local_2a8[8] = 0;
    *(uint64_u *)local_308 = (uint64_t)v37 | 0xffffffff00000000;
    sub_145213ee0(local_308, &local_2b0);
    v45 = local_2b0;
    *(uint32_u *)&local_2a8[12] = v45;
    v46 = sub_144dd3550(sub_144ddb100(0), v45, 168);
    if (v46 == 0) {
        v47 = *(ptr_u *)&local_368[72];
    } else {
        *(uint64_u *)local_2a8 = v46;
        v48 = (struct s_144121fd0_34 *)sub_144ddb100(0);
        v49 = *(uint8_t *)&local_368[63];
        v47 = *(ptr_u *)&local_368[72];
        *(uint32_u *)&local_2a8[16] = *(uint32_u *)(g_14ab7f610 + ((int64_t)(int32_t)v48->f0xac_32 << 2));
        sub_14102c3d0(a1, v47, local_2a8, v49);
    }
    v50 = *(uint32_u *)&local_2fc[8];
    if (v50 == 0) {
        return;
    }
    v51 = (uint64_t)local_368 + ((uint64_t)v50 << 2) + 120;
    v52 = (uint64_t)local_2f0;
    do {
        v53 = *(uint32_u *)v52;
        if (v53 == 0x1ffff) goto continue_b44;
        v54 = *(ptr_u *)&g_1499fc910;
        v55 = *(uint32_u *)(v54->f0x28_64 + ((uint64_t)(v53 & 0x1ffff) << 2));
        if ((v55 ^ v53) > 0x1ffff) goto continue_b44;
        v56 = v54->f0x30_32;
        if ((v55 & v56) == v56 && v54->f0x0_64 != 0) {
            sub_140cb1fd0(v47, v53);
        }
    continue_b44:
        v52 = v52 + 4;
    } while (v52 != v51);
    return;
}

void sub_1441224a0(struct s_140cb1e00_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v10, v11;
    void *v3, *v4, *v5;
    struct s_1451e3ff0_1 *v6;
    uint32_t v7, v9, v12, v13;
    int32_t v8;
    struct s_1420b2340_1 *v14;
    struct s_1420b2340_1 *v15;
    uint32_t local_44;

    v1 = sub_141453110(a2);
    if ((uint32_t)v1 == -1) {
        return;
    }
    v2 = sub_144e7e0f0(sub_144ddb100(0), a3, 87);
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1 + (uint64_t)(uint32_t)v1 * 112;
    v4 = v3 + 349;
    if (*(uint8_t *)v4 != 1) {
        return;
    }
    v5 = v3 + 312;
    if (*(uint64_u *)v5 != v2) {
        return;
    }
    *(uint8_t *)v4 = 0;
    v6 = *(ptr_u *)(g_1499fa5e0 + (int64_t)(int32_t)v1 * 24);
    v7 = *(uint32_u *)(v3 + 340);
    v8 = (uint32_t)sub_145352f90(v6);
    if (v8 < 1 || v6 == NULL) {
        v9 = 0xffffffff;
    } else {
        v10 = 0;
        v11 = (uint32_t)(v8 - 1);
        do {
            v12 = (uint32_t)(v10 + v11) >> 1;
            v13 = (uint32_t)sub_145352f70(v6, v12);
            if (v13 < v7) {
                v10 = v12 + 1;
            } else {
                if (v13 <= v7) {
                    sub_1451e3fc0(&local_44, v6, v12);
                    v9 = local_44;
                    goto L_b14;
                }
                v11 = v12 - 1;
            }
        } while ((int32_t)v10 <= (int32_t)v11);
        v9 = 0xffffffff;
    }
L_b14:
    v14 = (struct s_1420b2340_1 *)sub_144dd3550(sub_144ddb100(0), v9, 87);
    v15 = *(ptr_u *)v5;
    if ((void *)v14 != v15) {
        sub_1420b2340(a1, v15, 0.0f, 0);
        *(ptr_u *)v5 = v14;
        sub_1420b2340(a1, v14, 1.0f, 1);
        sub_140cb1e00(a1, (uint32_t)v1); return;
    }
    return;
}

void sub_144122610(struct s_140cb1e00_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1420b2340_1 *v2;
    void *v3, *v4, *v5;
    struct s_1420b2340_1 *v6;

    v1 = sub_141453110(a2);
    if ((uint32_t)v1 == -1) {
        return;
    }
    v2 = (struct s_1420b2340_1 *)sub_144e7e0f0(sub_144ddb100(0), a3, 87);
    if (v2 != NULL) {
        v3 = (void *)a1 + (uint64_t)(uint32_t)v1 * 112;
        v4 = v3 + 349;
        if (*(uint8_t *)v4 == 0) {
            v5 = v3 + 312;
            *(uint8_t *)v4 = 1;
            v6 = *(ptr_u *)v5;
            if ((void *)v6 != v2) {
                sub_1420b2340(a1, v6, 0.0f, 0);
                *(ptr_u *)v5 = v2;
                sub_1420b2340(a1, v2, 1.0f, 1);
                sub_140cb1e00(a1, (uint32_t)v1); return;
            }
        }
    }
    return;
}

void sub_1441226c0(struct s_1441226c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    if (a2 == 0) {
        return;
    }
    if (a3 == 2) {
        a1->f0x7c_32 = 0;
        sub_144122a30(a1, &local_18);
        v1 = local_18;
        if (v1 == 0xcf120fae) {
            return;
        }
        if (v1 != a1->f0x70_32) {
            if (v1 == 0x9165c127) {
                a1->f0x11c_32 = 0;
            }
            a1->f0x118_32 = 0;
            a1->f0x70_32 = v1;
        }
    } else if (a3 != 1) {
        sub_14165cf90(a1, a1->f0x74_32, 0, 1);
        a1->f0x74_32 = 0;
        sub_144122790(a1, &local_14);
        sub_1416572d0(a1, local_14, 0, 0, 0);
    } else {
        sub_14165cf90(a1, a1->f0x78_32, 1, 1);
        a1->f0x78_32 = 0;
    }
    return;
}

void sub_144122790(struct s_144122790_0 *a1, void *a2)
{
    struct s_144122790_32 *v1;
    uint32_t v2, v6, v7, v12, v13, v21;
    uint64_t v3, v16, v20;
    uint8_t v4, v9, v10, v11, v15;
    struct s_144122790_36 *v5;
    struct s_144122790_33 *v8;
    struct s_144122790_35 *v14;
    float v17, v18;
    void *v19;
    uint128_t local_58;
    uint8_t local_48[12];

    if (a1->f0x74_32 != 0) {
        *(uint32_u *)a2 = 0xcf120fae;
        return;
    }
    if (a1->f0x12e_8 == 1) {
        *(uint32_u *)a2 = 0xcf120fae;
        return;
    }
    *(uint32_u *)a2 = 0;
    v1 = (struct s_144122790_32 *)sub_144da3240(a1->f0x40_64);
    if (sub_144fe4680(v1) == 0) {
        v2 = v1->f0x9c_32;
        v3 = sub_144fa1860(v2);
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 3648) & 8) != 0) {
                *(uint32_u *)a2 = 0x3536414b;
                v4 = 1;
                goto L_b6;
            }
            if ((*(uint8_t *)(v3 + 3632) & 1) != 0) {
                *(uint32_u *)a2 = 0xf7e733d1;
                sub_144122be0(a1);
                v4 = 0;
                goto L_b6;
            }
        }
        v5 = (struct s_144122790_36 *)sub_144d9f7c0(v2);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x14_32;
            if (v6 > 3) {
                v4 = 0;
            } else {
                v7 = a1->f0x70_32 ^ 0x9165c127;
                if ((v6 | v7) != 0) {
                    if (((v6 ^ 1) | v7) != 0) {
                        *(uint32_u *)a2 = *(uint32_u *)(g_1465ab4d0 + ((uint64_t)v6 << 2));
                        v4 = 0;
                    } else {
                        *(uint32_u *)a2 = 0x8bdd3421;
                        v4 = 0;
                    }
                } else {
                    *(uint32_u *)a2 = 0x2a95b30;
                    v4 = 0;
                }
            }
        }
    } else {
        *(uint32_u *)a2 = 0xc5a5ed4c;
        v4 = 0;
    }
L_b6:
    v8 = (struct s_144122790_33 *)sub_144fa1860(v1->f0x9c_32);
    if (v8 == NULL) {
        v9 = 0;
        v10 = 0;
        v11 = 0;
    } else {
        v12 = v8->f0xe40_64;
        v9 = v8->f0xe59_8 & 1;
        v10 = (v12 & 2) >> 1;
        v11 = (v12 & 0x10) >> 4;
        v4 = (uint8_t)v12 >> 3;
    }
    v13 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v14 = (struct s_144122790_35 *)sub_144dd7540(v13);
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = (v14->f0x12_8 & 0x20) >> 5;
    }
    if ((v9 | v10 | v11) != 0 || v15 != 0 || a1->f0x6c_32 == 0x6b6a9641 || (v4 & 1) != 0) {
        if (a1->f0x129_8 == 1) {
            if ((float)(int64_t)(uint64_t)a1->f0x110_32 > *(float_u *)(g_1499faa00 + ((uint64_t)*(uint8_t *)&g_1499faa0c << 2))) {
                a1->f0x114_32 = 0;
            }
        }
        a1->f0x110_32 = 0;
        a1->f0x129_8 = 0;
        v16 = sub_144dd26c0(a1->f0x40_64);
        v17 = a1->f0x88_f32;
        local_58 = *(uint128_t *)(v16 + 112);
        sub_144dc3790(&local_58, local_48);
        v18 = *(float_u *)&local_48[8] - v17;
        if (0.0f > v18) {
            a1->f0x114_32 = a1->f0x114_32 + *(uint32_u *)&g_14abbef50;
            sub_1450467d0(a1->f0x40_64, 0x3887e32, (float)(int64_t)(uint64_t)a1->f0x114_32 * 0.001f); return;
        }
        v19 = (void *)&g_1499faa10;
        v20 = *(uint8_t *)&g_1499faa1c;
    } else {
        a1->f0x129_8 = 1;
        v21 = a1->f0x110_32 + *(uint32_u *)&g_14abbef50;
        a1->f0x110_32 = v21;
        v18 = (float)(int64_t)(uint64_t)v21;
        v19 = (void *)&g_1499fa9f0;
        v20 = *(uint8_t *)&g_1499fa9fc;
    }
    if (!(v18 > *(float_u *)(v19 + (v20 << 2)))) {
        sub_1450467d0(a1->f0x40_64, 0x3887e32, (float)(int64_t)(uint64_t)a1->f0x114_32 * 0.001f); return;
    }
    a1->f0x114_32 = 0;
    sub_1450467d0(a1->f0x40_64, 0x3887e32, (float)(int64_t)(uint64_t)a1->f0x114_32 * 0.001f); return;
}

void sub_144122a30(struct s_144122a30_0 *a1, void *a2)
{
    uint32_t v1, v2, v7;
    struct s_144122a30_34 *v3;
    uint8_t v4;
    struct s_144122a30_35 *v5;
    struct s_144122a30_32 *v6;
    struct s_140079270_0 *v8;
    uint128_t v9, v11, v12, v13, v14;
    struct s_144db5c70_0 *v10;

    if (a1->f0x7c_32 != 0) {
        v1 = 0xcf120fae;
        *(uint32_u *)a2 = v1;
        return;
    }
    *(uint32_u *)a2 = 0;
    v2 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v3 = (struct s_144122a30_34 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3->f0x12_8 & 0x20) >> 5;
    }
    v5 = (struct s_144122a30_35 *)sub_144da3240(a1->f0x40_64);
    v6 = (struct s_144122a30_32 *)a1->f0x40_64;
    if (v4 == 0) {
        if ((v5->f0xec_32 & 0x200000) == 0) {
            v7 = *(uint32_u *)(sub_144da3240(v6) + 156);
            v8 = (struct s_140079270_0 *)sub_144d9f7c0(v7);
            if (v8 == NULL) {
                return;
            }
            if ((uint8_t)sub_144eea730(v8, 1, 0) != 0) {
                v1 = 0x9165c127;
                *(uint32_u *)a2 = v1;
                return;
            }
            if ((uint8_t)sub_144e637a0(v8, 1) != 0) {
                v1 = 0x1d762a9c;
                *(uint32_u *)a2 = v1;
                return;
            }
            if ((uint8_t)sub_144e637b0(v8, 1) != 0) {
                v1 = 0xf38093f9;
                *(uint32_u *)a2 = v1;
                return;
            }
            if ((uint8_t)sub_144e63790(v8, 1) != 0) {
                v1 = 0xe0b34fac;
                *(uint32_u *)a2 = v1;
                return;
            }
            if ((uint8_t)sub_144eea720(v8, 1, 0) != 0) {
                v1 = 0xcb13ef10;
                *(uint32_u *)a2 = v1;
                return;
            }
            return;
        }
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1450dbf60)(v6->f0xb0_64,   &v9);
    v10 = *(ptr_u *)&g_1499fa6e8;
    ((void (*)(FD_ANYARGS))sub_144db33a0)(v10, 0xbc29e48,   &v11);
    if (as_f32((uint32_t)v9) >= as_f32((uint32_t)v11)) {
        v1 = 0xcb13ef10;
    } else {
        ((void (*)(FD_ANYARGS))sub_144db33a0)(v10, 0x1109b569,   &v12);
        if (as_f32((uint32_t)v9) >= as_f32((uint32_t)v12)) {
            v1 = 0xe0b34fac;
        } else {
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v10, 0xed1a521a,   &v13);
            if (as_f32((uint32_t)v9) >= as_f32((uint32_t)v13)) {
                v1 = 0xf38093f9;
            } else {
                ((void (*)(FD_ANYARGS))sub_144db33a0)(v10, 0x83504c9c,   &v14);
                v1 = !(as_f32((uint32_t)v9) >= as_f32((uint32_t)v14)) ? (uint32_t)0x9165c127 : 0x1d762a9c;
            }
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}

void sub_144122be0(struct s_144122be0_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v10;
    struct s_144122be0_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v53, v54, v59, v60, v61, v64, v65;
    void *v11;
    float v19, v20, v21, v22, v52, v55, v56, v57, v62, v63, v66;
    bool v58;
    struct s_14399fed0_0 *v67;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = sub_144da3240(a1->f0x40_64) + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_144e72530(v2) != 0) {
        v3 = v2;
    } else {
        v4 = (struct s_144122be0_33 *)sub_144e63d10(v2);
        if (v4 == NULL) {
            v3 = v2;
        } else {
            sub_144e40a00(v4, &local_c8);
            v5 = local_c8;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            local_c8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
            v10 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
            v11 = (void *)sub_144fa1020(v10);
            sub_145225c60(v11, &local_148, 0);
            sub_145225c60(v11, &local_d8, 20);
            v12 = v_fsub32x4(local_148, local_d8);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            v17 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v12, local_c8), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16)), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = v19 * v19;
            if ((int32_t)(as_u32(v20) & 0x7fffffff) < 2139095040) {
                v21 = 1.0f - v20;
            } else {
                v21 = 0.0f;
            }
            a1->f0x124_f32 = v21;
            v22 = v4->f0x648_f32;
            if (v22 != -1000000.0f) {
                ((uint64_t (*)(FD_ANYARGS))sub_1406e5a30)((void *)v4 + 1600, &local_148, 20);
                sub_145225c60(v11, &local_e8, 20);
                v23 = local_148;
                v24 = v_fsub32x4(v23, local_e8);
                v25 = *(uint32_u *)(g_1499fa9b0 + ((uint64_t)*(uint8_t *)&g_1499fa9bc << 2));
                v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = rsqrtps(v28);
                v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
                sub_145225c60(v11, &local_f8, 17);
                v31 = v_fsub32x4(v23, local_f8);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = rsqrtps(v34);
                v36 = v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34), v30, 0, 4, 1, 5);
                v37 = v_shuffle32x4((uint128_t)*(uint32_u *)(g_1499fa9c0 + ((uint64_t)*(uint8_t *)&g_1499fa9cc << 2)), v25, 0, 4, 2, 3);
                sub_145225c60(v11, &local_108, 21);
                v38 = v_fsub32x4(v23, local_108);
                v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = insert128(v36, (uint64_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41), 64, 64);
                v44 = v_shuffle32x4(v37, (uint128_t)*(uint32_u *)(g_1499fa9d0 + ((uint64_t)*(uint8_t *)&g_1499fa9dc << 2)), 0, 1, 4, 4);
                sub_145225c60(v11, &local_118, 23);
                v45 = v_fsub32x4(v23, local_118);
                v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = rsqrtps(v48);
                v50 = v_fmul32x4(v44, v_shuffle32x4(v43, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v48) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v48), 0, 1, 2, 4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                sub_145225c60(v11, &local_128, 26);
                v51 = v_fsub32x4(v23, local_128);
                v52 = *(float_u *)(g_1499fa9e0 + ((uint64_t)*(uint8_t *)&g_1499fa9ec << 2));
                v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
                v56 = as_f32(rsqrtss(as_u32(v55)));
                v57 = f32_fma(f32_fma(-0.5f, v56 * v56 * v55, 0.5f), v56, v56) * v55;
                v58 = 1.1754944e-38f <= v55;
                sub_145225c60(v11, &local_138, 29);
                v59 = v_fsub32x4(local_148, local_138);
                v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
                v63 = as_f32(rsqrtss(as_u32(v62)));
                v64 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = f32_fma(v52, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v62) & as_u32(f32_fma(f32_fma(-0.5f, v63 * v63 * v62, 0.5f), v63, v63) * v62) & 0x7fffffff), f32_fma(v52, as_f32((uint32_t)-(int32_t)v58 & as_u32(v57) & 0x7fffffff), as_f32((uint32_t)v65))) * 0.16666667f;
            } else {
                v66 = 1.0f;
            }
            a1->f0x120_32 = as_u32(v66);
            v3 = *(uint32_u *)v1;
        }
    }
    v67 = (struct s_14399fed0_0 *)sub_14124c930(v3);
    if (v67 != NULL) {
        sub_14399fed0(v67);
    }
    return;
}

void sub_1441230e0(struct s_1441230e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t local_18;

    if (a2 == 0) {
        return;
    }
    if (a3 == 2) {
        if (a1->f0x7c_32 == 0) {
            a1->f0x7c_32 = a2;
            a1->f0x70_32 = a2;
        }
    } else {
        if (a3 != 1) {
            if (a1->f0x74_32 != 0) {
                return;
            }
            a1->f0x74_32 = a2;
            sub_14165cf90(a1, a1->f0x68_32, 0, 0);
            v1 = a1->f0x74_32;
            local_18 = 0;
            v2 = 0;
        } else {
            if (a1->f0x78_32 != 0) {
                return;
            }
            a1->f0x78_32 = a2;
            sub_14165cf90(a1, a1->f0x6c_32, 1, 0);
            v1 = a1->f0x78_32;
            local_18 = 0;
            v2 = 1;
        }
        sub_1416572d0(a1, v1, v2, 1, local_18);
    }
    return;
}

void sub_144123170(struct s_144123170_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint64_t v2, v7;
    uint128_t v3;
    struct s_144123170_33 *v4;
    float v5, v6;
    uint8_t local_1f8[276];
    uint8_t local_d8[20];

    if ((uint8_t)sub_1441232b0(a1) == 0) {
        return;
    }
    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = sub_1450dbe50(v1);
    if (v2 == 0) {
        v3 = 0x3f800000;
    } else {
        v4 = (struct s_144123170_33 *)sub_144df8430(v2);
        v3 = (uint128_t)as_u32(v4->f0x40_f32 / v4->f0x38_f32);
    }
    if (*(uint64_u *)&g_1499fb820 == 0) {
        v5 = *(float_u *)(g_1499fb7a8 + ((uint64_t)*(uint8_t *)&g_1499fb7b4 << 2));
        v6 = f32_fma(as_f32((uint32_t)(~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32))), *(float_u *)(g_1499fb7b8 + ((uint64_t)*(uint8_t *)&g_1499fb7c4 << 2)) - v5, v5);
    } else {
        v6 = as_f32((uint32_t)sub_144d9ff70(&g_1499fb800, v3));
    }
    sub_1407d1e30(local_1f8);
    *(float_u *)&local_1f8[272] = v6;
    *(uint32_u *)&local_d8[16] = *(uint32_u *)(g_1465aa850 + ((uint64_t)((uint32_t)a2 ^ 0xd) << 2));
    sub_141799880((void *)a1 + 104, local_1f8);
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v7 = *(uint64_u *)&local_1f8[216];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    return;
}

int32_t sub_1441232b0(struct s_1441232b0_0 *a1)
{
    uint32_t v1, v4, v5;
    void *v2;
    struct s_1441232b0_33 *v3;

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = (void *)sub_144dd30b0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1441232b0_33 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0xcadd9676);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x6d4_32;
    if (v4 == 4 || v4 == 2) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    if (v4 == 1) {
        v5 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        return sub_14522e150(v5);
    }
    return 0;
}

int32_t sub_144123330(struct s_144123330_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if (sub_1451dc190(a1->f0x230_64) == 0) {
        sub_1407d1e30(local_1e8);
        *(uint32_u *)&local_c8[16] = (a1->f0x2b0_8 & 0x20) == 0 ? (uint32_t)0x7646a49c : 0xf3804a77;
        sub_140e80f90((void *)a1 + 104, (void *)a1 + 560, local_1e8);
        sub_1403c9020(local_c8);
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v1 = *(uint64_u *)&local_1e8[216];
            if (v1 != 0) {
                sub_144d9c130(v1);
            }
        }
    }
    v2 = *(uint32_u *)&g_14aa31a7c;
    a1->f0x29c_32 = v2;
    a1->f0x2b0_8 = a1->f0x2b0_8 | 0x10;
    return v2;
}

void sub_1441233e0(struct s_1441233e0_0 *a1)
{
    uint32_t v1, v9;
    struct s_1441233e0_34 *v2;
    struct s_1441233e0_35 *v3;
    uint64_t v4, v5, v6, v7;
    struct s_1441233e0_32 *v8;
    struct s_1441233e0_37 *v10;
    uint8_t local_3c8[752];
    uint8_t local_4e[29];

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = (struct s_1441233e0_34 *)sub_145007090(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1441233e0_35 *)sub_14576f010(a1);
    if (v3 == NULL) {
        v4 = 0xffffffff00000000;
        v5 = 0xffffffff;
    } else {
        v6 = v3->f0x1c_64;
        v4 = v6 & 0xffffffff00000000;
        v5 = (uint32_t)v6;
    }
    v7 = v4 | v5;
    sub_1452b3070(local_3c8);
    v8 = (struct s_1441233e0_32 *)a1->f0x40_64;
    *(uint64_u *)&local_3c8[744] = VCALL(v8, 20)(v8, 0);
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x80;
    *(uint32_u *)&local_3c8[332] = (uint32_t)sub_144d9ff70(&g_1499f9de0, v2->f0x620_32);
    sub_1404a72c0(a1, v7, 0, local_3c8, 1);
    v9 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    if ((uint8_t)sub_144e238f0(v9) != 0) {
        v10 = (struct s_1441233e0_37 *)sub_140398a30(a1->f0x40_64);
        if (v10 != NULL) {
            sub_1404a72c0(a1, v10->f0x230_64, 0, local_3c8, 1);
        }
    }
    sub_144de1380(local_4e);
    return;
}
