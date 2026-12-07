#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430c0ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140093430.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2650.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/audio/audio_140be9b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1411870f0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/audio/audio_1418d08e0.h"
#include "americas/src/sub_story/game/peds/peds_14197e330.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb550.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/animation/animation_141c541f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/control/control_142e8ba40.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4040.h"
#include "americas/src/sub_story/game/peds/peds_143011790.h"
#include "americas/src/sub_story/game/peds/peds_1430c0f40.h"
#include "americas/src/sub_story/game/peds/peds_1430c0f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c0f80.h"
#include "americas/src/sub_story/game/vfx/vfx_1431a9e10.h"
#include "americas/src/sub_story/game/animation/animation_1431aa020.h"
#include "americas/src/sub_story/game/animation/animation_1431aa130.h"
#include "americas/src/sub_story/game/vfx/vfx_1437ac380.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/camera/camera_1440f35d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1459d35f0.h"
#include "americas/src/sub_story/game/audio/audio_1459d3620.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b790.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"

uint64_t sub_1430c0ff0(struct s_1430c0ff0_0 *a1)
{
    sub_1430c3290(a1->f0x10_64, ((struct s_141148be0_0 *)(a1->f0x930_64)));
    return ((uint64_t)(sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 888)))));
}

void sub_1430c1020(struct s_1430c1020_0 *a1)
{
    a1->f0xb97_8 = a1->f0xb97_8 | 0x80;
    return;
}

void sub_1430c1030(struct s_1430c1030_0 *a1)
{
    a1->f0xb98_8 = a1->f0xb98_8 | 1;
    return;
}

void sub_1430c1040(struct s_1430c1040_0 *a1)
{
    a1->f0xb98_8 = a1->f0xb98_8 | 2;
    return;
}

void sub_1430c1050(struct s_1430c1050_0 *a1)
{
    a1->f0xb98_8 = a1->f0xb98_8 | 4;
    return;
}

void sub_1430c1060(struct s_1430c1060_0 *a1)
{
    a1->f0xb98_8 = a1->f0xb98_8 | 0x80;
    return;
}

void sub_1430c1070(struct s_1430c1070_0 *a1)
{
    a1->f0xb99_8 = a1->f0xb99_8 | 0x40;
    return;
}

void sub_1430c1080(struct s_1430c1080_0 *a1)
{
    a1->f0xb99_8 = a1->f0xb99_8 | 0x80;
    return;
}

void sub_1430c1090(struct s_1430c1090_0 *a1)
{
    a1->f0xb9a_8 = a1->f0xb9a_8 | 1;
    return;
}

void sub_1430c10a0(struct s_1430c10a0_0 *a1)
{
    a1->f0xb9a_8 = a1->f0xb9a_8 | 8;
    return;
}

void sub_1430c10b0(struct s_1430c10b0_0 *a1)
{
    a1->f0xb9a_8 = a1->f0xb9a_8 | 0x20;
    return;
}

uint64_t sub_1430c10c0(struct s_1430c10c0_0 *a1)
{
    a1->f0xb98_8 = a1->f0xb98_8 | 0x20;
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1320)));
}

uint64_t sub_1430c10e0(struct s_1430c10e0_0 *a1)
{
    a1->f0xb99_8 = a1->f0xb99_8 | 0x20;
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1344)));
}

uint64_t sub_1430c1100(struct s_1430c1100_0 *a1)
{
    a1->f0xb9a_8 = a1->f0xb9a_8 | 0x10;
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1368)));
}

uint64_t sub_1430c1120(struct s_1430c1120_0 *a1)
{
    a1->f0xb9b_8 = a1->f0xb9b_8 | 1;
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1392)));
}

uint64_t sub_1430c1140(struct s_1430c1140_0 *a1)
{
    a1->f0xb99_8 = a1->f0xb99_8 | 1;
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1416)));
}

void sub_1430c1160(struct s_1430c1160_0 *a1)
{
    a1->f0xb9a_8 = a1->f0xb9a_8 | 2;
    return;
}

void sub_1430c1170(struct s_1430c1170_0 *a1)
{
    a1->f0xb9b_8 = a1->f0xb9b_8 | 0x20;
    return;
}

void sub_1430c1180(struct s_1430c1180_0 *a1)
{
    a1->f0xb9b_8 = a1->f0xb9b_8 | 0x40;
    return;
}

uint64_t sub_1430c1190(uint64_t a1)
{
    return sub_1430c2f60(a1);
}

uint64_t sub_1430c11a0(struct s_1430c11a0_0 *a1, struct s_1430c11a0_1 *a2)
{
    return sub_1430c2e40(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

void sub_1430c11b0(struct s_1430c11b0_0 *a1, struct s_1430c11b0_1 *a2)
{
    sub_1430c2de0(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

int8_t sub_1430c11d0(struct s_1430c2c50_0 *a1, struct s_1430c11d0_1 *a2)
{
    return sub_1430c2c50(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

int32_t sub_1430c11e0(struct s_1430c2a70_0 *a1, struct s_1430c11e0_1 *a2)
{
    return sub_1430c2a70(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

uint64_t sub_1430c11f0(struct s_1430c2870_0 *a1, struct s_1430c2870_1 *a2)
{
    return sub_1430c2870(a1, a2);
}

int32_t sub_1430c1200(struct s_1430c2730_0 *a1, struct s_1430c1200_1 *a2)
{
    return sub_1430c2730(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

int32_t sub_1430c1210(struct s_1430c1210_0 *a1, struct s_1430c1210_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a1->f0xb50_64;
    local_18 = *(uint64_u *)(a2->f0x8_64 + 72);
    return sub_1430c26e0(v1, ((struct s_140025f40_2 *)(&local_18)));
}

uint64_t sub_1430c1240(struct s_1430c1240_0 *a1, struct s_1430c1240_1 *a2)
{
    return sub_1430c2660(((void *)(a1->f0xb50_64)), ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

int32_t sub_1430c1250(struct s_1430c2620_0 *a1, struct s_1430c1250_1 *a2)
{
    return sub_1430c2620(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

int32_t sub_1430c1260(struct s_1430c2510_0 *a1, struct s_1430c1260_1 *a2)
{
    return sub_1430c2510(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

int8_t sub_1430c1270(struct s_1430c21c0_0 *a1, struct s_1430c1270_1 *a2)
{
    return sub_1430c21c0(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

uint64_t sub_1430c1280(struct s_1430c1df0_0 *a1, struct s_1430c1280_1 *a2)
{
    return ((uint64_t)(sub_1430c1df0(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)))));
}

void sub_1430c1290(struct s_1430c15b0_0 *a1, struct s_1430c1290_1 *a2, uint32_t a3)
{
    sub_1430c1dd0(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)), a3); return;
}

int32_t sub_1430c12a0(struct s_1430c1cc0_0 *a1, struct s_1430c12a0_1 *a2)
{
    return sub_1430c1cc0(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

int8_t sub_1430c12b0(struct s_1430c12b0_0 *a1, struct s_1430c12b0_1 *a2)
{
    return sub_1430c1c20(((void *)(a1->f0xb50_64)), ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

int8_t sub_1430c12c0(struct s_1430c12c0_0 *a1, struct s_1430c12c0_1 *a2)
{
    return sub_1430c1be0(((void *)(a1->f0xb50_64)), ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

void sub_1430c12d0(struct s_1430c1b40_0 *a1, struct s_1430c12d0_1 *a2)
{
    sub_1430c1b40(a1, ((struct s_140093430_1 *)(a2->f0x8_64))); return;
}

int32_t sub_1430c12e0(struct s_1430c1b10_0 *a1, struct s_1430c12e0_1 *a2)
{
    return sub_1430c1b10(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

uint64_t sub_1430c12f0(struct s_1430c12f0_0 *a1, struct s_1430c12f0_1 *a2)
{
    sub_1430c1aa0(((struct s_140001440_32 *)(a1->f0x10_64)), ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1512)));
}

void sub_1430c1320(struct s_1430c15b0_0 *a1, struct s_1430c1320_1 *a2)
{
    sub_1430c1590(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

int8_t sub_1430c1330(struct s_1430c14e0_0 *a1, struct s_1430c1330_1 *a2)
{
    return sub_1430c14e0(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

int32_t sub_1430c1340(struct s_1430c1450_0 *a1, struct s_1430c1340_1 *a2)
{
    return sub_1430c1450(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
}

uint64_t sub_1430c1350(struct s_1430c1380_0 *a1, struct s_1430c1350_1 *a2)
{
    sub_1430c1380(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64)));
    return sub_145402560(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1536)));
}

void sub_1430c1380(struct s_1430c1380_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0xb99_8 | 8;
    a1->f0xb99_8 = v1;
    v2 = (v1 & 0xfd) | ((uint8_t)sub_1403c67d0(a2, 0x17326773) << 1);
    a1->f0xb99_8 = v2;
    v3 = (v2 & 0xef) | ((uint8_t)sub_1403c67d0(a2, 0xa21a5fde) << 4);
    a1->f0xb99_8 = v3;
    a1->f0xb99_8 = (v3 & 0xfb) | ((uint8_t)sub_1403c67d0(a2, 0x610ef058) << 2);
    return;
}

void *sub_1430c1400(struct s_1430c1400_0 *a1)
{
    struct s_1450718c0_0 *v1;
    struct s_1450718c0_0 *v2;
    uint64_t v3;

    v1 = (struct s_1450718c0_0 *)a1->f0x10_64;
    if (sub_1450718b0(v1, 1) == 0) {
        v2 = (struct s_1450718c0_0 *)sub_14197e4a0(((struct s_141148be0_0 *)(a1->f0x930_64)));
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v3 = sub_1450718b0(v2, 1);
            v1 = (struct s_1450718c0_0 *)(v3 == 0 ? v3 : (uint64_t)v2);
        }
    }
    return (void *)v1;
}

int32_t sub_1430c1450(struct s_1430c1450_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_1430c1450_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1430c1450_32 *)a1->f0x10_64;
    sub_1403c5fd0(&local_24, a2, 0x699c29ea);
    sub_1437b6420(&local_28, a2);
    v2 = v1->f0x9c_32;
    v3 = sub_1413c4b10(v2, (uint8_t)local_24, 0, 1, 0);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = local_28;
    if (((uint8_t)v4 & 1) != 0) {
        v3 = v4;
    } else {
        if (((uint8_t)v4 & 2) == 0) {
            return (uint64_t)v4;
        }
        v3 = sub_144db7b40(v2);
        if ((uint8_t)v3 == 0) {
            v3 = sub_141365d70(v1);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
        }
    }
    a1->f0xb99_8 = a1->f0xb99_8 | 1;
    return v3;
}

int8_t sub_1430c14e0(struct s_1430c14e0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    void *v1, *v2, *v4;
    uint64_t v3, v5, v6, v7;
    uint32_t local_2c;

    v1 = (void *)a1->f0xb50_64;
    v2 = ((char *)(v1)) + (~*(uint32_u *)v1 & 1) * 320;
    *(uint8_t *)(((char *)(v2)) + 312) = 1;
    sub_1403c60d0(&local_2c, a2, 0xc2980742);
    *(uint32_u *)(((char *)(v2)) + 316) = local_2c;
    v3 = ((int8_t (*)(FD_ANYARGS))sub_1403c67d0)(a2, 0x3b40eef5, 66);
    v4 = (void *)a1->f0xb50_64;
    v5 = (~*(uint32_u *)v4 & 1) * 320;
    v6 = *(uint8_t *)(((char *)(v4)) + v5 + 312) != 0 ? (uint64_t)v4 + 316 + v5 : 0;
    *(uint8_t *)(v6 + 4) = v3;
    v7 = sub_1403c67d0(a2, 0x2a3efc86);
    *(uint8_t *)(v6 + 5) = v7;
    return v7;
}

void sub_1430c1590(struct s_1430c15b0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    sub_1430c15b0(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1, 0, a2, 1);
    return;
}

void sub_1430c15b0(struct s_1430c15b0_0 *a1, uint32_t a2, uint32_t a3, struct s_144d9e2f0_0 *a4, uint8_t a5)
{
    struct s_1430c15b0_33 *v1;
    uint32_t v2, v3, v6, v12;
    uint8_t v4;
    uint64_t v5, v9, v10, v14, v16, v17, v18, v19, v21, v23;
    struct s_140a22620_0 *v7;
    struct s_140a51600_1 *v8;
    struct s_1452e2b10_0 *v11;
    struct s_140a24f80_0 *v13;
    struct s_1452e2b10_0 *v15;
    void *v20, *v22;
    uint8_t local_c15;
    uint32_t local_c14;
    uint32_t local_c10;
    uint32_t local_c0c;
    uint128_t local_c08;
    uint128_t local_bf8;
    uint8_t local_be8[269];
    uint8_t local_ac8[269];
    uint128_t local_938;

    v1 = (struct s_1430c15b0_33 *)a1->f0x10_64;
    v2 = a3;
    v3 = v1->f0x9c_32;
    v4 = (uint8_t)sub_144e238f0(v3);
    if (v4 == 0) {
        v5 = 0x8f40df0;
    } else {
        v5 = 0x835229ee;
    }
    if ((uint8_t)sub_1403c67d0(a4, v5) != 0) {
        return;
    }
    if (sub_144f3a1d0(v3) == 0) {
        return;
    }
    if (a5 != 0) {
        sub_1403c60d0(&local_c0c, a4, 0x6b5d084);
        v6 = local_c0c;
        if (v6 != 0) {
            v7 = (struct s_140a22620_0 *)((void * (*)(FD_ANYARGS))sub_1413d7dc0)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 40), v6, 132);
            if (v7 != NULL) {
                *(uint32_u *)&local_be8[40] = 0;
                *(v256_u *)&local_be8[8] = v256(0, 0, 0, 0);
                *(ptr_u *)local_be8 = (void *)&g_1466e4b68;
                *(v256_u *)&local_be8[48] = v256(0, 0, 0, 0);
                *(v256_u *)&local_be8[64] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_be8[96] = 0x1ffff;
                *(uint128_u *)&local_be8[100] = 0;
                *(uint32_u *)&local_be8[128] = 0xffffff;
                *(uint8_t *)&local_be8[268] = 0;
                *(uint128_u *)&local_be8[112] = 0;
                *(uint128_u *)&local_be8[136] = 0;
                *(uint32_u *)&local_be8[152] = 0;
                *(uint128_t *)&local_be8[160] = 0;
                *(uint8_t *)&local_be8[176] = 0;
                *(uint128_u *)&local_be8[184] = 0;
                *(uint8_t *)&local_be8[200] = 0;
                *(uint32_u *)&local_be8[224] = 0;
                *(uint128_t *)&local_be8[208] = 0;
                *(uint128_t *)&local_be8[240] = 0;
                *(uint64_u *)&local_be8[256] = 0;
                sub_144fdb460(((struct s_1400028d0_0 *)(local_be8)));
                v8 = (struct s_140a51600_1 *)sub_14197e4c0(((struct s_141148be0_0 *)(a1->f0x930_64)));
                if (v8 != NULL) {
                    sub_140a51600(((struct class_1466e4b68 *)(local_be8)), v8);
                }
                local_c15 = a3;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_c10 = 15;
                sub_141bbec10(((struct s_1406d2e80_0 *)(&local_938)), v1, ((struct s_1400028d0_0 *)(local_be8)), &local_c10);
                sub_1406d5560(local_ac8, &local_938);
                v9 = sub_140a22620(v7, ((struct s_140a22350_1 *)(local_ac8)), 0);
                sub_14101e4e0(((struct s_14101e4e0_0 *)(&local_938)));
                v10 = *(uint64_u *)&local_be8[256];
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_be8[240]));
                v2 = ((uint64_t)&local_938 & 0xffffffffffffff00) | local_c15;
                if (v11 != NULL) {
                    sub_1452e2b10(v11, *(uint16_u *)&local_be8[232]);
                }
                if ((uint8_t)v9 == 0) {
                    return;
                }
            }
        }
    }
    if ((v4 & (uint8_t)a2) == 1) {
        sub_1403c60d0(local_be8, a4, 0x63b37587);
        v12 = *(uint32_u *)local_be8;
        if (v12 != 0) {
            v13 = (struct s_140a24f80_0 *)((void * (*)(FD_ANYARGS))sub_1413d7dc0)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 16), v12, 135);
            if (v13 == NULL) {
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_ac8[40] = 0;
            *(v256_u *)&local_ac8[8] = v256(0, 0, 0, 0);
            *(ptr_u *)local_ac8 = (void *)&g_1466e4b68;
            *(v256_u *)&local_ac8[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_ac8[64] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_ac8[96] = 0x1ffff;
            local_c14 = 15;
            *(uint128_u *)&local_ac8[100] = 0;
            *(uint128_u *)&local_ac8[112] = 0;
            *(uint32_u *)&local_ac8[128] = 0xffffff;
            *(uint8_t *)&local_ac8[268] = 0;
            *(uint128_u *)&local_ac8[136] = 0;
            *(uint32_u *)&local_ac8[152] = 0;
            *(uint128_t *)&local_ac8[160] = 0;
            *(uint8_t *)&local_ac8[176] = 0;
            *(uint128_u *)&local_ac8[184] = 0;
            *(uint8_t *)&local_ac8[200] = 0;
            *(uint32_u *)&local_ac8[224] = 0;
            *(uint128_t *)&local_ac8[208] = 0;
            *(uint128_t *)&local_ac8[240] = 0;
            *(uint64_u *)&local_ac8[256] = 0;
            sub_144fdb460(((struct s_1400028d0_0 *)(local_ac8)));
            sub_141bbec10(((struct s_1406d2e80_0 *)(&local_938)), v1, ((struct s_1400028d0_0 *)(local_ac8)), &local_c14);
            v14 = *(uint64_u *)&local_ac8[256];
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_ac8[240]));
            if (v15 != NULL) {
                sub_1452e2b10(v15, *(uint16_u *)&local_ac8[232]);
            }
            sub_1406d5560(local_ac8, &local_938);
            v16 = sub_140a24f80(v13, ((struct s_140a22350_1 *)(local_ac8)), 0);
            sub_14101e4e0(((struct s_14101e4e0_0 *)(&local_938)));
            if ((uint8_t)v16 == 0) {
                return;
            }
            v2 = v2;
        }
    }
    v17 = sub_1403c67d0(a4, 0x6610b80a);
    v18 = sub_1403c67d0(a4, 0x8454f510);
    v19 = sub_1403c67d0(a4, 0x1679be2e);
    v20 = (void *)a1->f0xb50_64;
    v21 = ((uint32_t)(uint8_t)v17 << 6) + ((~*(uint32_u *)v20 & 1) * 320 + (uint64_t)v20);
    v22 = (void *)(v21 + 80);
    sub_1437ac380(local_ac8, a4, sub_14197e4c0(((struct s_141148be0_0 *)(a1->f0x930_64))), 0, 0);
    sub_1437b64a0(&local_bf8, a4);
    local_c08 = local_bf8;
    sub_1437af390(&local_938, &local_c08);
    if (*(uint8_t *)v22 == 0) {
        *(uint8_t *)v22 = 1;
    } else if (*(uint8_t *)(v21 + 99) != 1) goto L_1430c1a59;
    *(uint8_t *)(v21 + 99) = (uint8_t)sub_1403c67d0(a4, 0xbf0dde9b);
L_1430c1a59:
    *(uint32_u *)(v21 + 128) = *(uint32_u *)local_ac8;
    *(uint128_t *)(v21 + 112) = local_938;
    v23 = *(uint8_t *)v22 != 0 ? v21 + 96 : 0;
    *(uint8_t *)v23 = v2;
    *(uint8_t *)(v23 + 1) = v18;
    *(uint8_t *)(v23 + 2) = v19;
    return;
}

void sub_1430c1aa0(struct s_1430c1aa0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint128_t v1;
    struct s_1430c1aa0_32 *v2;

    ((struct s_1459d35f0_16 * (*)(FD_ANYARGS))sub_1459d35f0)(a2, 0xefcd993d,   &v1);
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v1 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v1)))) {
        v2 = (struct s_1430c1aa0_32 *)sub_144eda700(a1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x10da0_f32 = as_f32((uint32_t)v1) + v2->f0x10da0_f32;
        }
    }
    return;
}

int32_t sub_1430c1b10(struct s_1430c1b10_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1403c60d0(&local_14, a2, 0xf3011ed);
    v1 = local_14;
    a1->f0x97c_32 = v1;
    return v1;
}

void sub_1430c1b40(struct s_1430c1b40_0 *a1, struct s_1430c1b40_1 *a2)
{
    int8_t v1;
    uint8_t v2, v3;
    struct s_1430c1b40_32 *v4;

    if ((a1->f0xb99_8 & 1) != 0) {
        return;
    }
    v1 = a1->f0xb9c_8;
    v2 = v1;
    if (v1 < 0) {
        return;
    }
    v3 = a1->f0xb9d_8;
    if (__builtin_expect(!!((v3 & 1) != 0 || ((v3 & 4) != 0 && *(uint8_t *)&g_14a4a0129 != 0)), 1)) {
        return;
    }
    if (!(a2->f0x48_f32 > 0.25f)) {
        return;
    }
    v4 = (struct s_1430c1b40_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_1459d3620(v4->f0x9c_32) != 0), 0)) {
        a1->f0xb9c_8 = v2 | 0x80;
        return;
    }
    if ((uint8_t)sub_141bbb550(((struct s_1400016d0_33 *)(v4))) != 0) {
        if ((uint8_t)sub_141365d70(v4) != 0) {
            a1->f0xb99_8 = a1->f0xb99_8 | 1;
            return;
        }
    }
    if ((uint8_t)sub_144db7b40(v4->f0x9c_32) != 0) {
        a1->f0xb99_8 = a1->f0xb99_8 | 1;
        return;
    }
    v2 = a1->f0xb9c_8;
    a1->f0xb9c_8 = v2 | 0x80;
    return;
}

int8_t sub_1430c1be0(void *a1, struct s_144d9e2f0_0 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)(a1)) + (~*(uint32_u *)a1 & 1) * 320;
    *(uint8_t *)(((char *)(v1)) + 290) = 1;
    v2 = sub_1403c67d0(a2, 0xa7c897b9);
    *(uint8_t *)(((char *)(v1)) + 291) = v2;
    return v2;
}

int8_t sub_1430c1c20(void *a1, struct s_144d9e2f0_0 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)(a1)) + (~*(uint32_u *)a1 & 1) * 320;
    *(uint8_t *)(((char *)(v1)) + 288) = 1;
    v2 = sub_1403c67d0(a2, 0x15fb8362);
    *(uint8_t *)(((char *)(v1)) + 289) = v2;
    return v2;
}

void sub_1430c1c60(struct s_1430c1c60_0 *a1, struct s_144e6e530_1 *a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if ((uint8_t)sub_1411870f0(((struct class_146600350 *)(a1->f0x0_64)), a2) != 0) {
        v1 = a1->f0x10_16;
        if (v1 != 0) {
            v2 = (void *)a1->f0x8_64;
            v3 = (uint32_t)v1 << 3;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(((char *)(v2)) + v4);
                VCALL(v5, 6)(v5, a2, a3);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return;
}

int32_t sub_1430c1cc0(struct s_1430c1cc0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    void *v1, *v2, *v3, *v5, *v6, *v8, *v10;
    uint64_t v4, v7;
    uint32_t v9;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (void *)a1->f0xb50_64;
    *(uint8_t *)(((char *)(v1)) + (~*(uint32_u *)v1 & 1) * 320 + 48) = 1;
    sub_141c541f0(((struct s_141c541f0_0 *)(a1)), &local_2c, a2, 0x42dd8b85);
    v2 = (void *)a1->f0xb50_64;
    v3 = ((char *)(v2)) + (~*(uint32_u *)v2 & 1) * 320;
    *(uint32_u *)(*(uint8_t *)(((char *)(v3)) + 48) == 0 ? 0 : (uint64_t)v3 + 52) = local_2c;
    v4 = sub_1403c67d0(a2, 0xbf5fff3);
    v5 = (void *)a1->f0xb50_64;
    v6 = ((char *)(v5)) + (~*(uint32_u *)v5 & 1) * 320;
    v7 = *(uint8_t *)(((char *)(v6)) + 48) == 0 ? 0 : (uint64_t)v6 + 52;
    *(uint8_t *)(v7 + 4) = v4;
    sub_1403c60d0(&local_30, a2, 0xb0cbaa13);
    *(uint32_u *)(v7 + 8) = local_30;
    sub_1403c60d0(&local_34, a2, 0x3d2706e5);
    v8 = (void *)a1->f0xb50_64;
    v9 = local_34;
    v10 = ((char *)(v8)) + (~*(uint32_u *)v8 & 1) * 320;
    *(uint32_u *)((*(uint8_t *)(((char *)(v10)) + 48) == 0 ? 0 : (uint64_t)v10 + 52) + 12) = v9;
    return v9;
}

void sub_1430c1dd0(struct s_1430c15b0_0 *a1, struct s_144d9e2f0_0 *a2, uint64_t a3)
{
    sub_1430c15b0(a1, 0, (a3 & 0xffffffffffffff00) | 1, a2, 0);
    return;
}

struct s_1430c1df0_16 *sub_1430c1df0(struct s_1430c1df0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    void *v1, *v2, *v4, *v6, *v10, *v13, *v17, *v19, *v23, *v27, *v31, *v34, *v42, *v43, *v45, *v46;
    uint64_t v3, v5, v7, v8, v9, v11, v12, v14, v15, v16, v18, v20, v21, v22, v24, v25, v26, v28, v29,
        v30, v32, v33, v35, v41, v44;
    struct s_1430c1df0_32 *v36;
    struct s_1430c1df0_33 *v37;
    struct s_1440f35d0_0 *v38;
    struct s_1430c1df0_34 *v39;
    uint32_t v40;
    struct s_1430c1df0_16 *v47;
    uint8_t local_38[8];

    v1 = (void *)a1->f0xb50_64;
    v2 = ((char *)(v1)) + (~*(uint32_u *)v1 & 1) * 320;
    *(uint8_t *)(((char *)(v2)) + 292) = 1;
    v3 = sub_1403c67d0(a2, 0x68add780);
    v4 = ((char *)(v2)) + 304;
    *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfb) | ((uint8_t)v3 << 2);
    v5 = sub_1403c67d0(a2, 0x2693bd47);
    v6 = (void *)a1->f0xb50_64;
    v7 = (~*(uint32_u *)v6 & 1) * 320;
    v8 = (*(uint8_t *)(((char *)(v6)) + v7 + 292) == 0 ? 0 : (uint64_t)v6 + 296 + v7) + 8;
    *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xf7) | ((uint8_t)v5 << 3);
    v9 = sub_1403c67d0(a2, 0x73d36376);
    v10 = (void *)a1->f0xb50_64;
    v11 = (~*(uint32_u *)v10 & 1) * 320;
    v12 = (*(uint8_t *)(((char *)(v10)) + v11 + 292) == 0 ? 0 : (uint64_t)v10 + 296 + v11) + 8;
    *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xef) | ((uint8_t)v9 << 4);
    sub_1403c60d0(local_38, a2, 0x50ec2eb3);
    v13 = (void *)a1->f0xb50_64;
    v14 = (~*(uint32_u *)v13 & 1) * 320;
    v15 = *(uint8_t *)(((char *)(v13)) + v14 + 292) == 0 ? 0 : (uint64_t)v13 + 296 + v14;
    *(uint32_u *)v15 = *(uint32_u *)local_38;
    sub_1403c60d0(local_38, a2, 0xe3de027a);
    *(uint32_u *)(v15 + 4) = *(uint32_u *)local_38;
    v16 = ((int8_t (*)(FD_ANYARGS))sub_1403c67d0)(a2, 0x2cc97012, 122);
    v17 = (void *)(v15 + 8);
    *(uint8_t *)v17 = (*(uint8_t *)v17 & 0xbf) | ((uint8_t)v16 << 6);
    v18 = ((int8_t (*)(FD_ANYARGS))sub_1403c67d0)(a2, 0xcdd51629, 122);
    v19 = (void *)a1->f0xb50_64;
    v20 = (~*(uint32_u *)v19 & 1) * 320;
    v21 = (*(uint8_t *)(((char *)(v19)) + v20 + 292) == 0 ? 0 : (uint64_t)v19 + 296 + v20) + 8;
    *(uint8_t *)v21 = (*(uint8_t *)v21 & 0xdf) | ((uint8_t)v18 << 5);
    v22 = sub_1403c67d0(a2, 0xebcd7dd0);
    v23 = (void *)a1->f0xb50_64;
    v24 = (~*(uint32_u *)v23 & 1) * 320;
    v25 = (*(uint8_t *)(((char *)(v23)) + v24 + 292) == 0 ? 0 : (uint64_t)v23 + 296 + v24) + 8;
    *(uint8_t *)v25 = (*(uint8_t *)v25 & 0xfe) | (uint8_t)v22;
    v26 = sub_1403c67d0(a2, 0xfe490b92);
    v27 = (void *)a1->f0xb50_64;
    v28 = (~*(uint32_u *)v27 & 1) * 320;
    v29 = (*(uint8_t *)(((char *)(v27)) + v28 + 292) == 0 ? 0 : (uint64_t)v27 + 296 + v28) + 8;
    *(uint8_t *)v29 = (*(uint8_t *)v29 & 0xfd) | ((uint8_t)v26 << 1);
    v30 = sub_1403c67d0(a2, 0xb49aa02e);
    v31 = (void *)a1->f0xb50_64;
    v32 = (~*(uint32_u *)v31 & 1) * 320;
    v33 = (*(uint8_t *)(((char *)(v31)) + v32 + 292) == 0 ? 0 : (uint64_t)v31 + 296 + v32) + 9;
    *(uint8_t *)v33 = (*(uint8_t *)v33 & 0xfe) | (uint8_t)v30;
    v34 = (void *)a1->f0xb50_64;
    v35 = (~*(uint32_u *)v34 & 1) * 320;
    if ((*(uint8_t *)((*(uint8_t *)(((char *)(v34)) + v35 + 292) == 0 ? 0 : (uint64_t)v34 + 296 + v35) + 8) & 4) != 0) {
        v36 = (struct s_1430c1df0_32 *)a1->f0x10_64;
        v37 = (struct s_1430c1df0_33 *)sub_144da6540(v36->f0x9c_32);
        if (v37 == NULL) {
            v38 = NULL;
        } else {
            v38 = (struct s_1440f35d0_0 *)v37->f0x1080_64;
        }
        v39 = (struct s_1430c1df0_34 *)sub_1450718b0(v36, 1);
        if (v39 != NULL) {
            sub_14501bda0(v39->f0x308_64, v39->f0x2a45_8, local_38, v39->f0x2b1c_16, v39->f0x2b1e_8);
            v40 = *(uint32_u *)&g_14a9b3f50;
            v41 = sub_1437b20c0(v38, 250);
            if ((uint8_t)sub_140be9b10(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_38))))), 0, (uint32_t)v41, 0.039f, v40, 1) != 0) {
                v42 = (void *)a1->f0xb50_64;
                v43 = ((char *)(v42)) + (~*(uint32_u *)v42 & 1) * 320;
                v44 = (*(uint8_t *)(((char *)(v43)) + 292) != 0 ? (uint64_t)v43 + 296 : 0) + 8;
                *(uint8_t *)v44 = *(uint8_t *)v44 | 1;
            }
        }
    }
    v45 = (void *)a1->f0xb50_64;
    v46 = ((char *)(v45)) + (~*(uint32_u *)v45 & 1) * 320;
    v47 = ((struct s_140003a10_33 *)(((char *)(v46)) + 296));
    if ((*(uint8_t *)((*(uint8_t *)(((char *)(v46)) + 292) != 0 ? (uint64_t)v47 : 0) + 8) & 0x10) != 0) {
        a1->f0xb9c_8 = a1->f0xb9c_8 | 2;
    }
    return v47;
}

int8_t sub_1430c21c0(struct s_1430c21c0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    void *v1, *v2, *v4, *v6, *v10, *v13, *v17, *v21, *v25, *v29, *v33, *v37, *v41, *v45;
    uint64_t v3, v5, v7, v8, v9, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v26, v27, v28,
        v30, v31, v32, v34, v35, v36, v38, v39, v40, v42, v43, v44, v46, v48;
    uint8_t v47;

    v1 = (void *)a1->f0xb50_64;
    v2 = ((char *)(v1)) + (~*(uint32_u *)v1 & 1) * 320;
    *(uint8_t *)(((char *)(v2)) + 308) = 1;
    if ((a1->f0xb9b_8 & 0x10) != 0) {
        v3 = 0;
    } else {
        v3 = sub_1403c67d0(a2, 0x68add780);
    }
    v4 = ((char *)(v2)) + 309;
    *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfe) | (uint8_t)v3;
    v5 = sub_1403c67d0(a2, 0x4039eb5);
    v6 = (void *)a1->f0xb50_64;
    v7 = (~*(uint32_u *)v6 & 1) * 320;
    v8 = *(uint8_t *)(((char *)(v6)) + v7 + 308) == 0 ? 0 : (uint64_t)v6 + 309 + v7;
    *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xfd) | ((uint8_t)v5 << 1);
    v9 = sub_1403c67d0(a2, 0xbd818d62);
    v10 = (void *)a1->f0xb50_64;
    v11 = (~*(uint32_u *)v10 & 1) * 320;
    v12 = *(uint8_t *)(((char *)(v10)) + v11 + 308) == 0 ? 0 : (uint64_t)v10 + 309 + v11;
    *(uint8_t *)v12 = (*(uint8_t *)v12 & 0xfb) | ((uint8_t)v9 << 2);
    v13 = (void *)a1->f0xb50_64;
    v14 = (~*(uint32_u *)v13 & 1) * 320;
    v15 = *(uint8_t *)(((char *)(v13)) + v14 + 308) == 0 ? 0 : (uint64_t)v13 + 309 + v14;
    *(uint8_t *)v15 = *(uint8_t *)v15 & 0xf7;
    v16 = sub_1403c67d0(a2, 0x9802cd59);
    v17 = (void *)a1->f0xb50_64;
    v18 = (~*(uint32_u *)v17 & 1) * 320;
    v19 = *(uint8_t *)(((char *)(v17)) + v18 + 308) == 0 ? 0 : (uint64_t)v17 + 309 + v18;
    *(uint8_t *)v19 = (*(uint8_t *)v19 & 0xef) | ((uint8_t)v16 << 4);
    v20 = sub_1403c67d0(a2, 0x6610b80a);
    v21 = (void *)a1->f0xb50_64;
    v22 = (~*(uint32_u *)v21 & 1) * 320;
    v23 = *(uint8_t *)(((char *)(v21)) + v22 + 308) == 0 ? 0 : (uint64_t)v21 + 309 + v22;
    *(uint8_t *)v23 = (*(uint8_t *)v23 & 0xdf) | ((uint8_t)v20 << 5);
    v24 = sub_1403c67d0(a2, 0x3df7695b);
    v25 = (void *)a1->f0xb50_64;
    v26 = (~*(uint32_u *)v25 & 1) * 320;
    v27 = *(uint8_t *)(((char *)(v25)) + v26 + 308) == 0 ? 0 : (uint64_t)v25 + 309 + v26;
    *(uint8_t *)v27 = (*(uint8_t *)v27 & 0xbf) | ((uint8_t)v24 << 6);
    v28 = sub_1403c67d0(a2, 0xc7848d13);
    v29 = (void *)a1->f0xb50_64;
    v30 = (~*(uint32_u *)v29 & 1) * 320;
    v31 = *(uint8_t *)(((char *)(v29)) + v30 + 308) == 0 ? 0 : (uint64_t)v29 + 309 + v30;
    *(uint8_t *)v31 = (*(uint8_t *)v31 & 0x7f) | ((uint8_t)v28 << 7);
    v32 = sub_1403c67d0(a2, 0xfea66ad7);
    v33 = (void *)a1->f0xb50_64;
    v34 = (~*(uint32_u *)v33 & 1) * 320;
    v35 = (*(uint8_t *)(((char *)(v33)) + v34 + 308) == 0 ? 0 : (uint64_t)v33 + 309 + v34) + 1;
    *(uint8_t *)v35 = (*(uint8_t *)v35 & 0xfe) | (uint8_t)v32;
    v36 = sub_1403c67d0(a2, 0x56e2ac3b);
    v37 = (void *)a1->f0xb50_64;
    v38 = (~*(uint32_u *)v37 & 1) * 320;
    v39 = (*(uint8_t *)(((char *)(v37)) + v38 + 308) == 0 ? 0 : (uint64_t)v37 + 309 + v38) + 1;
    *(uint8_t *)v39 = (*(uint8_t *)v39 & 0xfd) | ((uint8_t)v36 << 1);
    v40 = sub_1403c67d0(a2, 0x9e3e462a);
    v41 = (void *)a1->f0xb50_64;
    v42 = (~*(uint32_u *)v41 & 1) * 320;
    v43 = (*(uint8_t *)(((char *)(v41)) + v42 + 308) == 0 ? 0 : (uint64_t)v41 + 309 + v42) + 1;
    *(uint8_t *)v43 = (*(uint8_t *)v43 & 0xfb) | ((uint8_t)v40 << 2);
    v44 = sub_1403c67d0(a2, 0xbd87ddad);
    v45 = (void *)a1->f0xb50_64;
    v46 = (~*(uint32_u *)v45 & 1) * 320;
    v47 = (uint8_t)v44 << 3;
    v48 = (*(uint8_t *)(((char *)(v45)) + v46 + 308) == 0 ? 0 : (uint64_t)v45 + 309 + v46) + 1;
    *(uint8_t *)v48 = (*(uint8_t *)v48 & 0xf7) | v47;
    a1->f0xb9b_8 = a1->f0xb9b_8 | 0x10;
    return v47;
}

int32_t sub_1430c2510(struct s_1430c2510_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint64_t v1, v4, v6, v8;
    void *v2, *v3, *v5, *v7;
    uint8_t local_38[16];

    v1 = sub_14527f5c0(((void *)(a1->f0x10_64)), 0, 0, 1);
    if ((uint8_t)v1 != 0) {
        v2 = (void *)a1->f0xb50_64;
        *(uint8_t *)(((char *)(v2)) + (~*(uint32_u *)v2 & 1) * 320 + 224) = 1;
        ((void (*)(FD_ANYARGS))sub_1431a9e10)(a2, local_38, 0);
        v3 = (void *)a1->f0xb50_64;
        v4 = (~*(uint32_u *)v3 & 1) * 320;
        *(uint32_u *)((*(uint8_t *)(((char *)(v3)) + v4 + 224) == 0 ? 0 : (uint64_t)v3 + 240 + v4) + 16) = *(uint32_u *)local_38;
        sub_1431aa020(a2, ((struct s_14001b020_1 *)(local_38)));
        v5 = (void *)a1->f0xb50_64;
        v6 = (~*(uint32_u *)v5 & 1) * 320;
        *(uint128_t *)(*(uint8_t *)(((char *)(v5)) + v6 + 224) == 0 ? 0 : (uint64_t)v5 + 240 + v6) = *(uint128_t *)local_38;
        v1 = sub_1431aa130(a2);
        v7 = (void *)a1->f0xb50_64;
        v8 = (~*(uint32_u *)v7 & 1) * 320;
        *(uint8_t *)((*(uint8_t *)(((char *)(v7)) + v8 + 224) == 0 ? 0 : (uint64_t)v7 + 240 + v8) + 20) = v1;
    }
    return v1;
}

int32_t sub_1430c2620(struct s_1430c2620_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1403c60d0(&local_14, a2, 0xa66bd9e2);
    v1 = local_14;
    a1->f0x968_32 = v1;
    a1->f0xb9c_8 = a1->f0xb9c_8 | 8;
    return v1;
}

uint64_t sub_1430c2660(void *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_1459d35f0_16 *v1;
    uint128_t v2, v4;
    void *v3;

    v1 = (struct s_1459d35f0_16 *)((struct s_1459d35f0_16 * (*)(FD_ANYARGS))sub_1459d35f0)(a2, 0x4fbb9cf3,   &v2);
    if (__builtin_expect(!!(!(0.0f >= as_f32((uint32_t)v2))), 0)) {
        v3 = ((char *)(a1)) + (~*(uint32_u *)a1 & 1) * 320;
        *(uint8_t *)(((char *)(v3)) + 208) = 1;
        v1 = (struct s_1459d35f0_16 *)((struct s_1459d35f0_16 * (*)(FD_ANYARGS))sub_1459d35f0)(a2, 0x1dcbd151,   &v4);
        *(uint32_u *)(((char *)(v3)) + 216) = v4;
        *(uint32_u *)(((char *)(v3)) + 212) = v2;
    }
    return (uint64_t)v1;
}

int32_t sub_1430c26e0(void *a1, struct s_1430c26e0_1 *a2)
{
    uint128_t v1;
    uint32_t v2;
    void *v3;
    float v4, v5;

    v1 = *(uint128_t *)a2;
    v2 = (~*(uint32_u *)a1 & 1) * 320;
    v3 = ((char *)(a1)) + v2;
    *(uint8_t *)(((char *)(v3)) + 272) = 1;
    *(uint64_u *)(((char *)(v3)) + 276) = v1;
    v4 = a2->f0x4_f32;
    v5 = v4 - as_f32((uint32_t)v1);
    *(uint32_u *)(((char *)(v3)) + 284) = v_select32x4(insert128(v1, (uint32_t)-(int32_t)!(as_f32((uint32_t)v1) <= v4), 0, 32), (uint128_t)as_u32(v5 + 1.0f), (uint128_t)as_u32(v5));
    return v2;
}

int32_t sub_1430c2730(struct s_1430c2730_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint64_t v1;

    v1 = sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if ((uint8_t)sub_1403c67d0(a2, 0xbbede5ee) != 0) {
        sub_1430c2830(((struct s_142969d50_33 *)(a1)), 0x4be9d41a);
    }
    if ((uint8_t)sub_1403c67d0(a2, 0x60ed761e) != 0) {
        sub_1430c2830(((struct s_142969d50_33 *)(a1)), 0x68fda19b);
    } else if ((uint8_t)sub_1403c67d0(a2, 0x919c0443) != 0) {
        sub_1430c2830(((struct s_142969d50_33 *)(a1)), 0x68fda19b);
    } else if ((uint8_t)sub_1403c67d0(a2, 0x307db22b) != 0) {
        sub_1430c2830(((struct s_142969d50_33 *)(a1)), 0x68fda19b);
    }
    if ((uint8_t)sub_1403c67d0(a2, 0x406d11e) == 0) {
        if ((uint8_t)sub_1403c67d0(a2, 0x2ce3d76d) == 0) goto L_b10;
    }
    sub_1430c2830(((struct s_142969d50_33 *)(a1)), 0x51733a31);
    sub_1430c2830(((struct s_142969d50_33 *)(a1)), 0x80796d28);
    sub_1430c2830(((struct s_142969d50_33 *)(a1)), 0x4d4533c1);
L_b10:
    v1 = sub_1403c67d0(a2, 0x81fdb03f);
    if ((uint8_t)v1 != 0) {
        return sub_1430c2830(((struct s_142969d50_33 *)(a1)), 0xcbc4a251);
    }
    return v1;
}

int32_t sub_1430c2830(struct s_1430c2830_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0xb48_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 2864) == a2) {
                return v1;
            }
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    a1->f0xb48_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 2) + 2864) = a2;
    return v1;
}

uint64_t sub_1430c2870(struct s_1430c2870_0 *a1, struct s_1430c2870_1 *a2)
{
    struct s_1450718c0_0 *v1;
    struct s_1430c2870_32 *v2;
    uint128_t v3, v7, v11, v14;
    float v4, v5, v8, v9, v10, v12, v13, v15;
    bool v6;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_140[258];

    v1 = (struct s_1450718c0_0 *)sub_1430c1400(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1450718c0_0 *)sub_1450718b0(v1, 1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1430c2870_32 *)a2->f0x8_64;
    ((struct s_1459d35f0_16 * (*)(FD_ANYARGS))sub_1459d35f0)(v2, 0x183347f0,   &v3);
    local_14c = v3;
    sub_1403c60d0(&local_144, v2, 0x3fbb2a53);
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_140[112] = 0;
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_140, 0, ((void *)(a1->f0x10_64)));
    sub_144ed0120(local_140, 1, sub_14197e4c0(((struct s_141148be0_0 *)(a1->f0x930_64))));
    sub_142e8ba40(local_144, ((struct s_1400704c0_1 *)(local_140)), &local_14c);
    v4 = v2->f0x48_f32;
    v5 = v2->f0x4c_f32;
    v6 = f32_unordered(v4, v5);
    if (!f32_lessgreater(v4, v5) && !v6) {
        a1->f0x998_32 = local_14c;
        a1->f0xb9a_8 = a1->f0xb9a_8 | 0x40;
    }
    sub_1403c60d0(&local_148, v2, 0x124ff913);
    v1 = (struct s_1450718c0_0 *)sub_1437b2040(local_148);
    if (__builtin_expect(!!((int32_t)(uint64_t)v1 > -1), 0)) {
        ((struct s_1459d35f0_16 * (*)(FD_ANYARGS))sub_1459d35f0)(v2, 0xca60e66d, 19,   &v7);
        v8 = v2->f0x48_f32;
        v9 = v2->f0x4c_f32;
        v10 = a1->f0x9a0_f32;
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < v8), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v9, v10)));
        v12 = v9 - v8;
        v13 = (as_f32((uint32_t)v11) - v8) / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v8 <= v9), (uint128_t)as_u32(v12 + 1.0f), (uint128_t)as_u32(v12)));
        v1 = (struct s_1450718c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_14526a080)((uint32_t)(uint64_t)v1, ~insert128(v11, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32), 0x124ff913,   &v14);
        v15 = f32_fma(as_f32((uint32_t)v14), as_f32(local_14c) - as_f32((uint32_t)v7), as_f32((uint32_t)v7));
    } else {
        v15 = as_f32(local_14c);
    }
    a1->f0x998_f32 = v15;
    a1->f0xb9a_8 = a1->f0xb9a_8 | 0x40;
    return (uint64_t)v1;
}

int32_t sub_1430c2a70(struct s_1430c2a70_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint64_t v1, v3, v5;
    struct s_140a24f80_0 *v2;
    struct s_1452e2b10_0 *v4;
    uint32_t local_ab0;
    uint32_t local_aac;
    uint8_t local_aa8[269];
    uint8_t local_918[2288];

    v1 = a1->f0x10_64;
    sub_1403c60d0(&local_aac, a2, 0x63b37587);
    v2 = (struct s_140a24f80_0 *)((void * (*)(FD_ANYARGS))sub_1413d7dc0)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 16), local_aac, 135);
    if (v2 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_ab0 = 0;
        }
        *(uint32_u *)&local_aa8[40] = 0;
        *(v256_u *)&local_aa8[8] = v256(0, 0, 0, 0);
        *(ptr_u *)local_aa8 = (void *)&g_1466e4b68;
        *(v256_u *)&local_aa8[48] = v256(0, 0, 0, 0);
        *(v256_u *)&local_aa8[64] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_aa8[96] = 0x1ffff;
        *(uint128_u *)&local_aa8[100] = 0;
        *(uint128_u *)&local_aa8[112] = 0;
        *(uint32_u *)&local_aa8[128] = 0xffffff;
        *(uint8_t *)&local_aa8[268] = 0;
        *(uint128_u *)&local_aa8[136] = 0;
        *(uint32_u *)&local_aa8[152] = 0;
        *(uint128_t *)&local_aa8[160] = 0;
        *(uint8_t *)&local_aa8[176] = 0;
        *(uint128_u *)&local_aa8[184] = 0;
        *(uint8_t *)&local_aa8[200] = 0;
        *(uint32_u *)&local_aa8[224] = 0;
        *(uint128_t *)&local_aa8[208] = 0;
        *(uint128_t *)&local_aa8[240] = 0;
        *(uint64_u *)&local_aa8[256] = 0;
        sub_144fdb460(((struct s_1400028d0_0 *)(local_aa8)));
        sub_141bbec10(((struct s_1406d2e80_0 *)(local_918)), ((void *)(v1)), ((struct s_1400028d0_0 *)(local_aa8)), &local_ab0);
        v3 = *(uint64_u *)&local_aa8[256];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_aa8[240]));
        if (v4 != NULL) {
            sub_1452e2b10(v4, *(uint16_u *)&local_aa8[232]);
        }
        sub_1406d5560(local_aa8, local_918);
        if ((uint8_t)sub_140a24f80(v2, ((struct s_140a22350_1 *)(local_aa8)), 0) != 0) {
            a1->f0xb94_8 = a1->f0xb94_8 + 1;
        }
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_918)));
    }
    v5 = sub_1437b64e0(a2, 0x416f7771);
    a1->f0xb95_8 = v5;
    return v5;
}

int8_t sub_1430c2c50(struct s_1430c2c50_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint128_t v1, v2, v3;
    struct s_140a24f80_0 *v4;
    float v5;
    struct s_140a51600_1 *v6;
    void *v7;
    bool v8;
    uint32_t local_af0;
    uint32_t local_aec;
    uint8_t local_ae8[400];
    uint8_t local_958[2288];

    ((struct s_1459d35f0_16 * (*)(FD_ANYARGS))sub_1459d35f0)(a2, 0xad757308,   &v1);
    ((struct s_1459d35f0_16 * (*)(FD_ANYARGS))sub_1459d35f0)(a2, 0x80fe1312,   &v2);
    ((struct s_1459d35f0_16 * (*)(FD_ANYARGS))sub_1459d35f0)(a2, 0x5004ad47,   &v3);
    sub_1403c60d0(&local_aec, a2, 0x63b37587);
    v4 = (struct s_140a24f80_0 *)((void * (*)(FD_ANYARGS))sub_1413d7dc0)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 16), local_aec, 135);
    if (v4 == NULL) {
        v5 = as_f32((uint32_t)v1);
    } else {
        v6 = (struct s_140a51600_1 *)sub_1430c1400(a1);
        v7 = (void *)a1->f0x10_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_af0 = 0;
        }
        sub_1406d2e80(((struct s_1406d2e80_0 *)(local_958)), v7, v6, &local_af0);
        sub_1406d5560(local_ae8, local_958);
        if ((uint8_t)sub_140a24f80(v4, ((struct s_140a22350_1 *)(local_ae8)), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v7 != v6)) == 0) {
            v5 = as_f32((uint32_t)v1);
        } else {
            a1->f0xb94_8 = a1->f0xb94_8 + 1;
            v5 = as_f32((uint32_t)v2);
        }
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_958)));
    }
    a1->f0x990_f32 = v5;
    v8 = as_f32((uint32_t)v3) > 0.0f;
    if (v8) {
        v5 = as_f32((uint32_t)v3);
    }
    *(float_u *)(((char *)((void *)a1)) + ((uint64_t)v8 << 3) + 2444) = v5;
    return v8;
}

void sub_1430c2de0(uint32_t a1, struct s_144d9e2f0_0 *a2)
{
    uint64_t v1;
    struct s_1430c2de0_32 *v2;
    uint128_t v3;

    v1 = ((uint64_t)(sub_1451cada0(a1)));
    if (v1 != 0) {
        v2 = (struct s_1430c2de0_32 *)sub_1452ce3c0(((struct s_1400b2bd0_32 *)(v1 + 5136)), 0);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            ((struct s_1459d35f0_16 * (*)(FD_ANYARGS))sub_1459d35f0)(a2, 0x13281f8,   &v3);
            sub_14254bf40(v2, insert128(v3, as_u32(as_f32((uint32_t)v3) + v2->f0x33c_f32), 0, 32)); return;
        }
    }
    return;
}

uint64_t sub_1430c2e40(struct s_1450718c0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint64_t v1, v2;
    uint128_t v3;

    v1 = sub_1450718b0(a1, 1);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_1437b64e0(a2, 0x9df4dcdf);
        ((struct s_1459d35f0_16 * (*)(FD_ANYARGS))sub_1459d35f0)(a2, 0xbded8d42,   &v3);
        return sub_14112d920((uint32_t)v2, v3, 0);
    }
    return v1;
}

void sub_1430c2e90(struct s_1430c2e90_0 *a1)
{
    struct s_1430c2e90_32 *v1;
    struct s_144f02e30_0 *v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1430c2e90_33 *v6;
    uint32_t v7, v9;
    struct s_1430c2e90_34 *v8;
    uint8_t local_d8[192];

    v1 = (struct s_1430c2e90_32 *)a1->f0x8_64;
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_144f02e30(v2, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x0_64;
    if (v4 == 0) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    ((struct class_1462196e0 *)((struct class_1462196e0 *)local_d8))->ctor((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9, v5);
    sub_141798ef0(v3, local_d8, ((void *)(a1->f0x8_64)));
    sub_140557e50(((struct class_146209880 *)(local_d8)));
    return;
}

uint64_t sub_1430c2f60(uint64_t a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1430c2fb0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

void sub_1430c2fb0(void *a1)
{
    struct s_1430c2fb0_32 *v1;
    struct s_1430c2fb0_33 *v2;
    uint64_t v3;

    v1 = ((struct class_1466503a0 *)(*(ptr_u *)a1));
    v2 = (struct s_1430c2fb0_33 *)v1->f0xb60_64;
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v2->f0x38_8 == 1), 0)) {
        if ((uint8_t)sub_1430c3010(v1) == 0) {
            sub_145a1bfd0(v1);
        }
    }
    v3 = v1->f0xb60_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
    }
    v1->f0xb60_64 = 0;
    return;
}

int32_t sub_1430c3010(struct s_1430c3010_0 *a1)
{
    struct s_1430c3010_33 *v1, *v11;
    uint64_t v2, v7, v9, v10;
    uint32_t v3, v8, v12, v14, v15;
    struct s_1430c3010_35 *v4;
    uint8_t v5;
    struct s_1430c3010_36 *v6;
    struct s_1430c3010_38 *v13;
    void *v16, *v17, *v18;
    struct s_1430c3010_41 *v19;
    struct s_142ee4040_0 *v20;
    struct s_140dfa360_0 *v21;
    uint8_t local_79;
    uint128_t local_78;
    uint8_t local_60[48];

    v1 = (struct s_1430c3010_33 *)a1->f0xb60_64;
    if (v1->f0x8_64 == 0) {
        return 0;
    }
    if (v1->f0x10_64 == 0) {
        return 0;
    }
    v2 = a1->f0x10_64 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1430c3010_35 *)sub_144e59150(v3);
    if (((v4 == NULL) | ((uint8_t)sub_144ecebe0(v3) ^ 1)) != 0) {
        return 0;
    }
    v5 = v4->f0x2b_8;
    if ((((v5 & 2) == 0) & v5) != 0) {
        return 0;
    }
    v6 = (struct s_1430c3010_36 *)sub_14197e4a0(((struct s_141148be0_0 *)(a1->f0x930_64)));
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((uint64_t)(sub_1450e1520(v3)));
    v8 = v6->f0x9c_32;
    v9 = ((uint64_t)(sub_1451cada0(v8)));
    v10 = ((uint64_t)(sub_1450e1520(v8)));
    if (v7 == 0 || v9 == 0 || v10 == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (struct s_1430c3010_33 *)a1->f0xb60_64;
    }
    local_79 = 8;
    local_78 = 0;
    sub_145bb2730(((struct s_140407090_0 *)(v9 + 5136)), ((struct s_1401eb240_34 *)(((char *)((void *)v1)) + 24)), &local_79, &local_78, 0, 0, 0);
    v11 = (struct s_1430c3010_33 *)a1->f0xb60_64;
    v12 = v11->f0x0_32;
    if (v12 == 0x1ffff) {
        return 0;
    }
    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v14 = v12 & 0x1ffff;
    v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
    if ((~v15 & v13->f0x30_32) != 0) {
        return 0;
    }
    if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
        return 0;
    }
    v16 = (void *)v13->f0x0_64;
    if (v16 != NULL) {
        v17 = ((char *)(v16)) + v14 * v13->f0x8_32;
        v18 = ((char *)(v17)) + 156;
        if (sub_144eaa5a0(*(uint32_u *)v18) != 0) {
            v19 = ((struct s_1400b1780_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_1404dd470(*(uint32_u *)v2))) + 408) + 16)));
            v20 = (struct s_142ee4040_0 *)sub_140dfa990(v19->f0x60_32, ((void *)(v19->f0x68_64)), ((struct s_1401eb240_34 *)(((char *)((void *)v11)) + 8)));
            if (v20 == NULL) {
                return 0;
            }
            sub_142ee4040(v20);
            sub_141215fe0(((struct class_1462e68f0 *)(v17)), 4);
            *(uint32_u *)&local_60[8] = 0;
            *(uint8_t *)&local_60[12] = 0;
            *(uint16_u *)&local_60[13] = 257;
            *(uint64_u *)local_60 = 0x300000000;
            *(uint32_u *)&local_60[15] = 0;
            *(uint16_u *)&local_60[19] = 0;
            *(uint128_u *)&local_60[32] = 0;
            *(ptr_u *)&local_60[24] = v17;
            sub_140532b80(((void *)(v7 + 16)), ((char *)((void *)v20)) + 32, 0, ((struct s_140532b80_3 *)(local_60)));
            v21 = (struct s_140dfa360_0 *)sub_14523f870(*(uint32_u *)v18);
            sub_140dfa360(v21, *(uint32_u *)(a1->f0xb60_64 + 52), 0xffffffff);
            return 1;
        }
    }
    return 0;
}

void sub_1430c3290(uint64_t a1, struct s_14197e4c0_0 *a2)
{
    struct s_1430c3290_32 *v1;

    v1 = (struct s_1430c3290_32 *)sub_14197e4a0(a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_144f68b50(v1->f0x9c_32) == 0) {
            sub_143011790(v1, ((void *)(a1))); return;
        }
    }
    return;
}
