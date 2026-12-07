#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144986900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/scene/scene_14031c2f0.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/scene/scene_1403979d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_14062f270.h"
#include "americas/src/sub_story/game/script/script_14062fb00.h"
#include "americas/src/sub_story/game/script/script_14062fc50.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/frontend/frontend_140b882c0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/peds/peds_140bb2b10.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6cd40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda9d0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/system/system_140f32de0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1412811e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854e0.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/physics/physics_1416c61d0.h"
#include "americas/src/sub_story/game/camera/camera_14178a590.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/physics/physics_1424e3580.h"
#include "americas/src/sub_story/game/camera/camera_142bcbd90.h"
#include "americas/src/sub_story/game/task/ai_1430bdd00.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/camera/camera_143401aa0.h"
#include "americas/src/sub_story/game/camera/camera_143401d60.h"
#include "americas/src/sub_story/game/vfx/vfx_143626890.h"
#include "americas/src/sub_story/game/camera/camera_14362b040.h"
#include "americas/src/sub_story/game/peds/peds_14380b3f0.h"
#include "americas/src/sub_story/game/camera/camera_143839df0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/scene/scene_14396d860.h"
#include "americas/src/sub_story/game/physics/physics_143d47890.h"
#include "americas/src/sub_story/game/physics/physics_143d478d0.h"
#include "americas/src/sub_story/game/physics/physics_143d47990.h"
#include "americas/src/sub_story/game/weapons/weapons_143d47a90.h"
#include "americas/src/sub_story/game/text/text_143d675b0.h"
#include "americas/src/sub_story/game/text/text_143d675f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14430e450.h"
#include "americas/src/sub_story/game/audio/audio_1443b42f0.h"
#include "americas/src/sub_story/game/audio/audio_1443b4310.h"
#include "americas/src/sub_story/game/audio/audio_1443b43a0.h"
#include "americas/src/sub_story/game/audio/audio_1443b4420.h"
#include "americas/src/sub_story/game/network/network_144983e50.h"
#include "americas/src/sub_story/game/network/network_144984110.h"
#include "americas/src/sub_story/game/network/network_144984150.h"
#include "americas/src/sub_story/game/network/network_1449842e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/task/ai_14523d380.h"
#include "americas/src/sub_story/game/network/network_14528a7b0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/control/control_14534ad60.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/renderer/renderer_14544d320.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_144986900(uint32_t a1)
{
    uint64_t v1, v4;
    struct s_144986900_32 *v2;
    uint8_t v3;

    v1 = sub_144fa1860(a1);
    v2 = (struct s_144986900_32 *)sub_144dd7540(a1);
    if ((uint8_t)sub_1451540e0(a1, 1) != 0 || (*(uint8_t *)(v1 + 3654) & 2) != 0 || (*(uint8_t *)(v1 + 3687) & 1) != 0 || (*(uint8_t *)(v1 + 3677) & 4) != 0 || (v2 != NULL && (v2->f0x12_8 & 0x20) != 0)) {
        v3 = 0;
    } else {
        v4 = sub_144e3fa30(a1);
        v3 = (uint8_t)v4 ^ 1;
    }
    return v3;
}

int32_t sub_144986970(struct s_144986970_0 *a1, struct s_144986970_1 *a2)
{
    uint32_t v1, v4, v6, v8, v9, v12, v14, v15, v16, v22;
    int16_t v2;
    struct s_144986970_32 *v3;
    void *v5, *v10, *v13, *v18;
    uint128_t v7, v11;
    bool v17;
    uint64_t v19, v20;
    struct s_144e4e3b0_3 *v21;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    sub_142bcbd90(((struct class_14633aab0 *)(a1->f0x50_64)), &local_44);
    v1 = local_44;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = a2->f0x8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v4 = v3->f0x20_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (void *)v3->f0x28_64;
    v6 = v4 - 1;
    v7 = (uint8_t)v1 & 0x7f;
    v8 = v1 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != v1) goto continue_144986a10;
                v16 = (v9 << 4) | v15;
                v17 = v16 == -1;
                v18 = (void *)(v17 ? 0 : (v17 ? 0 : ((v15 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 272) + 16) + 4);
                if (v17) {
                    return 0;
                }
                v19 = 0;
                v20 = 1;
                do {
                    local_48 = *(uint32_u *)(a2->f0x0_64 + (v19 << 2));
                    v21 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v18)), &local_48);
                    v20 = (v20 & 0xffffffffffffff00) | ((uint8_t)v20 & (v21 != NULL));
                    sub_144986ae0(&local_4c, (uint32_t)v19);
                    sub_140b9df60(((struct class_14633aab0 *)(a1->f0x50_64)), local_4c, v21);
                    v19 = v19 + 1;
                } while (v2 != v19);
                return v20;
            continue_144986a10:
                v22 = (v14 - 1) & v14;
                v14 = v22;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

void sub_144986ae0(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 2) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1466a6a40 + ((uint64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}

float class_1466a4780::vf165()
{
    return as_f32(this->f0x2a0_32);
}

uint64_t sub_144986b10(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = a2;
        do {
            if (*(uint32_u *)(((char *)(a1)) + 16) == a3) {
                return (uint64_t)a1;
            }
            a1 = ((char *)(a1)) + 24;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1 = NULL;
    return (uint64_t)a1;
}

void *class_1466a4cd0::sub_144986b30()
{
    return ((char *)((void *)this)) + 624;
}

int8_t sub_144986b40(struct s_144986b50_0 *a1, struct s_1404b2810_1 *a2)
{
    return sub_144986b50(a1, a2, 0xfc7462e0);
}

int8_t sub_144986b50(struct s_144986b50_0 *a1, struct s_1404b2810_1 *a2, uint32_t a3)
{
    struct s_144986b50_32 *v1;
    uint32_t local_20;
    uint8_t local_1c[4];

    local_20 = a3;
    v1 = (struct s_144986b50_32 *)a1->f0x48_64;
    if (v1 != NULL) {
        sub_142bcbd90(((struct class_14633aab0 *)(v1->f0x50_64)), local_1c);
        sub_1408e2260(a1, &local_20);
        if (a1->f0x50_64 != 0) {
            sub_1450e0910(((struct s_1400196d0_0 *)(a1)));
        }
        sub_1402104d0(a1, a2, &local_20, 0);
        sub_140210b40(((struct class_14633aab0 *)(a1->f0x50_64)), local_1c, ((void *)(&g_1466d6148)));
        sub_140210500(a1);
    }
    return v1 != NULL;
}

void sub_144986be0(struct s_144986c10_0 *a1, struct s_144986970_0 *a2, uint32_t a3, uint32_t a4)
{
    struct s_144986970_1 *v1;

    v1 = (struct s_144986970_1 *)sub_144986c10(a1, a3, a4);
    if (v1 == NULL) {
        return;
    }
    sub_144986970(a2, v1); return;
}

uint64_t sub_144986c10(struct s_144986c10_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144986c10_34 *v1;
    uint32_t v2, v3;
    struct s_144986c10_35 *v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_144986c10_34 *)sub_140575230(a1->f0x9c_32);
    if (v1->f0x4c_32 <= a3) {
        v2 = 2;
    } else {
        v2 = ((uint32_t)*(uint8_t *)(v1->f0x50_64 + (uint64_t)a3 * 288 + 276) ^ 1) << 1;
    }
    if (a2 != 1) {
        v3 = v2 + (v2 == 0);
        if (a2 == 2) {
            v4 = (struct s_144986c10_35 *)&g_149feeb80;
        } else {
            if (a2 != 3) {
                return 0;
            }
            v4 = (struct s_144986c10_35 *)&g_149feeb90;
        }
    } else {
        if (v1->f0x94_32 != 6) {
            v3 = v2 | 0x800;
        } else {
            v3 = v2 | 0x400;
        }
        v4 = (struct s_144986c10_35 *)&g_149feeb70;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_144986b10(((void *)(v4->f0x0_64)), v4->f0x8_16, v3);
}

void sub_144986d00(struct s_144986c10_0 *a1, struct s_144986970_0 *a2, uint32_t a3, uint64_t a4)
{
    if (a1 != NULL) {
        sub_144986be0(a1, a2, a3, a4); return;
    }
    return;
}

void sub_144986d10(uint128_t a1, struct class_14633aab0 *a2, uint32_t a3)
{
    if (a3 != 2) {
        return;
    }
    sub_14042fa70(a2, 0x9e2d2bd6, a1); return;
}

int8_t sub_144986d30(struct s_144986d30_0 *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (__builtin_expect(!!(v1 == 0xc0000), 1)) {
        rax = sub_1400be6b0(((struct class_14633aab0 *)(a1->f0x290_64)), 0x77b7d7d9);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return (v1 != 0x80000) | (a2 == 1);
}

struct class_1466a3790 *class_1466a3790::ctor(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1466a3790_vtbl *)((void *)&g_1466a5f40));
    this->f0x230_64 = (uint64_t)a2;
    sub_1450caf90(a2, ((char *)((void *)this)) + 560);
    this->vt = ((struct class_1466a3790_vtbl *)((void *)&g_1466a6470));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 576)))->ctor();
    this->vt = ((struct class_1466a3790_vtbl *)((void *)&g_1466a3790));
    this->f0x2a8_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x124;
    if ((*(uint8_t *)&g_14a955034 & 0x10) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x1000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x1000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x1000000000);
    }
    this->f0x2a0_32 = 0x3f000000;
    return this;
}

struct class_1466a3790 *class_1466a3790::vf0(uint32_t a2)
{
    struct s_144986e40_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1466a5f40 *)((struct class_1466a5f40 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466a3790 *class_1466a3790::vf4()
{
    struct s_144986f10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466a3790 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466a3790 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466a3790 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x230_64)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466a3790::vf27(uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)this->f0x2a8_64;
    if ((uint8_t)sub_14062f270(v1) != 0) {
        sub_140164010(v1);
        this->f0x2a8_64 = sub_14362b1b0(*(uint32_u *)&g_149feeb68, *(uint32_u *)&g_149feeb6c);
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 4) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                this->sub_1449870e0((uint64_t)(252));
                return 0;
            }
            break;
        case 1: case 2: case 3:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                this->sub_144987280((uint64_t)(252));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            this->sub_144987180((uint64_t)(252));
            return 0;
        case 4:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

void *sub_144987070(uint64_t a1, struct s_144987070_1 *a2)
{
    void *v1;

    memset(a2, 0, (int64_t)(int32_t)a2->f0x10_32 << 2);
    memset(((char *)((void *)a2)) + 20, 0, (int64_t)(int32_t)a2->f0x24_32 << 2);
    memset(((char *)((void *)a2)) + 40, 0, (int64_t)(int32_t)a2->f0x38_32 << 2);
    v1 = (void *)memset(((char *)((void *)a2)) + 60, 0, (int64_t)(int32_t)a2->f0x4c_32 << 2);
    a2->f0x50_16 = 0;
    a2->f0x52_8 = 0;
    return v1;
}

void class_1466a3790::sub_1449870e0(uint64_t x1)
{
    uint64_t v1;
    uint32_t v2;
    struct class_14633ab10 *v3;
    uint8_t local_11[1];

    if ((uint8_t)sub_144986b40(((struct class_146657060 *)(((char *)((void *)this)) + 576)), ((struct s_1400016d0_33 *)(this->f0x10_64))) == 0) {
        return;
    }
    v1 = this->sub_144987450(0, local_11);
    v2 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if ((uint32_t)v1 == v2) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1443b4330(v2, (uint32_t)v1, 4, &g_14a0207c0, 11, ((uint64_t)(&g_14a020800))) == 0), 0)) {
        return;
    }
    v3 = (struct class_14633ab10 *)this->f0x280_64;
    if (v3 == NULL) {
        if (this->f0x290_64 == 0) {
            return;
        }
    } else if (v3->f0x24_8 == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), (uint32_t)v1);
    return;
}

void class_1466a3790::sub_144987180(uint64_t x1)
{
    struct s_144987180_32 *v1, *v2;
    void *v3;
    struct s_144987180_33 *v4;
    uint64_t v5;
    struct s_144987180_34 *v6;
    uint32_t v7;

    v1 = (struct s_144987180_32 *)sub_1443b42f0((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25), 4, &g_14a0207c0);
    v2 = v1 == NULL ? (struct s_144987180_32 *)&g_14a0207c0 : v1;
    v3 = ((char *)((void *)this)) + 576;
    sub_1443b43a0(((struct class_146657060 *)(v3)), v2->f0x8_32, v2->f0xc_32);
    v4 = (struct s_144987180_33 *)this->f0x230_64;
    v5 = sub_143856f00(v4->f0x9c_32, ((void *)(this->f0x10_64)));
    sub_144986d00(v4, ((struct s_1402018a0_1 *)(v3)), (uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25), (uint8_t)v5 ^ 1);
    v6 = (struct s_144987180_34 *)sub_14528a7b0(*(uint32_u *)(this->f0x230_64 + 156));
    v7 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (!(v7 == 3)) {
        if (!(v7 == 2)) {
            if (v7 != 1) {
                return;
            }
            v6->f0x98_64 = v6->f0x94_64;
        } else {
            v6->f0x9c_32 = v6->f0x98_32;
            v6->f0x98_32 = 5;
        }
        v6->f0x8c_32 = 0;
    } else {
        v6->f0x9c_32 = v6->f0x98_32;
        v6->f0x98_32 = 8;
    }
    return;
}

void class_1466a3790::sub_144987280(uint64_t x1)
{
    struct s_144987280_33 *v1;
    uint32_t v2, v7, v8, v11;
    uint128_t v3;
    struct s_144e2d5a0_0 *v4;
    void *v5, *v6;
    uint64_t v9;
    uint8_t v10;
    struct class_14633ab10 *v12;
    uint8_t local_50[4];
    uint128_t local_48;

    if ((this->f0xd0_32 & 0x1fc0000) == 0x80000) {
        v1 = (struct s_144987280_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
        v2 = v1->f0x1550_32;
        local_48 = *(uint128_t *)(((char *)((void *)v1)) + 5440);
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v2, 1,   &v3);
        v4 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v1);
        sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(local_50)), v4, v3);
        v5 = (void *)this->f0x2a8_64;
        if (v5 != NULL) {
            this->f0x2a0_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, this->f0x2a0_32, insert128(0x3f000000, as_u32(f32_fma(0.5f, *(float_u *)local_50, 0.5f)), 0, 32), *(uint32_u *)&g_14abbef4c);
        }
    }
    v6 = ((char *)((void *)this)) + 576;
    sub_144986d10(this->f0x2a0_32, ((struct class_14633aab0 *)(this->f0x290_64)), (uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25));
    if ((uint8_t)sub_1443b4420(((struct class_146657060 *)(v6))) == 0) {
        return;
    }
    v7 = this->f0xd0_32;
    v8 = v7 & 0x1fc0000;
    if (v8 == 0xc0000) {
        if ((uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(this->f0x290_64)), 0x77b7d7d9) == 0) {
            return;
        }
    }
    *(uint8_t *)local_50 = 0;
    v9 = this->sub_144987450(v8 == 0xc0000, local_50);
    v10 = *(uint8_t *)local_50;
    v11 = (int32_t)(v7 << 7) >> 25;
    if ((uint32_t)v9 != v11) {
        if ((v10 & 1) != 0) {
            this->f0xc4_8 = this->f0xc4_8 | 1;
        }
    } else {
        if ((v10 & 1) == 0) {
            return;
        }
        this->f0xc4_8 = this->f0xc4_8 | 1;
    }
    if ((uint8_t)sub_1443b4330(v11, (uint32_t)v9, 4, &g_14a0207c0, 11, ((uint64_t)(&g_14a020800))) == 0) {
        return;
    }
    v12 = (struct class_14633ab10 *)this->f0x280_64;
    if (v12 == NULL) {
        if (this->f0x290_64 == 0) {
            return;
        }
    } else if (v12->f0x24_8 == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), (uint32_t)v9);
    return;
}

int32_t class_1466a3790::sub_144987450(uint8_t a2, void *a3)
{
    struct s_144987450_33 *v1;
    uint32_t v2, v3;

    if ((this->f0xd0_32 & 0x1fc0000) == 0x80000) {
        if (*(float_u *)&g_149feeb64 > this->f0xd4_f32) {
            return 2;
        }
    }
    v1 = (struct s_144987450_33 *)sub_140575230(*(uint32_u *)(this->f0x230_64 + 156));
    v2 = v1->f0x94_32;
    if (a2 == 0) {
        if (v2 == 8) {
            return 3;
        }
    }
    if (v2 == 5) {
        return 2;
    }
    v3 = v1->f0x98_32;
    if (((v2 ^ 7) | (v3 ^ 6)) != 0) {
        if (((v2 ^ 6) | (v3 ^ 7)) != 0) {
            return 1;
        }
    }
    *(uint8_t *)a3 = 1;
    return 1;
}

void class_1466a5f40::ctor()
{
    struct s_1450cb0e0_0 *v1;

    sub_140164010(((void *)(this->f0x2a8_64)));
    this->vt = ((struct class_1466a5f40_vtbl *)((void *)&g_1466a6470));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 576)))->dtor();
    this->vt = ((struct class_1466a5f40_vtbl *)((void *)&g_1466a5f40));
    v1 = (struct s_1450cb0e0_0 *)this->f0x230_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 560);
    }
    this->f0x230_64 = 0;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->dtor(); return;
}

int8_t sub_144987560(struct s_144986b50_0 *a1, struct s_1404b2810_1 *a2)
{
    return sub_144986b50(a1, a2, 0x14b2b1b3);
}

void sub_144987570(struct s_1449875a0_0 *a1, struct s_144986970_0 *a2, uint32_t a3)
{
    struct s_144986970_1 *v1;

    v1 = (struct s_144986970_1 *)sub_1449875a0(a1, a3);
    if (v1 == NULL) {
        return;
    }
    sub_144986970(a2, v1); return;
}

uint64_t sub_1449875a0(struct s_1449875a0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1449875a0_34 *v2;
    uint32_t v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = sub_144987640(a1->f0x9c_32);
    if (a2 == 1) {
        v2 = (struct s_1449875a0_34 *)&g_149feebb8;
    } else {
        if (a2 != 2) {
            return 0;
        }
        v2 = (struct s_1449875a0_34 *)&g_149feebc8;
    }
    v3 = 2 - (uint32_t)(uint8_t)v1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    return sub_144986b10(((void *)(v2->f0x0_64)), v2->f0x8_16, v3);
}

int8_t sub_144987640(uint32_t a1)
{
    struct s_144987640_32 *v1;
    uint128_t v2;

    v1 = (struct s_144987640_32 *)sub_144eb3750(a1);
    if (v1 != NULL) {
        v2 = sub_144987670(v1->f0x9c_32);
        if (0.5f > as_f32((uint32_t)v2)) {
            return 1;
        }
    }
    return 0;
}

float sub_144987670(uint32_t a1)
{
    struct s_144987670_32 *v1;
    uint32_t v2;
    uint128_t v3;
    struct s_144e2d5a0_0 *v4;
    uint32_t local_30;
    uint128_t local_28;

    v1 = (struct s_144987670_32 *)sub_144d9f7c0(a1);
    v2 = v1->f0x1550_32;
    local_28 = *(uint128_t *)(((char *)((void *)v1)) + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_28, v2, 1,   &v3);
    v4 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v1);
    sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(&local_30)), v4, v3);
    return f32_fma(0.5f, as_f32(local_30), 0.5f);
}

struct class_1466a3ce0 *class_1466a3ce0::ctor(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1466a3ce0_vtbl *)((void *)&g_1466a5f40));
    this->f0x230_64 = (uint64_t)a2;
    sub_1450caf90(a2, ((char *)((void *)this)) + 560);
    this->vt = ((struct class_1466a3ce0_vtbl *)((void *)&g_1466a6470));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 576)))->ctor();
    this->vt = ((struct class_1466a3ce0_vtbl *)((void *)&g_1466a3ce0));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x125;
    if ((*(uint8_t *)&g_14a955034 & 0x20) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x2000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x2000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x2000000000);
    }
    this->f0x2a0_8 = 0;
    return this;
}

struct class_1466a5f40 *sub_1449877a0(struct class_1466a5f40 *a1, uint32_t a2)
{
    struct s_1449877a0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1466a5f40 *)(a1))->ctor_2();
    if (a2 == 0) {
        return a1;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1);
    }
    return a1;
}

struct class_1466a3ce0 *class_1466a3ce0::vf4()
{
    struct s_144987870_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466a3ce0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466a3ce0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466a3ce0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x230_64)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466a3ce0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 3), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                this->sub_144987990();
                return 0;
            }
            break;
        case 1: case 2:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                this->sub_144987ae0();
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            this->sub_144987a50();
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void class_1466a3ce0::sub_144987990()
{
    struct s_1404b2810_1 *v1;
    uint64_t v2;
    uint32_t v3;
    struct class_14633ab10 *v4;

    v1 = (struct s_1404b2810_1 *)this->f0x10_64;
    this->f0x2a0_8 = (uint8_t)sub_144987640(*(uint32_u *)(this->f0x230_64 + 156));
    if ((uint8_t)sub_144987560(((struct class_146657060 *)(((char *)((void *)this)) + 576)), v1) == 0) {
        return;
    }
    v2 = sub_144987b90(*(uint32_u *)(this->f0x230_64 + 156));
    v3 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if ((uint32_t)v2 == v3) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1443b4330(v3, (uint32_t)v2, 3, &g_14a020860, 4, ((uint64_t)(&g_14a0208a0))) == 0), 1)) {
        return;
    }
    v4 = (struct class_14633ab10 *)this->f0x280_64;
    if (v4 == NULL) {
        if (this->f0x290_64 == 0) {
            return;
        }
    } else if (v4->f0x24_8 == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), (uint32_t)v2); return;
}

void class_1466a3ce0::sub_144987a50()
{
    struct s_144987a50_33 *v1;
    struct s_144987a50_34 *v2, *v3;
    void *v4;

    v1 = (struct s_144987a50_33 *)sub_14528a7b0(*(uint32_u *)(this->f0x230_64 + 156));
    v1->f0x98_64 = v1->f0x94_64;
    v2 = (struct s_144987a50_34 *)sub_1443b42f0((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25), 3, &g_14a020860);
    v3 = v2 == NULL ? (struct s_144987a50_34 *)&g_14a020860 : v2;
    v4 = ((char *)((void *)this)) + 576;
    sub_1443b43a0(((struct class_146657060 *)(v4)), v3->f0x8_32, v3->f0xc_32);
    sub_144987570(((struct s_140001440_32 *)(this->f0x230_64)), ((struct s_1402018a0_1 *)(v4)), (uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25)); return;
}

void class_1466a3ce0::sub_144987ae0()
{
    uint64_t v1;
    uint32_t v2;
    struct class_14633ab10 *v3;

    if ((uint8_t)sub_1443b4420(((struct class_146657060 *)(((char *)((void *)this)) + 576))) == 0) {
        return;
    }
    v1 = sub_144987b90(*(uint32_u *)(this->f0x230_64 + 156));
    v2 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if ((uint32_t)v1 == v2) {
        return;
    }
    if (!(this->f0xd4_f32 > *(float_u *)&g_149feebb4)) {
        return;
    }
    if ((uint8_t)sub_1443b4330(v2, (uint32_t)v1, 3, &g_14a020860, 4, ((uint64_t)(&g_14a0208a0))) == 0) {
        return;
    }
    v3 = (struct class_14633ab10 *)this->f0x280_64;
    if (v3 == NULL) {
        if (__builtin_expect(!!(this->f0x290_64 == 0), 0)) {
            return;
        }
    } else if (v3->f0x24_8 == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), (uint32_t)v1); return;
}

int32_t sub_144987b90(uint32_t a1)
{
    uint32_t v1;

    v1 = 2 - (uint32_t)(uint8_t)sub_14380b3f0(a1);
    return v1;
}

void class_1466a5f40::ctor_2()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_1466a5f40_vtbl *)((void *)&g_1466a6470));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 576)))->dtor();
    this->vt = ((struct class_1466a5f40_vtbl *)((void *)&g_1466a5f40));
    v1 = (struct s_1450cb0e0_0 *)this->f0x230_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 560);
    }
    this->f0x230_64 = 0;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->dtor(); return;
}

int8_t sub_144987c10(struct s_144986b50_0 *a1, struct s_1404b2810_1 *a2)
{
    return sub_144986b50(a1, a2, 0x288fe10);
}

void sub_144987c20(struct s_144987c50_0 *a1, struct s_144986970_0 *a2, uint32_t a3, uint32_t a4)
{
    struct s_144986970_1 *v1;

    v1 = (struct s_144986970_1 *)sub_144987c50(a1, a3, a4);
    if (v1 == NULL) {
        return;
    }
    sub_144986970(a2, v1); return;
}

uint64_t sub_144987c50(struct s_144987c50_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_144987c50_34 *v1;
    uint32_t v2, v3, v4;
    struct s_144987c50_35 *v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_144987c50_34 *)sub_140575230(a1->f0x9c_32);
    if (v1->f0x4c_32 <= a3) {
        v2 = 2;
    } else {
        v2 = ((uint32_t)*(uint8_t *)(v1->f0x50_64 + (uint64_t)a3 * 288 + 276) ^ 1) << 1;
    }
    v4 = v2 + (v2 == 0);
    v3 = v1->f0x88_32;
    if (!(a2 == 2)) {
        if (a2 != 1) {
            return 0;
        }
        v5 = (struct s_144987c50_35 *)((uint64_t)((uint32_t)(v3 == 3) << 5) + 0x149feec68);
    } else {
        v5 = (struct s_144987c50_35 *)((uint64_t)((uint32_t)(v3 == 3) << 5) + 0x149feec98);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_144986b10(((void *)(v5->f0x0_64)), v5->f0x8_16, v4);
}

void class_1466a4230::sub_144987d40(struct s_1402018a0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_144987d40_34 *v1;
    struct s_144987d40_32 *v2;
    uint64_t v3;
    uint32_t v4, v5;
    bool v6;
    uint128_t v7;

    v1 = (struct s_144987d40_34 *)a5;
    v2 = (struct s_144987d40_32 *)this->f0x230_64;
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v3 = 724;
    } else if (v1->f0x30_8 == 3) {
        v3 = 720;
    } else {
        v3 = 724;
    }
    v4 = *(uint32_u *)(((char *)((void *)this)) + v3);
    if (v4 != 0) {
        v5 = v4;
    } else {
        v5 = *(uint32_u *)(((char *)(sub_140575230(v2->f0x9c_32))) + 140);
        a4 = (uint32_t)a4;
    }
    sub_144987c20(v2, a2, a3, a4);
    v6 = a3 == 1;
    v7 = *(uint32_u *)(v5 == 1 ? (v6 ? (uint64_t)&g_149feec54 : (uint64_t)&g_149feec5c) : (v6 ? (uint64_t)&g_149feec58 : (uint64_t)&g_149feec60));
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xce17790d, v7);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xf797666e, v7); return;
}

void class_1466a4230::sub_144987e20(struct class_146657060 *a2)
{
    uint128_t v1, v2;

    v1 = this->f0x2a8_32;
    v2 = *(uint32_u *)(this->f0x18_64 + 584);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xda3122bd, this->f0x2a4_32);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xf997622b, v2);
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xb6190c1b, v1); return;
}

int32_t sub_144987ea0(struct s_144987ea0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 == 0) {
        v1 = sub_1400be6b0(((struct class_14633aab0 *)(a1->f0x290_64)), *(uint32_u *)&g_14a020ab0);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    v2 = a1->f0xd0_32 & 0x1fc0000;
    if (v2 == 0x40000) {
        if (__builtin_expect(!!(*(float_u *)&g_149feec10 > a1->f0xd4_f32), 0)) {
            return 0;
        }
    }
    if (a2 != 1) {
        return sub_1400be6b0(((struct class_14633aab0 *)(a1->f0x290_64)), *(uint32_u *)&g_149feebe8);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

int8_t sub_144987f20(struct s_1400be6b0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 == 1) {
        v1 = sub_1400be6b0(a1, *(uint32_u *)&g_14a020aac);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
    }
    return 0;
}

struct class_1466a4230 *class_1466a4230::ctor(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1466a4230_vtbl *)((void *)&g_1466a5f40));
    this->f0x230_64 = (uint64_t)a2;
    sub_1450caf90(a2, ((char *)((void *)this)) + 560);
    this->vt = ((struct class_1466a4230_vtbl *)((void *)&g_1466a6470));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 576)))->ctor();
    this->vt = ((struct class_1466a4230_vtbl *)((void *)&g_1466a4230));
    this->f0x2c2_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 688) = 0;
    this->f0x2c0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 708) = 0;
    this->f0x2d4_32 = 0;
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 728)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 752)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)this)) + 776)));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x126;
    if ((*(uint8_t *)&g_14a955034 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x4000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x4000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x4000000000);
    }
    *(uint64_u *)(((char *)((void *)this)) + 672) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 680) = 0;
    return this;
}

struct class_1466a4230 *class_1466a4230::vf0(uint32_t a2)
{
    struct s_144988050_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1466a5f40 *)((struct class_1466a5f40 *)this))->ctor_3();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466a4230 *class_1466a4230::vf4()
{
    struct s_144988120_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466a4230 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466a4230 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466a4230 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x230_64)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466a4230::vf27(uint32_t a2, uint32_t a3)
{
    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 3), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                this->sub_144988340();
                return 0;
            }
            break;
        case 1: case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->sub_144988b90();
                return 0;
            }
            if (a3 == 1) {
                this->sub_144988670();
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            this->sub_1449883e0();
            return 0;
        case 3:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t class_1466a4230::vf28()
{
    uint128_t v1, v2, v3;
    float v4, v5;
    void *v6, *v7;
    uint128_t local_28;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(this->f0x230_64 + 156)))), &local_28);
    v1 = local_28;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    this->f0x2a0_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    v6 = (void *)this->f0x2b0_64;
    if ((uint8_t)sub_14062f270(v6) != 0) {
        sub_140164010(v6);
        this->f0x2b0_64 = sub_14362b1b0(*(uint32_u *)&g_149feebf8, *(uint32_u *)&g_149feebfc);
    }
    v7 = (void *)this->f0x2b8_64;
    if ((uint8_t)sub_14062f270(v7) != 0) {
        sub_140164010(v7);
        this->f0x2b8_64 = sub_14362b1b0(*(uint32_u *)&g_149feec00, *(uint32_u *)&g_149feec04);
    }
    return 0;
}

void class_1466a4230::sub_144988340()
{
    uint64_t v1;
    struct class_14633ab10 *v2;
    uint8_t local_11[1];

    if ((uint8_t)sub_144987c10(((struct class_146657060 *)(((char *)((void *)this)) + 576)), ((struct s_1400016d0_33 *)(this->f0x10_64))) == 0) {
        return;
    }
    v1 = this->sub_144988e60(local_11);
    if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25), (uint32_t)v1, 3, &g_14a020bc0, 6, ((uint64_t)(&g_14a020c00))) == 0) {
        return;
    }
    v2 = (struct class_14633ab10 *)this->f0x280_64;
    if (v2 == NULL) {
        if (this->f0x290_64 == 0) {
            return;
        }
    } else if (v2->f0x24_8 == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), (uint32_t)v1);
    return;
}

void class_1466a4230::sub_1449883e0()
{
    struct s_1449883e0_32 *v1, *v2;
    void *v3;
    uint64_t v4, v5, v7, v9, v11;
    uint128_t v6, v8, v10;
    struct s_1449883e0_34 *v12;
    uint32_t v13, v14;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (struct s_1449883e0_32 *)sub_1443b42f0((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25), 3, &g_14a020bc0);
    v2 = v1 == NULL ? (struct s_1449883e0_32 *)&g_14a020bc0 : v1;
    v3 = ((char *)((void *)this)) + 576;
    sub_1443b43a0(((struct class_146657060 *)(v3)), v2->f0x8_32, v2->f0xc_32);
    v4 = this->f0x10_64;
    v5 = sub_143856f00(*(uint32_u *)(this->f0x230_64 + 156), ((void *)(v4)));
    this->sub_144987d40(((struct s_1402018a0_1 *)(v3)), (uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25), (uint8_t)v5 ^ 1, v4);
    this->f0x2c4_32 = *(uint32_u *)&g_14a020aac;
    this->f0x2c1_8 = 0;
    local_c0 = (uint64_t)sub_144988ed0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), this, 0, &local_c0, 8);
    *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
    v6 = *(uint128_u *)local_b8;
    v7 = *(uint64_u *)&local_b8[24];
    *(uint64_u *)&local_58[16] = *(uint64_u *)&local_b8[16];
    *(uint64_u *)&local_58[24] = v7;
    *(uint128_u *)local_58 = v6;
    sub_140a53010(((struct s_14020d810_34 *)(this->f0x290_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 728)), this->f0x2c4_32, local_58, 1);
    this->f0x2c8_32 = *(uint32_u *)&g_14a020ab0;
    this->f0x2c0_8 = 0;
    local_c0 = (uint64_t)sub_144988ee0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), this, 0, &local_c0, 8);
    *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
    v8 = *(uint128_u *)local_b8;
    v9 = *(uint64_u *)&local_b8[24];
    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_b8[16];
    *(uint64_u *)&local_78[24] = v9;
    *(uint128_u *)local_78 = v8;
    sub_140a53010(((struct s_14020d810_34 *)(this->f0x290_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 752)), this->f0x2c8_32, local_78, 1);
    this->f0x2cc_32 = *(uint32_u *)&g_14a020ab8;
    this->f0x2c2_8 = 0;
    local_c0 = (uint64_t)sub_144988ef0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), this, 0, &local_c0, 8);
    *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
    v10 = *(uint128_u *)local_b8;
    v11 = *(uint64_u *)&local_b8[24];
    *(uint64_u *)&local_98[16] = *(uint64_u *)&local_b8[16];
    *(uint64_u *)&local_98[24] = v11;
    *(uint128_u *)local_98 = v10;
    sub_140a53010(((struct s_14020d810_34 *)(this->f0x290_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 776)), this->f0x2cc_32, local_98, 1);
    v12 = (struct s_1449883e0_34 *)sub_14528a7b0(*(uint32_u *)(this->f0x230_64 + 156));
    v13 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v13 - 1 <= 1) {
        v12->f0x9c_32 = v12->f0x98_32;
        v12->f0x98_32 = v13;
    }
    this->f0x2d4_32 = this->f0x2d0_32;
    v14 = v12->f0x88_32;
    v12->f0x8c_32 = v14;
    this->f0x2d0_32 = v14;
    return;
}

void class_1466a4230::sub_144988670()
{
    struct s_1443b4420_0 *v1;
    uint64_t v2, v17, v28, v40;
    float v3, v10, v22, v30;
    struct s_144988670_32 *v4;
    struct s_144988670_33 *v5;
    void *v6, *v39;
    uint32_t v7, v19, v23, v31, v38, v43, v44, v45;
    uint128_t v8, v11, v12, v20, v21, v24, v25, v26, v27, v29, v32, v33, v34, v35, v36, v37;
    struct s_144e2d5a0_0 *v9;
    struct s_144988670_35 *v13;
    struct s_144988670_36 *v14;
    uint16_t v15;
    uint8_t v16, v18, v42;
    bool v41;
    struct class_14633ab10 *v46;
    uint8_t local_108[8];
    uint8_t local_fc[12];
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = ((struct class_146657060 *)(((char *)((void *)this)) + 576));
    v2 = sub_1443b4420(v1);
    this->sub_144988bd0((uint8_t)v2);
    v3 = as_f32((uint32_t)sub_1401880c0(((struct class_14633aab0 *)(this->f0x290_64)), 0x18891010, 0));
    this->f0x2ac_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3));
    v4 = (struct s_144988670_32 *)this->f0x10_64;
    v5 = (struct s_144988670_33 *)sub_144d9f7c0(v4->f0x9c_32);
    v6 = ((char *)((void *)v5)) + 5440;
    local_98 = *(uint128_t *)v6;
    v7 = v5->f0x1550_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v7, 1,   &v8);
    v9 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v5);
    sub_141083180(v5->f0x8_64, ((struct s_140008a30_3 *)(local_108)), v9, v8);
    v10 = *(float_u *)local_108;
    v11 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), v10)), 0, 32);
    v13 = (struct s_144988670_35 *)sub_140575230(*(uint32_u *)(this->f0x230_64 + 156));
    v14 = (struct s_144988670_36 *)sub_1450718b0(v4, 1);
    if (__builtin_expect(!!(v14 != NULL), 1)) {
        v15 = v14->f0x2b58_16;
        v17 = v14->f0x308_64;
        v18 = v14->f0x2a45_8;
        v16 = v14->f0x2b5a_8;
        *(ptr_u *)&local_fc[4] = v1;
        sub_14501bda0(v17, v18, local_108, v15, v16);
        v19 = *(uint32_u *)&g_14a9b3f50;
        v20 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_108))))), v19);
        sub_14501bda0(v14->f0x308_64, v14->f0x2a45_8, &local_f0, v14->f0x2b54_16, v14->f0x2b56_8);
        v21 = v_fmul32x4(v_shuffle32x4(sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_f0))))), v19), v20, 0, 4, 2, 3), 0xc300000043000000);
        *(uint32_u *)local_fc = 0;
        local_a8 = v21;
        if (__builtin_expect(!!((uint8_t)sub_143626890(&local_a8, &local_f0, local_fc) == 0), 0)) {
            v1 = ((struct class_146657060 *)(*(ptr_u *)&local_fc[4]));
        } else {
            if (v13->f0x4c_32 == 0 || *(uint8_t *)(v13->f0x50_64 + 276) == 0) {
                if ((this->f0xd0_32 & 0x1fc0000) != 0x80000) {
                    if (v10 > 0.0f) {
                        v12 = 0;
                        v1 = ((struct class_146657060 *)(*(ptr_u *)&local_fc[4]));
                        goto L_b15;
                    }
                    v22 = *(float_u *)local_fc;
                    v12 = insert128(0x3fd55556, as_u32(f32_fma(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v22) ^ u128(0x8000000080000000, 0x8000000080000000))), v22), 1.6666667f, -0.16666667f)), 0, 32);
                    v1 = ((struct class_146657060 *)(*(ptr_u *)&local_fc[4]));
                    goto L_b15;
                }
                local_d8 = *(uint128_t *)v6;
                v23 = v5->f0x1550_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v23, 1,   &v24);
                sub_141083180(v5->f0x8_64, ((struct s_140008a30_3 *)(local_108)), v9, v24);
                if (*(float_u *)local_108 > 0.0f) {
                    v25 = 0;
                    v26 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v12 = insert128(v26, as_u32(f32_max_x86(as_f32((uint32_t)v26), as_f32((uint32_t)v25)) * 1.6666666f), 0, 32);
                    v1 = ((struct class_146657060 *)(*(ptr_u *)&local_fc[4]));
                    goto L_b15;
                }
                v27 = *(uint128_t *)v6;
                v28 = (uint64_t)local_e8;
                v29 = v5->f0x1550_32;
            } else {
                if ((this->f0xd0_32 & 0x1fc0000) != 0x80000) {
                    if (!(0.0f > v10)) {
                        v30 = *(float_u *)local_fc;
                        v12 = insert128(0x3fd55556, as_u32(f32_fma(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v30) ^ u128(0x8000000080000000, 0x8000000080000000))), v30), 1.6666667f, -0.16666667f)), 0, 32);
                        v1 = ((struct class_146657060 *)(*(ptr_u *)&local_fc[4]));
                        goto L_b15;
                    }
                    v12 = 0;
                    v1 = ((struct class_146657060 *)(*(ptr_u *)&local_fc[4]));
                    goto L_b15;
                }
                local_b8 = *(uint128_t *)v6;
                v31 = v5->f0x1550_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_b8, v31, 1,   &v32);
                sub_141083180(v5->f0x8_64, ((struct s_140008a30_3 *)(local_108)), v9, v32);
                if (0.0f > *(float_u *)local_108) {
                    v33 = 0;
                    v34 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v12 = insert128(v34, as_u32(f32_max_x86(as_f32((uint32_t)v34), as_f32((uint32_t)v33)) * 1.6666666f), 0, 32);
                    v1 = ((struct class_146657060 *)(*(ptr_u *)&local_fc[4]));
                    goto L_b15;
                }
                v27 = *(uint128_t *)v6;
                v28 = (uint64_t)local_c8;
                v29 = v5->f0x1550_32;
            }
            *(uint128_t *)v28 = v27;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(v28, v29, 1,   &v35);
            sub_141083180(v5->f0x8_64, ((struct s_140008a30_3 *)(local_108)), v9, v35);
            v36 = *(uint32_u *)local_108;
            v37 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
            v12 = insert128(v37, as_u32(f32_max_x86(as_f32((uint32_t)v37), as_f32((uint32_t)v36)) * 1.6666666f), 0, 32);
            v1 = ((struct class_146657060 *)(*(ptr_u *)&local_fc[4]));
        }
    }
L_b15:
    v38 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v38 == 1) {
        v39 = (void *)this->f0x2b0_64;
    } else {
        if (v38 != 2) goto L_b21;
        v39 = (void *)this->f0x2b8_64;
    }
    if (v39 != NULL) {
        this->f0x2a8_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v39, 1))(v39, this->f0x2a8_32, v12, *(uint32_u *)&g_14abbef4c);
    }
L_b21:
    this->sub_144987e20(v1);
    if ((uint8_t)v2 == 0) {
        return;
    }
    if (*(float_u *)&g_149feec10 > this->f0xd4_f32) {
        return;
    }
    *(uint8_t *)local_108 = 0;
    v40 = this->sub_144988e60(local_108);
    v41 = (uint32_t)v40 != 2;
    v42 = (uint8_t)(v41 ? 0 : (uint32_t)this->f0x2c2_8) | this->f0x2c0_8;
    if (v41) {
        v43 = 0;
    } else {
        v43 = v13->f0x98_32 == 2;
    }
    v44 = v43 | v42;
    this->f0x2c0_8 = v44;
    if (v44 == 0 && *(uint8_t *)local_108 == 0 && v13->f0x8c_32 != 1) {
        return;
    }
    v45 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if ((uint32_t)v40 != v45) {
        if ((uint8_t)sub_1443b4330(v45, (uint32_t)v40, 3, &g_14a020bc0, 6, ((uint64_t)(&g_14a020c00))) == 0) {
            return;
        }
        v46 = (struct class_14633ab10 *)this->f0x280_64;
        if (v46 == NULL) {
            if (this->f0x290_64 == 0) {
                return;
            }
        } else if (v46->f0x24_8 == 0) {
            return;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(this)), (uint32_t)v40);
    } else if (*(uint8_t *)local_108 == 1) {
        this->f0xc4_8 = this->f0xc4_8 | 1;
    }
    return;
}

void class_1466a4230::sub_144988b90()
{
    this->f0x2c8_32 = *(uint32_u *)&g_14a020ab0;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 752)));
    this->f0x2cc_32 = *(uint32_u *)&g_14a020ab8;
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 776))); return;
}

void class_1466a4230::sub_144988bd0(uint8_t a2)
{
    struct s_144988bd0_33 *v1;
    uint32_t v2, v4, v8;
    struct s_144988bd0_34 *v3;
    bool v5, v20;
    float v6, v10, v11, v13, v16, v17, v18, v19, v21, v22;
    struct s_144988bd0_35 *v7;
    uint128_t v9, v12;
    uint64_t v14, v15;
    uint64_t local_50;

    v1 = (struct s_144988bd0_33 *)this->f0x10_64;
    v2 = this->f0xd0_32 & 0x1fc0000;
    v3 = (struct s_144988bd0_34 *)sub_140575230(*(uint32_u *)(this->f0x230_64 + 156));
    v4 = v3->f0x8c_32;
    if (!(v4 == 2)) {
        if (!(v4 != 3)) {
            v6 = *(float_u *)(v2 == 0x80000 ? (uint64_t)&g_149feec50 : (uint64_t)&g_149feec38);
            if ((uint8_t)sub_140005970(((uint64_t)&g_149feec50 & 0xffffffffffffff00) | v3->f0x15d_8) != 0) {
                v6 = 1.3f;
            }
                if (__builtin_expect(!!(v7 != NULL), 0)) {
                this->f0x2a4_f32 = v6;
                return;
            }
            v21 = this->f0x2a4_f32;
            v22 = *(float_u *)&g_14abbef4c;
                    if (__builtin_expect(!!(v10 > v11), 0)) {
                if (!(v21 > v6)) {
                    return;
                }
                v19 = v21 - v22;
                v20 = !(v6 > v19);
            } else {
                v19 = v21 + v22;
                v20 = !(v19 > v6);
            }
        } else {
            v5 = v2 == 0x80000;
            v6 = *(float_u *)(v5 ? (uint64_t)&g_149feec40 : (uint64_t)&g_149feec28);
            if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
                v7 = (struct s_144988bd0_35 *)sub_1450718b0(v1, 1);
                if (v7 != NULL) {
                    sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_50, v7->f0x2b58_16, v7->f0x2b5a_8);
                    v8 = *(uint32_u *)&g_14a9b3f50;
                    v9 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_50))))), v8);
                    v10 = f32_max_x86(as_f32((uint32_t)(v9 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v9));
                    v11 = *(float_u *)&g_149feec20;
                    if (v10 > v11) {
                        v12 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_149feec3c, (uint128_t)*(uint64_u *)&g_149feec24);
                        v13 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) - as_f32((uint32_t)v12);
                        if (v13 > 1e-6f) {
                            v6 = v13 * (v10 - v11) / (1.0f - v11) + as_f32((uint32_t)v12);
                        }
                    }
                }
            }
            if (a2 == 0) {
                this->f0x2a4_f32 = v6;
                return;
            }
            v14 = v5 ? (uint64_t)&g_149feec44 : (uint64_t)&g_149feec2c;
            v15 = v5 ? (uint64_t)&g_149feec48 : (uint64_t)&g_149feec30;
            if (__builtin_expect(!!(a2 == 0), 0)) {
                v6 = *(float_u *)v14;
            }
            v16 = this->f0x2a4_f32;
            v17 = *(float_u *)v15;
            v18 = *(float_u *)&g_14abbef4c;
            if (__builtin_expect(!!(!(v6 > v21)), 0)) {
                if (!(v16 > v6)) {
                    return;
                }
                v19 = f32_fma(-v18, v17, v16);
                v20 = !(v6 > v19);
            } else {
                v19 = f32_fma(v18, v17, v16);
                v20 = !(v19 > v6);
            }
        }
        this->f0x2a4_f32 = v19;
        if (!v20) {
            this->f0x2a4_f32 = v6;
        }
    } else {
        this->f0x2a4_32 = *(uint32_u *)(v2 == 0x80000 ? (uint64_t)&g_149feec4c : (uint64_t)&g_149feec34);
    }
    return;
}

int32_t class_1466a4230::sub_144988e60(void *a2)
{
    struct s_144988e60_33 *v1;
    uint32_t v2;

    v1 = (struct s_144988e60_33 *)sub_140575230(*(uint32_u *)(this->f0x230_64 + 156));
    v2 = v1->f0x94_32;
    *(uint8_t *)a2 = 0;
    if (!(0.2f > this->f0x2a8_f32) && (uint32_t)(((int32_t)(this->f0xd0_32 << 7) >> 25) - 1) <= 1 && this->f0x2d0_32 != v1->f0x88_32) {
        *(uint8_t *)a2 = 1;
    }
    return (uint32_t)(v2 == 2) + 1;
}

void sub_144988ed0(struct s_144988ed0_0 *a1)
{
    a1->f0x2c1_8 = 1;
    return;
}

void sub_144988ee0(struct s_144988ee0_0 *a1)
{
    a1->f0x2c0_8 = 1;
    return;
}

void sub_144988ef0(struct s_144988ef0_0 *a1)
{
    a1->f0x2c2_8 = 1;
    return;
}

void class_1466a5f40::ctor_3()
{
    struct s_1450cb0e0_0 *v1;

    sub_140164010(((void *)(this->f0x2b0_64)));
    sub_140164010(((void *)(this->f0x2b8_64)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 776)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 752)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 728)));
    this->vt = ((struct class_1466a5f40_vtbl *)((void *)&g_1466a6470));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 576)))->dtor();
    this->vt = ((struct class_1466a5f40_vtbl *)((void *)&g_1466a5f40));
    v1 = (struct s_1450cb0e0_0 *)this->f0x230_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 560);
    }
    this->f0x230_64 = 0;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->dtor(); return;
}

int32_t sub_144988fa0(struct s_144988fa0_0 *a1, struct s_144988fa0_1 *a2)
{
    uint64_t v1;

    v1 = sub_144986b50(a1, a2, 0x55a12090);
    if ((uint8_t)v1 != 0) {
        sub_144988fe0(((struct class_14633aab0 *)(a1->f0x50_64)), a2->f0x30_8);
        v1 = (uint32_t)v1;
    }
    return v1;
}

void sub_144988fe0(struct class_14633aab0 *a1, uint8_t a2)
{
    sub_14025cea0(a1, 0x24dcbf06, a2 != 3); return;
}

void sub_144989000(struct s_144989040_0 *a1, struct s_144986970_0 *a2, uint32_t a3)
{
    if (a1 != NULL) {
        sub_144989010(a1, a2, a3); return;
    }
    return;
}

void sub_144989010(struct s_144989040_0 *a1, struct s_144986970_0 *a2, uint32_t a3)
{
    struct s_144986970_1 *v1;

    v1 = (struct s_144986970_1 *)sub_144989040(a1, a3);
    if (v1 == NULL) {
        return;
    }
    sub_144986970(a2, v1); return;
}

uint64_t sub_144989040(struct s_144989040_0 *a1, uint32_t a2)
{
    struct s_144989040_35 *v1;
    uint32_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a2 == 2) {
        v1 = (struct s_144989040_35 *)&g_149feed20;
    } else {
        if (a2 != 1) {
            return 0;
        }
        v2 = *(uint32_u *)(((char *)(sub_140575230(a1->f0x9c_32))) + 136);
        v1 = (struct s_144989040_35 *)(v2 != 1 ? ((uint32_t)(v2 != 2) << 4) + (uint64_t)&g_149feed00 : (uint64_t)&g_149feece0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_144986b10(((void *)(v1->f0x0_64)), v1->f0x8_16, 1);
}

void sub_144989100(uint128_t a1, uint128_t a2, struct s_144989100_2 *a3)
{
    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0x8aea46f9, a1);
    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0xda3122bd, a2); return;
}

int32_t sub_144989150(struct s_1400be6b0_0 *a1)
{
    return sub_1400be6b0(a1, *(uint32_u *)&g_14a020ab0);
}

struct class_1466a4780 *class_1466a4780::ctor(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1466a4780_vtbl *)((void *)&g_1466a5f40));
    this->f0x230_64 = (uint64_t)a2;
    sub_1450caf90(a2, ((char *)((void *)this)) + 560);
    this->vt = ((struct class_1466a4780_vtbl *)((void *)&g_1466a6470));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 576)))->ctor();
    this->vt = ((struct class_1466a4780_vtbl *)((void *)&g_1466a4780));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x127;
    if (*(int8_t *)&g_14a955034 >= 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x8000000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x8000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x8000000000);
    }
    this->f0x2a0_32 = 0;
    return this;
}

struct class_1466a4780 *class_1466a4780::vf4()
{
    struct s_144989210_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466a4780 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466a4780 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466a4780 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x230_64)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1466a4780::vf27(uint32_t a2, uint32_t a3)
{
    if (a2 == 3) {
        if (a3 == 1) {
            return 1;
        }
    } else {
        if (a2 != 0) {
            if (a3 == 1) {
                this->sub_144989490();
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            this->sub_1449893b0();
            return 0;
        }
        if (a3 == 1) {
            this->sub_144989310();
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void class_1466a4780::sub_144989310()
{
    uint64_t v1;
    struct class_14633ab10 *v2;
    uint8_t local_11[1];

    if ((uint8_t)sub_144988fa0(((struct class_146657060 *)(((char *)((void *)this)) + 576)), ((struct s_1400016d0_33 *)(this->f0x10_64))) == 0) {
        return;
    }
    v1 = this->sub_1449895c0(local_11);
    if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25), (uint32_t)v1, 3, &g_14a020c40, 6, ((uint64_t)(&g_14a020c80))) == 0) {
        return;
    }
    v2 = (struct class_14633ab10 *)this->f0x280_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (this->f0x290_64 == 0) {
            return;
        }
    } else if (v2->f0x24_8 == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(this)), (uint32_t)v1);
    return;
}

void class_1466a4780::sub_1449893b0()
{
    struct s_1449893b0_32 *v1, *v2;
    void *v3;
    struct s_1449893b0_34 *v4;
    uint32_t v5;

    v1 = (struct s_1449893b0_32 *)sub_1443b42f0((uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25), 3, &g_14a020c40);
    v2 = v1 == NULL ? (struct s_1449893b0_32 *)&g_14a020c40 : v1;
    v3 = ((char *)((void *)this)) + 576;
    sub_1443b43a0(((struct class_146657060 *)(v3)), v2->f0x8_32, v2->f0xc_32);
    sub_144989000(((struct s_140001440_32 *)(this->f0x230_64)), ((struct s_1402018a0_1 *)(v3)), (uint32_t)((int32_t)(this->f0xd0_32 << 7) >> 25));
    v4 = (struct s_1449893b0_34 *)sub_14528a7b0(*(uint32_u *)(this->f0x230_64 + 156));
    if ((this->f0xd0_32 & 0x1fc0000) != 0x80000) {
        v5 = v4->f0x88_32;
        v4->f0x9c_32 = v4->f0x98_32;
        v4->f0x98_32 = 1;
        v4->f0x8c_32 = v5;
    } else {
        v4->f0x8c_32 = 1;
        v4->f0x9c_32 = v4->f0x98_32;
        v4->f0x98_32 = 2;
    }
    return;
}

void class_1466a4780::sub_144989490()
{
    struct s_144989490_32 *v1;
    void *v2;
    uint128_t v3;
    int64_t v4;
    struct class_14633aab0 *v5;
    uint32_t v6;
    struct class_14633ab10 *v7;
    uint8_t local_19;

    v1 = (struct s_144989490_32 *)this->f0x18_64;
    v2 = ((char *)((void *)this)) + 576;
    sub_144989100(v1->f0x244_32, v1->f0x24c_32, ((struct s_1402018a0_1 *)(v2)));
    v3 = sub_1401880c0(((struct class_14633aab0 *)(this->f0x290_64)), 0x89066801, 0);
    this->f0x2a0_32 = ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32);
    if ((uint8_t)sub_1443b4420(((struct class_146657060 *)(v2))) == 0) {
        return;
    }
    if (*(float_u *)&g_149feecdc > this->f0xd4_f32) {
        return;
    }
    local_19 = 0;
    v4 = this->sub_1449895c0(&local_19);
    v5 = (struct class_14633aab0 *)this->f0x290_64;
    if ((uint8_t)sub_1400be6b0(v5, *(uint32_u *)&g_14a020ab0) == 0) {
        return;
    }
    v6 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if ((uint32_t)v4 != v6) {
        if ((uint8_t)sub_1443b4330(v6, (uint32_t)v4, 3, &g_14a020c40, 6, ((uint64_t)(&g_14a020c80))) == 0) {
            return;
        }
        v7 = (struct class_14633ab10 *)this->f0x280_64;
        if (v7 == NULL) {
            if (v5 == NULL) {
                return;
            }
        } else if (v7->f0x24_8 == 0) {
            return;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(this)), (uint32_t)v4);
    } else if (local_19 == 1) {
        this->f0xc4_8 = this->f0xc4_8 | 1;
    }
    return;
}

int32_t class_1466a4780::sub_1449895c0(void *a2)
{
    struct s_1449895c0_33 *v1;
    uint32_t v2, v5;
    uint128_t v3;
    struct s_144e2d5a0_0 *v4;
    struct s_1449895c0_35 *v6;
    uint8_t local_40[8];
    uint128_t local_38;

    v1 = (struct s_1449895c0_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = v1->f0x1550_32;
    local_38 = *(uint128_t *)(((char *)((void *)v1)) + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v2, 1,   &v3);
    v4 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v1);
    sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(local_40)), v4, v3);
    if (0.0f > *(float_u *)&local_40[4]) {
        return 2;
    }
    if (((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
        v5 = 1;
    } else {
        v6 = (struct s_1449895c0_35 *)sub_140575230(*(uint32_u *)(this->f0x230_64 + 156));
        if (v6->f0x8c_32 != v6->f0x88_32) {
            *(uint8_t *)a2 = 1;
        }
        v5 = 1;
    }
    return v5;
}

uint64_t sub_144989690(struct s_144989690_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t r13;
    int32_t v1, v5, v7, v9, v11, v13, v16, v17, v18, v19, v20, v21, v23;
    void *v2;
    struct s_144989690_34 *v3;
    uint8_t v4, v6;
    uint64_t v8, v10, v12, v14;
    struct s_144989690_36 *v15;
    struct s_144989690_37 *v22;
    uint32_t local_44;

    local_44 = a4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x9c_32;
    v2 = (void *)(sub_144eb3780(v1) + 64);
    v3 = (struct s_144989690_34 *)sub_144db6390(v2, a3);
    v4 = a1->f0xfa_8;
    v5 = (r13 & 0xffffffffffffff00) | v4;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v6 = v5;
        v7 = 0;
    } else {
        if (v4 != 10) {
            v8 = ((uint64_t)(sub_144eb37f0(v2)));
            v9 = v3->f0x9c_32;
            v10 = sub_140cdaa40(v9, 0);
            if (v8 != (uint64_t)v3) {
                v7 = 0;
                v6 = v5;
                goto L_b16;
            }
            v11 = v9;
        } else {
            v12 = sub_143856df0(a1, v3);
            v13 = v3->f0x9c_32;
            v10 = sub_140cdaa40(v13, 0);
            v6 = 10;
            if ((uint8_t)v12 == 0) {
                v7 = 0;
                goto L_b16;
            }
            v11 = v13;
        }
        if ((uint8_t)sub_144989930(v11) == 0) {
            if (((a2 == 4) & (uint8_t)v10) != 0) {
                v7 = 0x8000;
                v6 = v5;
            } else {
                v7 = a2 == 2 ? (uint32_t)((uint8_t)v10 ^ 1) << 14 : 0;
                v6 = v5;
            }
        } else {
            v14 = *(uint64_u *)(sub_144fa1860(v11) + 3656);
            if (__builtin_expect(!!(a2 == 2), 0)) {
                v7 = (uint32_t)(((uint8_t)v10 ^ 1) | (uint8_t)((uint32_t)(v14 >> 33) & 1)) << 14;
                v6 = v5;
            } else if (a2 != 4) {
                v6 = v5;
                v7 = 0;
            } else {
                v7 = ((v14 >> 33) & 1) != 0 ? 8192 : ((uint8_t)v10 == 0 ? (uint32_t)8192 : 0x8000);
                v6 = v5;
            }
        }
    }
L_b16:
    v15 = (struct s_144989690_36 *)sub_140575230(v1);
    if (((v15 == NULL) | (v6 != 10)) != 0) {
        v16 = v7;
    } else {
        if (v15->f0x4c_32 <= a4) {
            v17 = 34;
        } else {
            v17 = ((uint64_t)((uint32_t)*(uint8_t *)(v15->f0x50_64 + (uint64_t)a4 * 288 + 276) ^ 1) << 1) + 32;
        }
        v18 = v17 | v7;
        if (a2 == 9) {
            if (v15->f0x15e_8 != 0 || v15->f0xb0_32 == 3) {
                if (v15->f0x8c_32 != 3) {
                    v19 = v18 | 0x10;
                } else {
                    v19 = v18 | 0x80000;
                }
            } else {
                v19 = v18;
            }
            v20 = v15->f0xb0_32;
            if (__builtin_expect(!!(v20 == 2), 0)) {
                v19 = v19 | 0x100;
            } else if (v20 == 1) {
                v19 = v19 | 8;
            } else if (v20 == 0) {
                v19 = v19 | 4;
            }
            v21 = v19 + (v19 == 0);
            v22 = (struct s_144989690_37 *)&g_14a020b80;
            goto L_b42;
        }
        v7 = v18;
        v16 = v18;
    }
    v21 = v16 + (v7 == 0);
    v23 = a2 - 2;
    if (__builtin_expect(!!(v23 > 8), 0)) {
        return 0;
    }
    switch ((uint64_t)v23) {
    case 0: case 1: case 8:
        v22 = (struct s_144989690_37 *)&g_14a020b50;
        break;
    case 2:
        v22 = (struct s_144989690_37 *)&g_14a020b90;
        break;
    case 3: case 5:
        return 0;
    case 4:
        v22 = (struct s_144989690_37 *)&g_14a020b60;
        break;
    case 6:
        v22 = (struct s_144989690_37 *)&g_14a020b70;
        break;
    case 7:
        v22 = (struct s_144989690_37 *)&g_14a020b80;
        break;
    default:
        __unreachable();
    }
L_b42:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_144986b10(((void *)(v22->f0x0_64)), v22->f0x8_16, v21);
}

int8_t sub_144989930(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (v1 == 0) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 86) & 0x10) != 0) {
        v2 = 1;
    } else {
        v2 = (*(uint8_t *)(v1 + 226) & 0x10) >> 4;
    }
    return v2;
}

void sub_144989960(struct s_144989960_0 *a1, struct s_144989960_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_144986970_1 *v2;
    struct s_14042fa70_0 *v3;
    uint64_t v4;
    uint128_t v5;
    struct s_144989960_32 *v6;

    v1 = a5;
    if (__builtin_expect(!!(a3 == 7), 1)) {
        return;
    }
    v2 = (struct s_144986970_1 *)sub_144989690(a1, a3, a4, v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    if ((uint8_t)sub_144986970(a2, v2) == 0) {
        return;
    }
    if (__builtin_expect(!!(a3 == 2), 1)) {
        v3 = (struct s_14042fa70_0 *)a2->f0x50_64;
        v4 = 0x3094a742;
        v5 = 0x3e800000;
    } else if (a3 == 6) {
        v3 = (struct s_14042fa70_0 *)a2->f0x50_64;
        v4 = 0xfa3cb03f;
        v5 = *(uint32_u *)&g_14a020a9c;
    } else {
        if (a3 != 4) {
            return;
        }
        v6 = (struct s_144989960_32 *)sub_144db6390(((void *)(sub_144eb3780(a1->f0x9c_32) + 64)), a4);
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            v5 = 0x3fe66666;
        } else {
            v5 = *(uint32_u *)(g_146182c00 + ((uint64_t)((*(uint8_t *)(sub_144fa1860(v6->f0x9c_32) + 3660) & 2) == 0) << 2));
        }
        v3 = (struct s_14042fa70_0 *)a2->f0x50_64;
        v4 = 0x7e68c088;
    }
    sub_14042fa70(v3, v4, v5); return;
}

void sub_144989a40(struct s_144989a40_0 *a1, struct class_14633aab0 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a3 != 5) {
        return;
    }
    v1 = *(uint32_u *)(((char *)(sub_140575230(a1->f0x9c_32))) + 148);
    sub_14042fa70(a2, 0xafc5d165, *(uint32_u *)(g_14a020a70 + (v1 != 5 ? ((uint64_t)(v1 == 8) << 2) + 52 : 48))); return;
}

struct class_1466a4cd0 *class_1466a4cd0::ctor(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    this->vt = ((struct class_1466a4cd0_vtbl *)((void *)&g_1466a5f40));
    this->f0x230_64 = (uint64_t)a2;
    sub_1450caf90(a2, ((char *)((void *)this)) + 560);
    this->vt = ((struct class_1466a4cd0_vtbl *)((void *)&g_1466a4cd0));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 624)))->ctor();
    this->f0x2e0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    sub_1411e78c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 744)));
    this->f0x328_64 = 4;
    this->f0x340_64 = 4;
    this->f0x388_32 = 3;
    this->f0x38c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 792) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x123;
    if ((*(uint8_t *)&g_14a955034 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955030, 0x800000000);
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x800000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b0, 0x800000000);
    }
    *(uint64_u *)(((char *)((void *)this)) + 576) = 0x3f00000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 584) = 0x3f80000000000000;
    this->f0x250_64 = 0;
    this->f0x256_64 = 0;
    this->f0x25e_32 = 257;
    this->f0x262_8 = 1;
    this->f0x263_32 = 0;
    this->f0x266_32 = 0;
    return this;
}

struct class_1466a4cd0 *class_1466a4cd0::deleting_dtor(uint32_t a2)
{
    struct s_144989bd0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_1466a5f40 *)((struct class_1466a5f40 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_1466a4cd0 *class_1466a4cd0::vf4()
{
    struct s_144989ca0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466a4cd0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466a4cd0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (__builtin_expect(!!(v1->f0x18_64 != 0), 1)) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466a4cd0 *)(v10))->ctor(((struct s_1400016d0_33 *)(this->f0x230_64)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1466a4cd0::vf21()
{
    uint32_t v1, v3;
    uint64_t v2, v4, v7, v8, v9;
    void *v5;
    struct s_1400be6b0_0 *v6;
    bool v10;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x240000) {
        v2 = this->f0x10_64 + 156;
        v3 = *(uint32_u *)v2;
        if (*(int8_t *)(sub_144fa1860(v3) + 3658) <= -1) {
            *(uint8_t *)(((char *)(sub_144e371c0(v3))) + 98) = 1;
        }
        if (this->f0x266_8 == 0) {
            this->f0x266_8 = (uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(this->f0x2c0_64)), 0x3aa97509);
        }
        if (this->f0x267_8 == 0) {
            this->f0x267_8 = (uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(this->f0x2c0_64)), *(uint32_u *)&g_14a020ab0);
        }
        v4 = sub_144dd7540(*(uint32_u *)v2);
        if (v4 != 0) {
            v5 = (void *)(v4 + 2512);
            sub_14384d4e0(((struct s_14384d4e0_0 *)(v5)));
            sub_14384d7f0(((struct s_14384d7f0_0 *)(v5)), ((struct s_1402018a0_1 *)(((char *)((void *)this)) + 624)));
        }
    } else {
        v6 = (struct s_1400be6b0_0 *)this->f0x2c0_64;
        v7 = sub_1400be6b0(v6, *(uint32_u *)&g_14a020b48);
        this->f0x265_8 = this->f0x265_8 | (uint8_t)v7;
        v8 = sub_1400be6b0(v6, *(uint32_u *)&g_14a020b4c);
        this->f0x264_8 = this->f0x264_8 | (uint8_t)v8;
        v9 = sub_1400be6b0(v6, *(uint32_u *)&g_14a020abc);
        this->f0x263_8 = this->f0x263_8 | (uint8_t)v9;
    }
    v10 = v1 == 0x240000;
    sub_144ecf9b0();
    return v10;
}

int32_t class_1466a4cd0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 11) {
            v1 = 1;
        L_b53:
            return v1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
            L_b37:
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14498ad30(this);
            L_b52:
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14498abf0(this);
            return 0;
        case 1: case 3:
            return 1;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14498afe0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14498af20(this);
            return 0;
        case 4:
            if (a3 == 2) {
                sub_14498d0f0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_14498cfe0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14498cea0(this);
            return 0;
        case 5:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14498b350(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14498b180(this);
            return 0;
        case 6:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14498b930(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14498b850(this);
            return 0;
        case 7:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14498bf20(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14498bd70(this);
            return 0;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14498c380(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14498c280(this);
            return 0;
        case 9:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14498c700(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_14498c5d0(this);
            return 0;
        case 10:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14498cc00(this);
                goto L_b52;
            }
            if (a3 != 0) {
                v1 = 0;
                goto L_b53;
            }
            sub_14498c9f0(this);
            goto L_b52;
        case 11:
            if (a3 == 1) {
                v1 = 1;
                goto L_b53;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!((a3 & 0xfffffffd) != 0), 0)) {
        v1 = 0;
        goto L_b53;
    }
    v1 = 0;
    goto L_b37;
}

int32_t class_1466a4cd0::vf28()
{
    struct s_14498a050_33 *v1, *v11, *v13, *v25;
    uint32_t v2, v4, v5;
    uint64_t v3, v14;
    struct s_140e245e0_0 *v6;
    struct s_14143b0f0_0 *v7;
    struct s_14498a050_36 *v8;
    void *v9, *v10;
    uint128_t v12, v18, v20, v22, v23;
    float v15, v16, v17, v19, v21, v24;
    uint8_t local_49;
    uint128_t local_48;

    v1 = (struct s_14498a050_33 *)this->f0x230_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v3 = this->f0x10_64 + 156;
        v4 = *(uint32_u *)v3;
        if ((uint8_t)sub_144e3fa30(v4) == 0) {
            v5 = v4;
        } else {
            *(uint32_u *)(((char *)(sub_14528a7b0(v1->f0x9c_32))) + 148) = 0;
            v5 = *(uint32_u *)v3;
        }
        v6 = (struct s_140e245e0_0 *)sub_144f99170(v5);
        if (v6 != NULL) {
            local_49 = 0;
            if ((uint8_t)sub_140e245e0(v6, &local_49) != 0) {
                if (local_49 == 1 && (this->f0xd0_32 & 0x1fc0000) == 0x140000) {
                    v7 = (struct s_14143b0f0_0 *)sub_14531ddb0(*(uint32_u *)v3);
                    if (v7 != NULL) {
                        sub_14143b0f0(v7, 3, 1, 0);
                    }
                }
            }
            v5 = *(uint32_u *)v3;
        }
        v8 = (struct s_14498a050_36 *)sub_144dd7540(v5);
        if (v8 != NULL && (v8->f0x12_8 & 0x20) != 0) {
            return 0;
        }
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
        v9 = (void *)this->f0x2d0_64;
        if ((uint8_t)sub_14062f270(v9) != 0) {
            sub_140164010(v9);
            this->f0x2d0_64 = sub_14362b1b0(*(uint32_u *)&g_14a020ad4, *(uint32_u *)&g_14a020ad8);
        }
        v10 = (void *)this->f0x2d8_64;
        if ((uint8_t)sub_14062f270(v10) != 0) {
            sub_140164010(v10);
            this->f0x2d8_64 = sub_14362b1b0(*(uint32_u *)&g_14a020adc, *(uint32_u *)&g_14a020ae0);
            this->f0x2e0_64 = sub_14362b1b0(*(uint32_u *)&g_14a020adc, *(uint32_u *)&g_14a020ae0);
        }
        sub_14498a840(this);
        v11 = (struct s_14498a050_33 *)this->f0x230_64;
        if (v11 != NULL && v11->f0xfa_8 == 10) {
            v12 = sub_144987670(*(uint32_u *)v3);
            v13 = (struct s_14498a050_33 *)this->f0x230_64;
            v14 = sub_14498aba0(v13, this->f0x262_8);
            v15 = *(float_u *)&g_14a020afc;
            if ((uint8_t)v14 == 0) {
                v16 = 0.5f - v15;
                v17 = as_f32((uint32_t)v12);
            } else {
                v16 = as_f32((uint32_t)v12);
                v17 = v15 + 0.5f;
            }
            if (!(v16 > v17)) {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v13->f0x9c_32))), &local_48);
                v18 = local_48;
                v19 = *(float_u *)&g_14a020b00;
                v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v21 = *(float_u *)&g_14a020b08;
                v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = as_f32((uint32_t)v23) / (v21 * v21);
                this->f0x254_f32 = f32_fma(as_f32((uint32_t)(~insert128(v23, (uint32_t)-(int32_t)(v24 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v24)), 0, 32))), *(float_u *)&g_14a020b04 - v19, v19);
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                this->f0x254_f32 = this->f0x254_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            }
        }
        v25 = (struct s_14498a050_33 *)this->f0x230_64;
        if (__builtin_expect(!!(((v25 == NULL) | ((uint8_t)sub_144da28f0(*(uint32_u *)v3) ^ 1)) == 0), 1)) {
            if ((uint8_t)sub_143d675f0(v25, 0) == 0 || (this->f0xd0_32 & 0x1fc0000) == 0x280000) {
                return 0;
            }
            *(uint8_t *)&g_14ab43370 = 1;
            return 0;
        }
        v2 = 0;
    }
    return v2;
}

int32_t class_1466a4cd0::vf29()
{
    struct s_14498a360_32 *v1;
    struct s_14498a360_33 *v2;
    uint8_t v3;

    sub_14498a430(this);
    v1 = (struct s_14498a360_32 *)this->f0x10_64;
    if ((uint8_t)sub_144986900(v1->f0x9c_32) == 0) {
        sub_14498a7c0(v1, ((struct s_14498a360_33 *)(this->f0x230_64)));
        return 0;
    }
    v2 = (struct s_14498a360_33 *)this->f0x230_64;
    if (v2 != NULL) {
        v3 = v2->f0xfa_8;
        if ((((uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v3) - 9) > 2) | (v3 == 10)) == 0) {
            if ((uint8_t)sub_1424e3580(((struct s_14178a8d0_34 *)(v2->f0x20_64)), v3) != 0) {
                sub_14498a670(v1, v2->f0x9c_32);
                v1 = (struct s_14498a360_32 *)this->f0x10_64;
            }
        }
    }
    sub_14498a7c0(v1, ((struct s_14498a360_33 *)(this->f0x230_64)));
    return 0;
}

uint64_t class_1466a4cd0::vf31()
{
    struct s_14498a3e0_33 *v1;

    sub_14099b200(((struct s_140003c80_0 *)(((char *)((void *)this)) + 808)));
    sub_140c30d20(((struct class_14632f570 *)(this)));
    v1 = (struct s_14498a3e0_33 *)sub_144da6540(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v1 = (struct s_14498a3e0_33 *)v1->f0x1080_64;
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 16) = *(uint8_t *)(((char *)((void *)v1)) + 16) & 0xfe;
        }
    }
    return (uint64_t)v1;
}

void sub_14498a430(struct class_1466a4cd0 *a1)
{
    uint32_t v1, v4, v11, v13, v15, v16, v17, v19, v20;
    struct s_14498a430_33 *v2;
    struct s_14498a430_34 *v3;
    struct s_14498a430_35 *v5;
    uint64_t v6, v8, v9, v22, v23;
    struct s_14498a430_37 *v7;
    struct s_14498a430_38 *v10;
    struct s_14498a430_39 *v12;
    struct s_14498a430_40 *v14;
    struct s_14498a430_42 *v18;
    struct s_14498a430_41 *v21;
    uint8_t local_38[16];

    if (a1->f0x2c0_64 == 0) {
        return;
    }
    if ((uint8_t)sub_1443b4420(((struct class_146657060 *)(((char *)((void *)a1)) + 624))) == 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14498a430_33 *)sub_144dd7510(v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0xfa_8 & 0xfe) != 10) {
        return;
    }
    v3 = (struct s_14498a430_34 *)sub_144f3a1d0(v1);
    if (v3 != NULL) {
        if ((uint8_t)sub_140d140b0(v3->f0x8_64) != 0) goto L_b8;
    }
    v4 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v4 != 10 && v4 != 4) {
        return;
    }
L_b8:
    v5 = (struct s_14498a430_35 *)sub_14531ddb0(v1);
    if (v5 == NULL) {
        return;
    }
    v6 = sub_144fa1860(v1) + 3687;
    *(uint8_t *)v6 = *(uint8_t *)v6 | 1;
    v7 = (struct s_14498a430_37 *)a1->f0x230_64;
    if (v7 == NULL) {
        v8 = 0;
        v9 = 0;
    } else {
        v10 = (struct s_14498a430_38 *)sub_140575230(v7->f0x9c_32);
        if (v10 == NULL) {
            v8 = 0;
            v9 = 0;
        } else {
            v11 = v10->f0x4c_32;
            if (v11 == 0) {
                v8 = 0;
                v9 = 0;
            } else {
                v12 = (struct s_14498a430_39 *)v10->f0x50_64;
                v13 = v12->f0x0_32;
                if (v13 == 0x1ffff) {
                    v8 = 0;
                } else {
                    v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                    v15 = v13 & 0x1ffff;
                    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                    if ((~v16 & v14->f0x30_32) != 0) {
                        v8 = 0;
                    } else if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
                        v8 = 0;
                    } else {
                        v8 = v15 * v14->f0x8_32 + v14->f0x0_64;
                    }
                }
                if (__builtin_expect(!!(v11 == 1), 1)) {
                    v9 = 0;
                } else {
                    v17 = v12->f0x120_32;
                    if (v17 == 0x1ffff) {
                        v9 = 0;
                    } else {
                        v18 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                        v19 = v17 & 0x1ffff;
                        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                        if ((~v20 & v18->f0x30_32) != 0) {
                            v9 = 0;
                        } else if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
                            v9 = 0;
                        } else {
                            v9 = v19 * v18->f0x8_32 + v18->f0x0_64;
                        }
                    }
                }
            }
        }
    }
    v21 = (struct s_14498a430_41 *)v5->f0xe0_64;
    if (v21 == NULL) {
        return;
    }
    v22 = v21->f0x140_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 10))(v21)   != 0 && (v22 == v8 || v22 == v9)) {
        sub_143401d60(((struct s_143401d60_0 *)(local_38)), 0);
        *(uint8_t *)&local_38[14] = 5;
        *(uint8_t *)&local_38[15] = *(uint8_t *)&local_38[15] | 1;
        sub_1451d3090(((struct class_146401200 *)(v5)), ((struct s_140315ed0_1 *)(local_38)));
    }
    v23 = v21->f0x270_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 10))(v21)   != 0 && (v23 == v8 || v23 == v9)) {
        sub_143401d60(((struct s_143401d60_0 *)(local_38)), 1);
        *(uint8_t *)&local_38[14] = 5;
        *(uint8_t *)&local_38[15] = *(uint8_t *)&local_38[15] | 1;
        sub_1451d3090(((struct class_146401200 *)(v5)), ((struct s_140315ed0_1 *)(local_38)));
    }
    return;
}

void sub_14498a670(struct s_14498a670_0 *a1, uint32_t a2)
{
    struct s_14498a670_32 *v1;
    uint32_t v2, v4, v5, v8;
    struct s_14498a670_33 *v3;
    void *v6, *v10;
    uint64_t v7;
    struct s_140315fb0_0 *v9;
    uint128_t local_108;
    uint8_t local_f8[206];

    v1 = (struct s_14498a670_32 *)sub_140575230(a2);
    if (v1->f0x4c_32 == 0) {
        return;
    }
    v2 = *(uint32_u *)v1->f0x50_64;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = a1->f0x9c_32;
    if ((*(uint8_t *)(sub_144fa1860(v8) + 3673) & 0x40) != 0) {
        return;
    }
    v9 = (struct s_140315fb0_0 *)sub_14531ddb0(v8);
    if (v9 == NULL) {
        return;
    }
    v10 = ((char *)(v6)) + v7;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 81))(v10)   != 0) {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v10, 21)(v10))), ((struct s_14002cac0_1 *)(local_f8)), 0x4d175957);
        if (*(uint8_t *)local_f8 == 1 && *(uint32_u *)&local_f8[4] != -1) {
            local_108 = u128(0x3ccccccd3f11eb85, 0xbd23d70a3ccccccd);
            sub_143401aa0(((struct s_143401aa0_0 *)(local_f8)), 0, v10, 0x4d175957, ((uint64_t)(&local_108)), 512);
            *(uint16_u *)&local_f8[204] = 0;
            *(uint64_u *)&local_f8[164] = 0x447a0000447a0000;
            sub_1451d3090(v9, ((struct s_140315ed0_1 *)(local_f8)));
        }
    }
    return;
}

void sub_14498a7c0(struct s_14498a7c0_0 *a1, struct s_14498a7c0_1 *a2)
{
    struct s_140392f60_0 *v1;
    v256_t v2;
    uint8_t local_48[52];

    if (a2 != NULL) {
        if (*(uint8_t *)(((char *)(sub_140575230(a2->f0x9c_32))) + 352) == 0) {
            v1 = (struct s_140392f60_0 *)sub_144f664d0(a1->f0x9c_32);
            if (v1 != NULL) {
                v2 = *(v256_u *)(((char *)((void *)v1)) + 36);
                *(v256_u *)&local_48[20] = *(v256_u *)(((char *)((void *)v1)) + 56);
                *(v256_u *)local_48 = v2;
                sub_14062fc50(((struct s_1400554e0_0 *)(local_48)), 0, 0);
                sub_14062fb00(v1, 0, 4, local_48);
            }
        }
    }
    return;
}

void sub_14498a840(struct class_1466a4cd0 *a1)
{
    uint128_t v1, v2, v5, v7, v8, v9, v10, v13, v14, v15, v29;
    void *v3, *v18, *v30;
    uint32_t v4, v24;
    uint64_t v6, v20, v22, v26, v27;
    float v11, v12, v16, v17, v28;
    int32_t v19, v21, v25;
    struct s_14498a840_39 *v23;
    uint8_t local_178[32];
    uint128_t local_158;

    if (a1->f0x2d0_64 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        v2 = sub_144987670(*(uint32_u *)(a1->f0x10_64 + 156));
        v3 = (void *)a1->f0x2d0_64;
        a1->f0x244_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, a1->f0x244_32, v2, v1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint32_u *)(a1->f0x230_64 + 156);
    v5 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    v6 = ((uint64_t)(((char *)(sub_140575230(v4))) + 136));
    if (*(uint32_u *)v6 == 3) {
        v7 = 0;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4))), &local_158);
        v8 = local_158;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32);
        if (!(as_f32((uint32_t)v13) > *(float_u *)&g_14a020b44)) {
            if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x1c0000 || a1->f0xd4_f32 >= *(float_u *)&g_14a020b40), 1)) {
                v14 = *(uint32_u *)v6 == 1;
                v15 = v_select32x4(v_shl32x4(v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_14a020ba4, (uint128_t)*(uint64_u *)&g_14a020bac);
                v16 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) - as_f32((uint32_t)v15);
                v17 = (as_f32((uint32_t)v13) - as_f32((uint32_t)v15)) / f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16);
                v7 = ~insert128(v13, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v17)), 0, 32);
            } else {
                v7 = 0;
            }
        } else {
            v7 = 0x3f800000;
        }
    }
    v18 = (void *)a1->f0x2d8_64;
    a1->f0x248_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v18, 1))(v18, a1->f0x248_32, v7, v5);
    if (*(uint8_t *)(a1->f0x230_64 + 250) != 10) {
        v19 = a1->f0x68_32;
        if (v19 >= 1) {
            v20 = (int64_t)v19 + 1;
            v21 = 0;
            do {
                v22 = *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3) + 16);
                if (v22 != 0) {
                    *(uint64_u *)(local_178 + ((int64_t)v21 << 3) + 56) = v22;
                    v21 = v21 + 1;
                }
                v20 = v20 - 1;
            } while (v20 > 1);
            for (;;) {
                if (v21 == 0) break;
                v23 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_178 + ((int64_t)v21 << 3) + 48)));
                v24 = v23->f0xd0_32;
                if ((v24 & 0x7ff) == 295) {
                    if ((v24 & 0x1fc0000) != 0x80000) break;
                    a1->f0x24c_32 = 0xbf800000;
                    return;
                }
                v25 = v23->f0x68_32;
                v21 = v21 - 1;
                if (v25 < 1) continue;
                v26 = (int64_t)v25 + 1;
                do {
                    v27 = *(uint64_u *)(((char *)((void *)v23)) + (v26 << 3) + 16);
                    if (v27 != 0) {
                        *(uint64_u *)(local_178 + ((int64_t)v21 << 3) + 56) = v27;
                        v21 = v21 + 1;
                    }
                    v26 = v26 - 1;
                } while (v26 > 1);
            }
        }
    }
    v28 = a1->f0x24c_f32;
    if (!(0.0f > v28)) {
        v29 = (uint128_t)as_u32(v28);
    } else {
        v29 = (uint128_t)as_u32(v28) ^ u128(0x8000000080000000, 0x8000000080000000);
        a1->f0x24c_32 = v29;
    }
    v30 = (void *)a1->f0x2e0_64;
    a1->f0x24c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v30, 1))(v30, v29, v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a020bb4, as_f32((uint32_t)v7)))), v5);
    return;
}

int8_t sub_14498aba0(struct s_14498aba0_0 *a1, uint8_t a2)
{
    uint8_t v1, v3;
    struct s_14498aba0_32 *v2;
    void *v4;

    if (a1 == NULL || a1->f0xfa_8 != 10) {
        v1 = 0;
    } else {
        v2 = (struct s_14498aba0_32 *)sub_140575230(a1->f0x9c_32);
        v3 = a2 ^ 1;
        if (v2->f0x4c_32 <= v3) {
            v1 = 1;
        } else {
            v4 = (void *)v2->f0x50_64;
            v1 = *(uint8_t *)(((char *)(v4)) + ((uint32_t)((uint64_t)v3 * 9) << 5) + 276) ^ 1;
        }
    }
    return v1;
}

void sub_14498abf0(struct class_1466a4cd0 *a1)
{
    struct s_14498abf0_33 *v1;
    void *v2;
    uint32_t v3, v4;

    v1 = (struct s_14498abf0_33 *)a1->f0x230_64;
    if (v1 == NULL || v1->f0xfa_8 != 10) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 808;
    sub_140c6cd40(((struct s_140066dc0_0 *)(v2)), 7);
    if (__builtin_expect(!!(*(int32_u *)&g_149feed34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149feed34);
        if (*(uint32_u *)&g_149feed34 == -1) {
            *(uint32_u *)&g_149feed30 = *(uint32_u *)&g_14a020ac4;
            sub_1455db934(&g_149feed34);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_149feed3c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149feed3c);
        if (*(uint32_u *)&g_149feed3c == -1) {
            *(uint32_u *)&g_149feed38 = *(uint32_u *)&g_14a020ac8;
            sub_1455db934(&g_149feed3c);
        }
    }
    v3 = *(uint32_u *)&g_149feed30;
    if ((uint8_t)sub_1404deaa0(v2, v3) == 0) {
        sub_1404dea80(((struct s_140066dc0_0 *)(v2)), v3);
    }
    v4 = *(uint32_u *)&g_149feed38;
    if ((uint8_t)sub_1404deaa0(v2, v4) == 0) {
        sub_1404dea80(((struct s_140066dc0_0 *)(v2)), v4);
    }
    sub_140c6cd30(((struct s_140066dc0_0 *)(v2))); return;
}

void sub_14498ad30(struct class_1466a4cd0 *a1)
{
    struct s_14498ad30_32 *v1, *v5;
    struct s_14498ad30_33 *v2;
    struct s_14498ad30_34 *v3;
    uint32_t v4, v7;
    uint64_t v6, v9;
    struct s_14498ad30_36 *v8;
    struct class_14633ab10 *v10;
    uint8_t local_78[76];

    v1 = (struct s_14498ad30_32 *)a1->f0x230_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14498ad30_33 *)a1->f0x10_64;
    v3 = (struct s_14498ad30_34 *)sub_1450572a0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        if (((uint8_t)v4 & 4) == 0) {
            v3->f0x10_32 = v4 | 4;
            if ((v3->f0x28_64 | v3->f0x18_64) != 0) {
                ((fn_t)v3->f0x30_64)(((char *)((void *)v3)) + 24, 2);
            }
        }
    }
    sub_143839df0(v1);
    v5 = (struct s_14498ad30_32 *)a1->f0x230_64;
    if (v5 != NULL && v5->f0xfa_8 == 10) {
        v6 = sub_144ef6280(v2->f0x9c_32);
        if (v6 != 0) {
            if ((*(uint8_t *)(v6 + 91) & 0x10) != 0 || (*(uint8_t *)(v6 + 231) & 0x10) != 0) {
                v7 = v1->f0x9c_32;
                if ((*(uint8_t *)(sub_144eb3780(v7) + 17) & 0x10) == 0) {
                    v8 = (struct s_14498ad30_36 *)sub_14528a7b0(v7);
                    sub_143d47a90(v8->f0x4c_32, ((void *)(v8->f0x50_64)), 0, 0);
                }
            }
        }
        a1->f0x262_8 = (uint8_t)sub_143856f00(v1->f0x9c_32, v2);
    }
    if (a1->f0x2c0_64 == 0) {
        if ((uint8_t)sub_14498e050(a1, ((struct class_146657060 *)(((char *)((void *)a1)) + 624)), v2) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_14498d1e0(a1) == 0) {
        return;
    }
    v9 = sub_144dd7540(v2->f0x9c_32);
    if (v9 != 0) {
        *(uint64_u *)&local_78[16] = 0x3e99999abf800000;
        *(uint64_u *)&local_78[24] = 0xbf800000bf800000;
        *(uint64_u *)&local_78[32] = 0x40490fdbc0490fdb;
        *(uint64_u *)&local_78[40] = 0xc0490fdbc0490fdb;
        *(uint64_u *)&local_78[48] = 0x3f6000003e000000;
        *(uint64_u *)&local_78[56] = 0x3e0000003e000000;
        *(uint32_u *)&local_78[64] = 0;
        *(uint64_u *)&local_78[68] = 0x439600003f800000;
        *(ptr_u *)local_78 = v2;
        sub_14384d460(((struct s_141627d70_0 *)(v9 + 2512)), ((struct s_14384d460_1 *)(local_78)));
    }
    if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 2, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
        return;
    }
    v10 = (struct class_14633ab10 *)a1->f0x2b0_64;
    if (v10 == NULL) {
        if (a1->f0x2c0_64 == 0) {
            return;
        }
    } else if (v10->f0x24_8 == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
}

void sub_14498af20(struct class_1466a4cd0 *a1)
{
    struct s_14498af20_32 *v1, *v2;
    void *v3;
    struct s_14498af20_33 *v4;
    uint64_t v5, v8;
    uint32_t v6;
    uint8_t v7;

    a1->f0x25c_8 = 0;
    sub_14498d130(a1);
    v1 = (struct s_14498af20_32 *)sub_1443b42f0((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 9, &g_14a0209e0);
    v2 = v1 == NULL ? (struct s_14498af20_32 *)&g_14a0209e0 : v1;
    v3 = ((char *)((void *)a1)) + 624;
    sub_1443b43a0(((struct class_146657060 *)(v3)), v2->f0x8_32, v2->f0xc_32);
    v4 = (struct s_14498af20_33 *)a1->f0x230_64;
    v5 = a1->f0x10_64;
    v6 = v4->f0x9c_32;
    v7 = (uint8_t)sub_143856f00(v6, ((void *)(v5))) ^ 1;
    v8 = sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v6) + 64)), ((void *)(v5)));
    sub_144989960(v4, ((struct s_1402018a0_1 *)(v3)), (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), (uint32_t)v8, v7);
    return;
}

void sub_14498afe0(struct class_1466a4cd0 *a1)
{
    uint32_t v1, v6;
    struct class_14633ab10 *v2;
    uint8_t v3;
    uint64_t v4, v7;
    struct s_14498afe0_33 *v5;
    struct s_14498afe0_34 *v8;

    if ((uint8_t)sub_1443b4420(((struct class_146657060 *)(((char *)((void *)a1)) + 624))) == 0) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_14498d1c0(v1) != 0) {
        if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 4, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
            return;
        }
        v2 = (struct class_14633ab10 *)a1->f0x2b0_64;
        if (v2 == NULL) {
            if (a1->f0x2c0_64 == 0) {
                return;
            }
        } else if (v2->f0x24_8 == 0) {
            return;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v3 = (uint8_t)sub_140cdaa40(v1, 0);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        if ((float)(int32_t)a1->f0x258_32 + 800.0f > (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14abbef50)) {
            return;
        }
    }
    if (a1->f0x269_8 != 0) {
        return;
    }
    v4 = sub_14498d6b0(a1, 0);
    v5 = (struct s_14498afe0_33 *)a1->f0x230_64;
    v6 = v5->f0x9c_32;
    if (!((uint8_t)v4 == 0)) {
        v8 = (struct s_14498afe0_34 *)sub_14528a7b0(v6);
        v8->f0x15e_8 = 1;
        v8->f0xb0_32 = 3;
        v7 = 9;
    } else {
        if ((uint8_t)sub_14498d1a0(v6) == 0) {
            if ((uint8_t)sub_14498d520(((struct s_1400016d0_33 *)(a1->f0x10_64)), v5) == 0) {
                if ((v3 & (uint8_t)sub_14498d5a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_144987ea0_0 *)(a1->f0x230_64)))) != 1) {
                    return;
                }
                v7 = 5;
            } else {
                v7 = 8;
            }
        } else {
            v7 = (uint32_t)(v5->f0xfa_8 == 10) | 6;
        }
    }
    sub_14498ded0(a1, v7); return;
}

void sub_14498b180(struct class_1466a4cd0 *a1)
{
    struct s_14498b180_32 *v1;
    struct s_14498b180_35 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v19;
    bool v7, v17;
    uint32_t v8, v18;
    void *v10, *v20, *v21;
    struct s_14498b180_34 *v11;
    struct s_14498b180_33 *v12;
    struct s_14498b180_36 *v22, *v23;

    v1 = (struct s_14498b180_32 *)a1->f0x230_64;
    if (v1 == NULL || v1->f0xfa_8 != 10) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v3 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_1463ca1c0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_1466a3ce0 *)((struct class_1466a3ce0 *)v11))->ctor(((struct s_1400016d0_33 *)(a1->f0x230_64)));
    } else {
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v13 = v12->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v13 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 != v16) {
                v13 = v17 ? v13 : v16;
            } else {
                break;
            }
        }
        v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
        v19 = v12->f0x28_64 + v14;
        *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
        v20 = (void *)v12->f0x0_64;
        if (v20 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_1463ca1c0 *)(((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13));
        if (v12->f0x18_64 != 0) {
            sub_14004c030(v12, v11);
        }
        ((struct class_1466a3790 *)((struct class_1466a3790 *)v11))->ctor(((struct s_1400016d0_33 *)(a1->f0x230_64)));
    }
    v21 = ((char *)((void *)a1)) + 624;
    sub_144989a40(((struct s_140001440_32 *)(a1->f0x230_64)), ((struct class_14633aab0 *)(a1->f0x2c0_64)), (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25));
    sub_140210740(((struct class_146657060 *)(VCALL(v11, 62)(v11))), ((struct class_146657060 *)(v21)), ((void *)(&g_1466aa02c)), ((void *)(&g_1466aa030)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v11, 0);
    v22 = (struct s_14498b180_36 *)sub_1443b42f0((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 9, &g_14a0209e0);
    v23 = v22 == NULL ? (struct s_14498b180_36 *)&g_14a0209e0 : v22;
    sub_1443b43a0(((struct class_146657060 *)(v21)), v23->f0x8_32, v23->f0xc_32); return;
}

void sub_14498b350(struct class_1466a4cd0 *a1)
{
    struct s_14498b350_33 *v1, *v7, *v21;
    float v2, v18, v23;
    uint32_t v3, v8, v15;
    struct s_14498b350_35 *v4, *v22;
    uint8_t v5;
    uint64_t v6, v11;
    struct s_14498b350_36 *v9;
    struct class_14633ab10 *v10, *v12, *v13, *v24, *v25;
    struct s_14498b350_37 *v14;
    uint128_t v16, v20;
    struct s_144e2d5a0_0 *v17;
    struct s_14498b350_34 *v19;
    uint8_t local_40[8];
    uint128_t local_38;

    if ((uint8_t)sub_1443b4420(((struct class_146657060 *)(((char *)((void *)a1)) + 624))) == 0) {
        return;
    }
    v1 = (struct s_14498b350_33 *)a1->f0x230_64;
    if (v1 == NULL) {
        v2 = *(float_u *)&g_14a020b3c;
    } else {
        v2 = *(float_u *)(g_14a020b38 + ((uint64_t)(v1->f0xfa_8 != 10) << 2));
    }
    if (__builtin_expect(!!(v2 > a1->f0xd4_f32), 0)) {
        return;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_14498d500(v3, a1->f0x268_8) == 0) {
        if ((uint8_t)sub_14498d1c0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            v4 = (struct s_14498b350_35 *)a1->f0x20_64;
            if (__builtin_expect(!!(((v4 == NULL) | (a1->f0x68_32 == 0)) != 0), 1)) {
                return;
            }
            v5 = (uint8_t)sub_14498d1a0(v3);
            if ((uint8_t)sub_144986d30(((struct s_144986d30_0 *)(v4)), v5) == 0) {
                return;
            }
            v6 = sub_14498d6b0(a1, 0);
            v7 = (struct s_14498b350_33 *)a1->f0x230_64;
            v8 = v7->f0x9c_32;
            if ((uint8_t)v6 != 0) {
                v9 = (struct s_14498b350_36 *)sub_14528a7b0(v8);
                v9->f0x15e_8 = 1;
                v9->f0xb0_32 = 0;
                if (__builtin_expect(!!((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 9, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0), 1)) {
                    return;
                }
                v10 = (struct class_14633ab10 *)a1->f0x2b0_64;
                if (v10 == NULL) {
                    if (a1->f0x2c0_64 == 0) {
                        return;
                    }
                } else if (v10->f0x24_8 == 0) {
                    return;
                }
                v11 = 9;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11); return;
            }
            if (__builtin_expect(!!((uint8_t)sub_14498d1a0(v8) != 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_1438567a0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0), 1)) {
                    if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 7, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                        return;
                    }
                    v12 = (struct class_14633ab10 *)a1->f0x2b0_64;
                    if (v12 == NULL) {
                        if (a1->f0x2c0_64 == 0) {
                            return;
                        }
                    } else if (v12->f0x24_8 == 0) {
                        return;
                    }
                    v11 = 7;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11); return;
                }
                v7 = (struct s_14498b350_33 *)a1->f0x230_64;
            }
            if ((uint8_t)sub_14498d520(((struct s_1400016d0_33 *)(a1->f0x10_64)), v7) != 0) {
                if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 8, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                    return;
                }
                v13 = (struct class_14633ab10 *)a1->f0x2b0_64;
                if (v13 == NULL) {
                    if (a1->f0x2c0_64 == 0) {
                        return;
                    }
                } else if (v13->f0x24_8 == 0) {
                    return;
                }
                v11 = 8;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11); return;
            }
            v14 = (struct s_14498b350_37 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
            v15 = v14->f0x1550_32;
            local_38 = *(uint128_t *)(((char *)((void *)v14)) + 5440);
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v15, 1,   &v16);
            v17 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v14);
            sub_141083180(v14->f0x8_64, ((struct s_140008a30_3 *)(local_40)), v17, v16);
            v18 = *(float_u *)&local_40[4];
            if (!(0.1f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v18) ^ u128(0x8000000080000000, 0x8000000080000000))), v18))) {
                return;
            }
            v19 = (struct s_14498b350_34 *)sub_143856e40(*(uint32_u *)(a1->f0x230_64 + 156));
            if (v19 == NULL) {
                v19 = (struct s_14498b350_34 *)a1->f0x10_64;
            }
            v20 = sub_144987670(v19->f0x9c_32);
            v21 = (struct s_14498b350_33 *)a1->f0x230_64;
            if (v21 == NULL || v21->f0xfa_8 != 10) {
                v22 = (struct s_14498b350_35 *)a1->f0x20_64;
                if (((v22 == NULL) | (a1->f0x68_32 == 0)) == 0) {
                    if ((uint8_t)(v22->f0x2a0_8 != 0 ? (uint32_t)!(as_f32((uint32_t)v20) > 0.5f) : (uint32_t)!(0.5f > as_f32((uint32_t)v20))) == 0) goto L_b39;
                }
            }
            if (!(as_f32((uint32_t)v20) >= 0.45f)) {
                a1->f0x250_32 = *(uint32_u *)&g_14a020b34;
                return;
            }
            if (!(0.55f >= as_f32((uint32_t)v20))) {
                a1->f0x250_32 = *(uint32_u *)&g_14a020b34;
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v23 = a1->f0x250_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            a1->f0x250_f32 = v23;
            if (!(0.0f > v23)) {
                return;
            }
        L_b39:
            if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 6, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                return;
            }
            v24 = (struct class_14633ab10 *)a1->f0x2b0_64;
            if (v24 == NULL) {
                if (a1->f0x2c0_64 == 0) {
                    return;
                }
            } else if (v24->f0x24_8 == 0) {
                return;
            }
            v11 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11); return;
        }
    }
    if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 2, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
        return;
    }
    v25 = (struct class_14633ab10 *)a1->f0x2b0_64;
    if (v25 == NULL) {
        if (a1->f0x2c0_64 == 0) {
            return;
        }
    } else if (v25->f0x24_8 == 0) {
        return;
    }
    v11 = 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v11); return;
}

void sub_14498b850(struct class_1466a4cd0 *a1)
{
    struct s_14498b850_32 *v1, *v2;
    void *v3;
    struct s_14498b850_33 *v4;
    uint64_t v5, v8;
    uint32_t v6;
    uint8_t v7;
    struct s_14498b850_34 *v9;

    v1 = (struct s_14498b850_32 *)sub_1443b42f0((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 9, &g_14a0209e0);
    v2 = v1 == NULL ? (struct s_14498b850_32 *)&g_14a0209e0 : v1;
    v3 = ((char *)((void *)a1)) + 624;
    sub_1443b43a0(((struct class_146657060 *)(v3)), v2->f0x8_32, v2->f0xc_32);
    v4 = (struct s_14498b850_33 *)a1->f0x230_64;
    v5 = a1->f0x10_64;
    v6 = v4->f0x9c_32;
    v7 = (uint8_t)sub_143856f00(v6, ((void *)(v5))) ^ 1;
    v8 = sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v6) + 64)), ((void *)(v5)));
    sub_144989960(v4, ((struct s_1402018a0_1 *)(v3)), (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), (uint32_t)v8, v7);
    v9 = (struct s_14498b850_34 *)sub_14528a7b0(*(uint32_u *)(a1->f0x230_64 + 156));
    v9->f0x9c_32 = v9->f0x98_32;
    v9->f0x98_32 = 0;
    v9->f0x8c_32 = 0;
    return;
}

void sub_14498b930(struct class_1466a4cd0 *a1)
{
    uint64_t v1, v5;
    struct s_14498b930_32 *v2;
    uint32_t v3;
    struct class_14633ab10 *v4, *v6, *v7, *v13, *v14, *v16;
    uint128_t v8, v9, v10;
    float v11, v12;
    struct s_14498b930_33 *v15;
    uint128_t local_28;

    if ((uint8_t)sub_1443b4420(((struct class_146657060 *)(((char *)((void *)a1)) + 624))) == 0) {
        return;
    }
    if (!(a1->f0xd4_f32 > *(float_u *)&g_14a020b0c)) {
        return;
    }
    v1 = sub_14498d6b0(a1, 0);
    v2 = (struct s_14498b930_32 *)a1->f0x230_64;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v3 = v2->f0x9c_32;
        if ((uint8_t)sub_14498d500(v3, a1->f0x268_8) == 0) {
            if ((uint8_t)sub_14498d1a0(v3) != 0) {
                if ((uint8_t)sub_1438567a0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                    if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 7, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                        return;
                    }
                    v4 = (struct class_14633ab10 *)a1->f0x2b0_64;
                    if (v4 == NULL) {
                        if (a1->f0x2c0_64 == 0) {
                            return;
                        }
                    } else if (v4->f0x24_8 == 0) {
                        return;
                    }
                    v5 = 7;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
                }
                v2 = (struct s_14498b930_32 *)a1->f0x230_64;
            }
            if ((uint8_t)sub_14498d520(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2) != 0) {
                if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 8, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                    return;
                }
                v6 = (struct class_14633ab10 *)a1->f0x2b0_64;
                if (__builtin_expect(!!(v6 == NULL), 0)) {
                    if (a1->f0x2c0_64 == 0) {
                        return;
                    }
                } else if (v6->f0x24_8 == 0) {
                    return;
                }
                v5 = 8;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
            if ((uint8_t)sub_14498d5a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_144987ea0_0 *)(a1->f0x230_64))) != 0) {
                if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 5, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                    return;
                }
                v7 = (struct class_14633ab10 *)a1->f0x2b0_64;
                if (v7 == NULL) {
                    if (a1->f0x2c0_64 == 0) {
                        return;
                    }
                } else if (v7->f0x24_8 == 0) {
                    return;
                }
                v5 = 5;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
            if ((uint8_t)sub_14498d1c0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a1->f0x230_64 + 156)))), &local_28);
                v8 = local_28;
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
                v12 = as_f32(rsqrtss(as_u32(v11)));
                if (!(1.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32))))) {
                    return;
                }
                if (!(a1->f0xd4_f32 > *(float_u *)&g_14a020b2c)) {
                    return;
                }
                if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 2, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                    return;
                }
                v13 = (struct class_14633ab10 *)a1->f0x2b0_64;
                if (v13 == NULL) {
                    if (a1->f0x2c0_64 == 0) {
                        return;
                    }
                } else if (v13->f0x24_8 == 0) {
                    return;
                }
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
                return;
            }
        }
        if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 2, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
            return;
        }
        v14 = (struct class_14633ab10 *)a1->f0x2b0_64;
        if (v14 == NULL) {
            if (a1->f0x2c0_64 == 0) {
                return;
            }
        } else if (v14->f0x24_8 == 0) {
            return;
        }
        v5 = 2;
    } else {
        v15 = (struct s_14498b930_33 *)sub_14528a7b0(v2->f0x9c_32);
        v15->f0x15e_8 = 1;
        v15->f0xb0_32 = 3;
        if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 9, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
            return;
        }
        v16 = (struct class_14633ab10 *)a1->f0x2b0_64;
        if (v16 == NULL) {
            if (a1->f0x2c0_64 == 0) {
                return;
            }
        } else if (v16->f0x24_8 == 0) {
            return;
        }
        v5 = 9;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5); return;
}

void sub_14498bd70(struct class_1466a4cd0 *a1)
{
    struct s_14498bd70_32 *v1;
    struct s_14498bd70_35 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v19;
    bool v7, v17;
    uint32_t v8, v18;
    void *v10, *v20, *v22;
    struct s_14498bd70_34 *v11;
    struct s_14498bd70_33 *v12;
    struct s_140210740_0 *v21;
    struct s_14498bd70_36 *v23, *v24;

    v1 = (struct s_14498bd70_32 *)a1->f0x230_64;
    if (v1 == NULL || v1->f0xfa_8 != 10) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v3 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 != v6) {
                v3 = v7 ? v3 : v6;
            } else {
                break;
            }
        }
        v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
        v9 = v2->f0x28_64 + v4;
        *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
        v10 = (void *)v2->f0x0_64;
        if (v10 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_1463ca1c0 *)(((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v11);
        }
        ((struct class_1466a4780 *)((struct class_1466a4780 *)v11))->ctor(((struct s_1400016d0_33 *)(a1->f0x230_64)));
    } else {
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v13 = v12->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v13 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (v13 != v16) {
                v13 = v17 ? v13 : v16;
            } else {
                break;
            }
        }
        v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
        v19 = v12->f0x28_64 + v14;
        *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
        v20 = (void *)v12->f0x0_64;
        if (v20 == NULL) {
            __trap("bp");
        }
        v11 = ((struct class_1463ca1c0 *)(((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13));
        if (v12->f0x18_64 != 0) {
            sub_14004c030(v12, v11);
        }
        ((struct class_1466a4230 *)((struct class_1466a4230 *)v11))->ctor(((struct s_1400016d0_33 *)(a1->f0x230_64)));
    }
    v21 = (struct s_140210740_0 *)VCALL(v11, 62)(v11);
    v22 = ((char *)((void *)a1)) + 624;
    sub_140210740(v21, ((struct class_146657060 *)(v22)), ((void *)(&g_1466aa02c)), ((void *)(&g_1466aa028)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v11, 0);
    v23 = (struct s_14498bd70_36 *)sub_1443b42f0((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 9, &g_14a0209e0);
    v24 = v23 == NULL ? (struct s_14498bd70_36 *)&g_14a0209e0 : v23;
    sub_1443b43a0(((struct class_146657060 *)(v22)), v24->f0x8_32, v24->f0xc_32);
    a1->f0x248_32 = 0xbf800000;
    return;
}

void sub_14498bf20(struct class_1466a4cd0 *a1)
{
    struct s_14498bf20_32 *v1;
    int64_t v2, v13, v14;
    struct s_14498bf20_34 *v3;
    uint32_t v4, v5, v7, v10, v11, v15;
    uint8_t v6;
    bool v8, v9;
    struct class_14633ab10 *v12;

    if ((uint8_t)sub_1443b4420(((struct class_146657060 *)(((char *)((void *)a1)) + 624))) == 0) {
        return;
    }
    v1 = (struct s_14498bf20_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(((v1 == NULL) | (a1->f0x68_32 == 0)) != 0), 0)) {
        v2 = (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25);
    } else {
        if ((a1->f0xca_8 & 1) == 0) {
            v3 = (struct s_14498bf20_34 *)sub_14528a7b0(*(uint32_u *)(a1->f0x230_64 + 156));
            v4 = v3->f0x94_32;
            v5 = v1->f0xd0_32;
            if ((v5 & 0x7ff) == 295) {
                v6 = (uint8_t)sub_144989150(((struct class_14633aab0 *)(v1->f0x290_64)));
                v7 = 0;
            } else if ((int32_t)(v5 << 21) >> 21 != 294) {
                v6 = 0;
                v7 = 0;
            } else {
                v8 = v4 == 1;
                v6 = (uint8_t)sub_144987ea0(v1, v8);
                v7 = (uint32_t)sub_144987f20(((struct class_14633aab0 *)(v1->f0x290_64)), v8);
            }
            v9 = v4 == 1;
            if (!v9) {
                if ((uint8_t)sub_14498d500(*(uint32_u *)(a1->f0x230_64 + 156), a1->f0x268_8) != 0) goto L_14498c058;
            }
            if ((v6 | (uint8_t)v7) != 1) {
                return;
            }
            v10 = v1->f0xd0_32 & 0x1fc0000;
            v11 = v3->f0x94_32;
            if ((uint8_t)sub_14498d500(*(uint32_u *)(a1->f0x230_64 + 156), a1->f0x268_8) == 0) {
                if ((uint8_t)sub_14498d1c0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
                    if ((uint8_t)sub_14498d6b0(a1, v7) != 0) {
                        v3->f0x15e_8 = 1;
                        v3->f0xb0_32 = ((uint64_t)(v10 != 0x80000) << 1) + 2;
                        if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 9, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                            return;
                        }
                        v12 = (struct class_14633ab10 *)a1->f0x2b0_64;
                        v13 = 9;
                        goto L_b30;
                    }
                    if ((uint8_t)sub_14498d520(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_144987ea0_0 *)(a1->f0x230_64))) != 0) {
                        if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 8, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                            return;
                        }
                        v12 = (struct class_14633ab10 *)a1->f0x2b0_64;
                        v13 = 8;
                        goto L_b30;
                    }
                    if (v9 || v11 == 2) {
                        if ((uint8_t)sub_14498dd30(a1) == 0) {
                            return;
                        }
                        v2 = (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25);
                        goto L_b28;
                    }
                    v14 = sub_14498d5a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_144987ea0_0 *)(a1->f0x230_64)));
                    v15 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
                    if ((uint8_t)v14 == 0) {
                        v2 = v15;
                        goto L_b28;
                    }
                    if ((uint8_t)sub_1443b4330(v15, 5, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                        return;
                    }
                    v12 = (struct class_14633ab10 *)a1->f0x2b0_64;
                    v13 = 5;
                    goto L_b30;
                }
            }
        L_14498c058:
            if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 2, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                return;
            }
            v12 = (struct class_14633ab10 *)a1->f0x2b0_64;
            v13 = 2;
            goto L_b30;
        }
        v2 = (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25);
    }
L_b28:
    if ((uint8_t)sub_1443b4330(v2, 6, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
        return;
    }
    v12 = (struct class_14633ab10 *)a1->f0x2b0_64;
    v13 = 6;
L_b30:
    if (v12 == NULL) {
        if (__builtin_expect(!!(a1->f0x2c0_64 == 0), 0)) {
            return;
        }
    } else if (v12->f0x24_8 == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v13); return;
}

void sub_14498c280(struct class_1466a4cd0 *a1)
{
    struct s_14498c280_32 *v1, *v2;
    void *v3;
    struct s_14498c280_33 *v4, *v9;
    uint64_t v5, v8;
    uint32_t v6, v11;
    uint8_t v7;
    struct s_14498c280_34 *v10;

    if ((uint8_t)sub_14498d6b0(a1, 0) != 0) {
        a1->f0x261_8 = 1;
    }
    v1 = (struct s_14498c280_32 *)sub_1443b42f0((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 9, &g_14a0209e0);
    v2 = v1 == NULL ? (struct s_14498c280_32 *)&g_14a0209e0 : v1;
    v3 = ((char *)((void *)a1)) + 624;
    sub_1443b43a0(((struct class_146657060 *)(v3)), v2->f0x8_32, v2->f0xc_32);
    v5 = a1->f0x10_64;
    v4 = (struct s_14498c280_33 *)a1->f0x230_64;
    v6 = v4->f0x9c_32;
    v7 = (uint8_t)sub_143856f00(v6, ((void *)(v5))) ^ 1;
    v8 = sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v6) + 64)), ((void *)(v5)));
    sub_144989960(v4, ((struct s_1402018a0_1 *)(v3)), (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), (uint32_t)v8, v7);
    v9 = (struct s_14498c280_33 *)a1->f0x230_64;
    v10 = (struct s_14498c280_34 *)sub_14528a7b0(v9->f0x9c_32);
    v11 = 4 - (uint32_t)(uint8_t)sub_14498aba0(v9, a1->f0x262_8);
    v10->f0x9c_32 = v10->f0x98_32;
    v10->f0x98_32 = v11;
    return;
}

void sub_14498c380(struct class_1466a4cd0 *a1)
{
    struct s_14498c380_34 *v1;
    struct class_14633ab10 *v2;
    uint64_t v3;
    struct s_14498c380_32 *v4;

    if ((uint8_t)sub_1443b4420(((struct class_146657060 *)(((char *)((void *)a1)) + 624))) == 0) {
        return;
    }
    if (a1->f0x267_8 == 0 && a1->f0x261_8 != 1) {
        return;
    }
    a1->f0x267_8 = 0;
    if ((uint8_t)sub_14498d500(*(uint32_u *)(a1->f0x230_64 + 156), a1->f0x268_8) == 0) {
        if ((uint8_t)sub_14498d1c0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_14498d6b0(a1, 0) != 0), 1)) {
                a1->f0x261_8 = 0;
                v1 = (struct s_14498c380_34 *)sub_14528a7b0(*(uint32_u *)(a1->f0x230_64 + 156));
                v1->f0x15e_8 = 1;
                v1->f0xb0_32 = 1;
                if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 9, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                    return;
                }
                v2 = (struct class_14633ab10 *)a1->f0x2b0_64;
                v3 = 9;
                goto L_b7;
            }
            v4 = (struct s_14498c380_32 *)a1->f0x230_64;
            if ((uint8_t)sub_14498d1a0(v4->f0x9c_32) != 0) {
                if ((uint8_t)sub_1438567a0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                    if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 7, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                        return;
                    }
                    v2 = (struct class_14633ab10 *)a1->f0x2b0_64;
                    v3 = 7;
                    goto L_b7;
                }
                v4 = (struct s_14498c380_32 *)a1->f0x230_64;
            }
            if ((uint8_t)sub_14498d520(((struct s_1400016d0_33 *)(a1->f0x10_64)), v4) != 0) {
                return;
            }
            if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 6, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                return;
            }
            v2 = (struct class_14633ab10 *)a1->f0x2b0_64;
            v3 = 6;
            goto L_b7;
        }
    }
    if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 2, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
        return;
    }
    v2 = (struct class_14633ab10 *)a1->f0x2b0_64;
    v3 = 2;
L_b7:
    if (v2 == NULL) {
        if (a1->f0x2c0_64 == 0) {
            return;
        }
    } else if (v2->f0x24_8 == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_14498c5d0(struct class_1466a4cd0 *a1)
{
    struct s_14498c5d0_33 *v1;
    uint64_t v2, v8, v11;
    uint8_t v3, v10;
    struct s_14498c5d0_34 *v4, *v5;
    void *v6;
    struct s_14498c5d0_32 *v7;
    uint32_t v9;

    v1 = (struct s_14498c5d0_33 *)sub_14528a7b0(*(uint32_u *)(a1->f0x230_64 + 156));
    v2 = (uint64_t)a1->f0x262_8 ^ 1;
    if (v1->f0x4c_32 <= (uint32_t)v2) {
        a1->f0x260_8 = 1;
        a1->f0x25f_8 = 0;
    } else {
        v3 = *(uint8_t *)(v1->f0x50_64 + ((uint32_t)(v2 * 9) << 5) + 276);
        a1->f0x260_8 = v3 ^ 1;
        if (v3 == 0) {
            a1->f0x25f_8 = 0;
        } else {
            a1->f0x25e_8 = 0;
        }
    }
    v4 = (struct s_14498c5d0_34 *)sub_1443b42f0((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 9, &g_14a0209e0);
    v5 = v4 == NULL ? (struct s_14498c5d0_34 *)&g_14a0209e0 : v4;
    v6 = ((char *)((void *)a1)) + 624;
    sub_1443b43a0(((struct class_146657060 *)(v6)), v5->f0x8_32, v5->f0xc_32);
    v7 = (struct s_14498c5d0_32 *)a1->f0x230_64;
    v8 = a1->f0x10_64;
    v9 = v7->f0x9c_32;
    v10 = (uint8_t)sub_143856f00(v9, ((void *)(v8))) ^ 1;
    v11 = sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v9) + 64)), ((void *)(v8)));
    sub_144989960(v7, ((struct s_1402018a0_1 *)(v6)), (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), (uint32_t)v11, v10);
    v1->f0x9c_32 = v1->f0x98_32;
    v1->f0x98_32 = 9;
    return;
}

void sub_14498c700(struct class_1466a4cd0 *a1)
{
    struct s_14498c700_33 *v1;
    uint8_t v2;
    struct s_14498c700_32 *v3;
    uint32_t v4, v9;
    struct s_14498c700_34 *v5;
    struct class_14633ab10 *v6;
    uint64_t v7, v8;

    if (__builtin_expect(!!((uint8_t)sub_1443b4420(((struct class_146657060 *)(((char *)((void *)a1)) + 624))) == 0), 1)) {
        return;
    }
    if (a1->f0x263_8 == 1) {
        sub_14498d1e0(a1);
        a1->f0x263_8 = 0;
        if (a1->f0x260_8 != 1) {
            a1->f0x25e_16 = 1;
        } else {
            a1->f0x25e_16 = 256;
        }
    }
    if (a1->f0x265_8 == 0 && a1->f0x264_8 != 1) {
        return;
    }
    a1->f0x264_16 = 0;
    v1 = (struct s_14498c700_33 *)sub_14528a7b0(*(uint32_u *)(a1->f0x230_64 + 156));
    sub_143d47a90(v1->f0x4c_32, ((void *)(v1->f0x50_64)), (uint32_t)a1->f0x262_8 ^ 1, a1->f0x260_8);
    v2 = a1->f0x260_8;
    a1->f0x25f_8 = v2;
    a1->f0x25e_8 = v2 ^ 1;
    v3 = (struct s_14498c700_32 *)a1->f0x230_64;
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_14498d500(v4, a1->f0x268_8) == 0) {
        v5 = (struct s_14498c700_34 *)a1->f0x10_64;
        if ((uint8_t)sub_14498d1c0(v5->f0x9c_32) == 0) {
            if ((uint8_t)sub_14498d1a0(v4) != 0) {
                if ((uint8_t)sub_1438567a0(v5) == 0) {
                    if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 7, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                        return;
                    }
                    v6 = (struct class_14633ab10 *)a1->f0x2b0_64;
                    v7 = 7;
                    goto L_b11;
                }
                v5 = (struct s_14498c700_34 *)a1->f0x10_64;
                v3 = (struct s_14498c700_32 *)a1->f0x230_64;
            }
            if ((uint8_t)sub_14498d520(v5, v3) != 0) {
                if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 8, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                    return;
                }
                v6 = (struct class_14633ab10 *)a1->f0x2b0_64;
                v7 = 8;
                goto L_b11;
            }
            v8 = sub_14498d5a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_144987ea0_0 *)(a1->f0x230_64)));
            v9 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
            if ((uint8_t)v8 == 0) {
                if ((uint8_t)sub_1443b4330(v9, 6, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                    return;
                }
                v6 = (struct class_14633ab10 *)a1->f0x2b0_64;
                v7 = 6;
                goto L_b11;
            }
            if ((uint8_t)sub_1443b4330(v9, 5, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
                return;
            }
            v6 = (struct class_14633ab10 *)a1->f0x2b0_64;
            v7 = 5;
            goto L_b11;
        }
    }
    if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 2, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
        return;
    }
    v6 = (struct class_14633ab10 *)a1->f0x2b0_64;
    v7 = 2;
L_b11:
    if (v6 == NULL) {
        if (a1->f0x2c0_64 == 0) {
            return;
        }
    } else if (v6->f0x24_8 == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7); return;
}

void sub_14498c9f0(struct class_1466a4cd0 *a1)
{
    struct s_14498c9f0_32 *v1;
    uint32_t v2, v5, v7, v8, v9, v10, v13, v20;
    struct s_14498c9f0_33 *v3;
    struct s_14498c9f0_34 *v4;
    struct s_14498c9f0_35 *v6;
    void *v11, *v12;
    struct s_14498c9f0_36 *v14, *v15;
    struct s_14498c9f0_37 *v16;
    struct s_14498c9f0_38 *v17;
    uint64_t v18, v19, v22;
    uint8_t v21;
    struct s_14498c9f0_41 *v23;
    struct s_14498c9f0_42 *v24;

    v1 = (struct s_14498c9f0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14498c9f0_33 *)sub_1450e1520(v2);
    if (v3 == NULL) {
        return;
    }
    a1->f0x318_64 = ((uint64_t)(sub_14534ae40(v2, 0, 1)));
    a1->f0x320_64 = ((uint64_t)(sub_14534ae40(v1->f0x9c_32, 1, 1)));
    v4 = (struct s_14498c9f0_34 *)v3->f0x88_64;
    if (v4 != NULL) {
        v5 = v4->f0x18_32;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            v9 = ~v8 & v6->f0x30_32;
            if (v9 == 0) {
                v10 = v8 & 0x7fe0000;
                if (v10 == (v5 & 0xfffe0000)) {
                    v11 = (void *)v6->f0x0_64;
                    if (v11 != NULL) {
                        v12 = ((char *)(v11)) + v7 * v6->f0x8_32;
                        if ((*(uint8_t *)(((char *)(v12)) + 52) & 1) == 0) {
                            ((struct class_1462e6510 *)((struct class_1462e6510 *)v12))->class_14633e180__vf60_off1(4, ((uint64_t)v10 & 0xffffffffffffff00) | 1, ((uint64_t)v9 & 0xffffffffffffff00) | 1);
                        }
                    }
                }
            }
        }
    }
    v13 = a1->f0xd0_32;
    if ((v13 & 0xfe000000) != 0x14000000) {
        v14 = (struct s_14498c9f0_36 *)sub_1443b42f0((uint32_t)((int32_t)(v13 << 7) >> 25), 9, &g_14a0209e0);
        v15 = v14 == NULL ? (struct s_14498c9f0_36 *)&g_14a0209e0 : v14;
        sub_1443b43a0(((struct class_146657060 *)(((char *)((void *)a1)) + 624)), v15->f0x8_32, v15->f0xc_32);
    } else {
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0xb3f1a1e);
    }
    sub_14498d130(a1);
    v16 = (struct s_14498c9f0_37 *)a1->f0x230_64;
    v17 = (struct s_14498c9f0_38 *)sub_140561350(((struct s_140007210_32 *)(sub_144eb3780(v16->f0x9c_32))), v1);
    if (v17 != NULL) {
        if (__builtin_expect(!!(*(int8_t *)(*(uint64_u *)(a1->f0x318_64 + 16) + 842) < 0), 0)) {
            v18 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else {
            v18 = (__clobbered_r8 & 0xffffffffffffff00) | ((v17->f0x1e_8 & 0x20) >> 5);
        }
        sub_14025cea0(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0xca04f6c9, v18);
        v16 = (struct s_14498c9f0_37 *)a1->f0x230_64;
    }
    v19 = a1->f0x10_64;
    v20 = v16->f0x9c_32;
    v21 = (uint8_t)sub_143856f00(v20, ((void *)(v19))) ^ 1;
    v22 = sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v20) + 64)), ((void *)(v19)));
    sub_144989960(v16, ((struct s_1402018a0_1 *)(((char *)((void *)a1)) + 624)), (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), (uint32_t)v22, v21);
    v23 = (struct s_14498c9f0_41 *)sub_144da6540(v1->f0x9c_32);
    if (v23 != NULL) {
        v24 = (struct s_14498c9f0_42 *)v23->f0x1080_64;
        if (v24 != NULL) {
            v24->f0x10_8 = v24->f0x10_8 & 0xfe;
        }
    }
    return;
}

void sub_14498cc00(struct class_1466a4cd0 *a1)
{
    struct s_14498cc00_32 *v1;
    uint64_t v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28;
    void *v4;
    struct class_14633ab10 *v29;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14498cc00_32 *)a1->f0x10_64;
    if ((uint8_t)sub_1443b4420(((struct class_146657060 *)(((char *)((void *)a1)) + 624))) == 0) {
        return;
    }
    v2 = sub_144fa1860(v1->f0x9c_32) + 3677;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
    local_88 = 0;
    local_98 = 0;
    sub_1405fd480(v1, &local_88, &local_98, 0);
    v3 = local_98;
    v4 = *(ptr_u *)(class_1462e6510__vf21((struct class_1462e6510 *)v1) + 8);
    v5 = *(uint128_t *)(((char *)(v4)) + 32);
    v6 = *(uint128_t *)(((char *)(v4)) + 16);
    v7 = *(uint128_t *)(((char *)(v4)) + 48);
    v8 = *(uint128_t *)v4;
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v5, v6, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v14 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v15 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v17 = v_fmuladd32x4(v_fneg32x4(v16), v15, v_fmul32x4(v14, v13));
    v18 = v_fmuladd32x4(v_fneg32x4(v13), v9, v_fmul32x4(v10, v15));
    v19 = v_fmuladd32x4(v_fneg32x4(v10), v14, v_fmul32x4(v9, v16));
    v20 = v_shuffle32x4(v_fmul32x4(v17, v5), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rcpps(v22);
    v24 = v_shuffle32x4(v18, 0, 0, 4, 1, 5);
    v25 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v7), v3), v_fmuladd32x4(v_fmuladd32x4(v23, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v23, v_fneg32x4(v23)));
    v26 = v_shuffle32x4(v19, v17, 0, 4, 1, 5);
    v27 = (uint32_t)v25;
    v28 = rcpps(v11);
    local_a8 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v19, v17, 2, 6, 3, 7), v_shuffle32x4(v18, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v24, 2, 6, 3, 7), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v26, v24, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v28, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28)));
    sub_14042f410(((struct class_14633aab0 *)(a1->f0x2c0_64)), 0x33c1059e, &local_a8);
    if ((uint8_t)sub_14498d1a0(*(uint32_u *)(a1->f0x230_64 + 156)) != 0) {
        if ((uint8_t)sub_1438567a0(v1) == 0) goto L_b5;
    }
    if ((uint8_t)sub_14498d1c0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        if (!(a1->f0xd4_f32 > 0.0f)) {
            return;
        }
    }
L_b5:
    if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 2, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
        return;
    }
    v29 = (struct class_14633ab10 *)a1->f0x2b0_64;
    if (v29 == NULL) {
        if (a1->f0x2c0_64 == 0) {
            return;
        }
    } else if (v29->f0x24_8 == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    return;
}

void sub_14498cea0(struct class_1466a4cd0 *a1)
{
    uint32_t v1, v8;
    struct s_14498cea0_33 *v2, *v6;
    struct s_14498cea0_35 *v3, *v4;
    void *v5;
    uint64_t v7, v10;
    uint8_t v9;
    struct s_14498cea0_36 *v11;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_140cdaa40(v1, 0) != 0) {
        v2 = (struct s_14498cea0_33 *)a1->f0x230_64;
        if (v2 != NULL && v2->f0xfa_8 == 10) goto L_14498ceec;
    }
    if ((uint8_t)sub_144989930(v1) != 0) {
    L_14498ceec:
        a1->f0x269_8 = (uint8_t)(*(uint64_u *)(sub_144fa1860(v1) + 3656) >> 33) & 1;
        sub_14498d130(a1);
        v3 = (struct s_14498cea0_35 *)sub_1443b42f0((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 9, &g_14a0209e0);
        v4 = v3 == NULL ? (struct s_14498cea0_35 *)&g_14a0209e0 : v3;
        v5 = ((char *)((void *)a1)) + 624;
        sub_1443b43a0(((struct class_146657060 *)(v5)), v4->f0x8_32, v4->f0xc_32);
        v6 = (struct s_14498cea0_33 *)a1->f0x230_64;
        v7 = a1->f0x10_64;
        v8 = v6->f0x9c_32;
        v9 = (uint8_t)sub_143856f00(v8, ((void *)(v7))) ^ 1;
        v10 = sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v8) + 64)), ((void *)(v7)));
        sub_144989960(v6, ((struct s_1402018a0_1 *)(v5)), (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), (uint32_t)v10, v9);
    }
    v11 = (struct s_14498cea0_36 *)sub_14528a7b0(*(uint32_u *)(a1->f0x230_64 + 156));
    v11->f0x9c_32 = v11->f0x98_32;
    v11->f0x98_32 = 9;
    a1->f0x25c_8 = 0;
    return;
}

void sub_14498cfe0(struct class_1466a4cd0 *a1)
{
    uint64_t v1, v3, v6, v7, v8;
    uint32_t v2;
    uint8_t v4;
    struct s_14498cfe0_33 *v5;
    struct class_14633ab10 *v9;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1443b4420(((struct class_146657060 *)(((char *)((void *)a1)) + 624))) == 0) {
        sub_144ecf9b0(); return;
    }
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_140cdaa40(v2, 0) == 0) {
        v3 = sub_144989930(v2);
        v4 = (uint8_t)v3 ^ 1;
    } else {
        v5 = (struct s_14498cfe0_33 *)a1->f0x230_64;
        if (v5 == NULL) {
            v6 = sub_144989930(v2);
            v4 = (uint8_t)v6 ^ 1;
        } else if (v5->f0xfa_8 != 10) {
            v7 = sub_144989930(v2);
            v4 = (uint8_t)v7 ^ 1;
        } else {
            v4 = 0;
        }
    }
    if (v4 == 0 && a1->f0x266_8 == 0) {
        sub_144ecf9b0(); return;
    }
    a1->f0x266_8 = 0;
    a1->f0x258_32 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14abbef50;
    v8 = sub_144fa1860(*(uint32_u *)v1) + 3658;
    *(uint8_t *)v8 = *(uint8_t *)v8 & 0x7f;
    if ((uint8_t)sub_1443b4330((uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25), 2, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0) {
        sub_144ecf9b0(); return;
    }
    v9 = (struct class_14633ab10 *)a1->f0x2b0_64;
    if (v9 == NULL) {
        if (a1->f0x2c0_64 == 0) {
            sub_144ecf9b0(); return;
        }
    } else if (v9->f0x24_8 == 0) {
        sub_144ecf9b0(); return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0(); return;
}

void sub_14498d0f0(struct class_1466a4cd0 *a1)
{
    uint64_t v1;

    a1->f0x258_32 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_14abbef50;
    v1 = sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3658;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0x7f;
    return;
}

void sub_14498d130(struct class_1466a4cd0 *a1)
{
    struct s_14498d130_32 *v1;
    struct class_14633aab0 *v2;
    uint32_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_14498d130_32 *)a1->f0x230_64;
    if (v1 != NULL && v1->f0xfa_8 == 10) {
        v2 = (struct class_14633aab0 *)a1->f0x2c0_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)&g_14a020ac4;
            local_20 = v3;
            sub_142bcbd90(v2, &local_1c);
            if (local_1c != v3) {
                sub_140210b40(((struct class_14633aab0 *)(a1->f0x2c0_64)), &local_20, ((void *)(&g_1466d6148)));
            }
        }
    }
    return;
}

int8_t sub_14498d1a0(uint32_t a1)
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(sub_140575230(a1))) + 148) - 1 < 2;
    return v1;
}

int8_t sub_14498d1c0(uint32_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_144fa1860(a1) + 3658) >> 7;
    return v1;
}

int8_t sub_14498d1e0(struct class_1466a4cd0 *a1)
{
    struct s_14498d1e0_32 *v1;
    void *v2, *v9, *v10;
    struct s_14498d1e0_33 *v3;
    uint8_t v4;
    uint32_t v5, v7, v8, v11, v17;
    struct s_14498d1e0_34 *v6;
    uint64_t v12, v15;
    bool v13;
    uint128_t v14, v18, v19, v20, v21;
    uint16_t v16;
    uint8_t local_c8[64];
    uint8_t local_88[32];

    v1 = (struct s_14498d1e0_32 *)a1->f0x230_64;
    v2 = (void *)a1->f0x10_64;
    v3 = (struct s_14498d1e0_33 *)sub_140575230(v1->f0x9c_32);
    if (v3->f0x4c_32 == 0) {
        v4 = 0;
        return (v4 | 0) & 1;
    }
    v5 = *(uint32_u *)v3->f0x50_64;
    if (v5 == 0x1ffff) {
        v4 = 0;
        return (v4 | 0) & 1;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        v4 = 0;
        return (v4 | 0) & 1;
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        v4 = 0;
        return (v4 | 0) & 1;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        v4 = 0;
        return (v4 | 0) & 1;
    }
    v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
    v11 = *(uint32_u *)(((char *)(v10)) + 156);
    if ((uint8_t)sub_144dd11b0(v11) != 0) {
        if (__builtin_expect(!!(((uint64_t)(sub_144de6230(v11))) == (uint64_t)v2), 0)) {
            v4 = 0;
            return (v4 | 1) & 1;
        }
    }
    v12 = sub_14498aba0(v1, a1->f0x262_8);
    v13 = (uint8_t)((a1->f0xd0_32 & 0x1fc0000) == 0x240000) != (uint8_t)v12;
    if (v13) {
        v14 = u128(0x3eae147b00000000, 0x3eae147b);
    } else {
        v14 = u128(0xbeae147b00000000, 0xbeae147b);
    }
    v15 = VCALL(v2, 81)(v2);
    v16 = 0xffff;
    if ((uint8_t)v15 != 0) {
        v17 = v13 ? (uint32_t)0x3331f5d7 : 0x81d2d8be;
        sub_14006e840(((struct class_146699e40 *)(VCALL(v2, 21)(v2))), ((struct s_14002cac0_1 *)(local_c8)), v17);
        if (*(uint8_t *)local_c8 != 0) {
            v16 = *(uint16_u *)&local_c8[4];
        }
    }
    *(ptr_u *)local_c8 = v2;
    *(ptr_u *)&local_c8[8] = v10;
    *(uint16_u *)&local_c8[16] = v16;
    *(ptr_u *)local_88 = local_c8;
    *(ptr_u *)&local_88[8] = (void *)sub_14498d600;
    *(ptr_u *)&local_88[16] = (void *)sub_14226c570;
    *(uint128_t *)&local_c8[32] = v14;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    v18 = v_select32x4(v_eq32x4(v_sub32x4(0, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v19 = (uint32_t)v18;
    v20 = v_shuffle32x4(0, v18, 2, 2, 6, 6);
    v21 = v_shuffle32x4(v18, 0, 2, 2, 6, 6);
    *(uint128_t *)&local_c8[48] = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(0, v18, 1, 1, 5, 5), v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_shuffle32x4(v20, v20, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(0, v_shuffle32x4(v18, 0, 1, 1, 5, 5)), v_shuffle32x4(v21, v21, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    sub_1402e5b80(8, ((struct s_140007b80_0 *)(local_88)));
    v4 = 1;
    return (v4 | (uint8_t)__clobbered_rcx) & 1;
}

int8_t sub_14498d500(uint32_t a1, uint8_t a2)
{
    bool v1;

    v1 = *(uint8_t *)(((char *)(sub_140575230(a1))) + 352) != a2;
    return v1;
}

uint64_t sub_14498d520(struct s_14498d520_0 *a1, struct s_14498d520_1 *a2)
{
    uint32_t v1;
    struct s_14498d520_0 *v2;
    uint128_t v3;
    uint64_t v4;

    if (a2 != NULL && a2->f0xfa_8 == 10) {
        v1 = a2->f0x9c_32;
        if (*(uint32_u *)(((char *)(sub_140575230(v1))) + 148) - 3 <= 1) {
            v2 = (struct s_14498d520_0 *)sub_143856e40(v1);
            v3 = sub_144987670(*(uint32_u *)((v2 != NULL ? (uint64_t)v2 : (uint64_t)a1) + 156));
            v4 = (uint32_t)(v_fcmp_olt32x4(v3, 0x3ee66666) | v_fcmp_olt32x4(0x3f0ccccd, v3));
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

uint64_t sub_14498d5a0(struct s_14498d5a0_0 *a1, struct s_14498d5a0_1 *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;

    if (a2->f0xfa_8 != 10) {
        v1 = sub_144987670(a1->f0x9c_32);
        v2 = (uint32_t)(v_fcmp_olt32x4(v1, 0x3ee66666) | v_fcmp_olt32x4(0x3f0ccccd, v1));
    } else {
        v3 = *(uint32_u *)(((char *)(sub_140575230(a2->f0x9c_32))) + 148) - 5;
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(v3 < 4);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

uint64_t sub_14498d600(struct s_14498d600_0 *a1)
{
    struct s_14498d600_32 *v1;
    uint64_t v2;
    uint8_t local_88[107];

    v1 = (struct s_14498d600_32 *)a1->f0x8_64;
    if ((uint8_t)sub_144dd11b0(v1->f0x9c_32) != 0) {
        sub_14031ebd0(v1, 0);
        v1 = (struct s_14498d600_32 *)a1->f0x8_64;
    }
    v2 = a1->f0x0_64;
    *(uint8_t *)&local_88[106] = 0;
    *(uint64_u *)local_88 = v2;
    *(uint128_t *)&local_88[64] = 0;
    *(uint64_u *)&local_88[8] = 0xffffffff00000000;
    *(uint64_u *)&local_88[80] = 0;
    *(uint64_u *)&local_88[88] = 0x3f80000000000000;
    *(uint16_u *)&local_88[104] = 0;
    *(uint32_u *)&local_88[20] = 0xffffffff;
    *(uint64_u *)&local_88[96] = 0;
    *(uint32_u *)&local_88[16] = (int16_t)a1->f0x10_16;
    *(uint128_t *)&local_88[32] = *(uint128_t *)(((char *)((void *)a1)) + 32);
    *(uint128_t *)&local_88[48] = *(uint128_t *)(((char *)((void *)a1)) + 48);
    return sub_1412854e0(((uint64_t)(v1)), local_88);
}

int32_t sub_14498d6b0(struct class_1466a4cd0 *a1, uint32_t a2)
{
    uint64_t r15;
    struct s_14498d6b0_32 *v1;
    struct s_14498d6b0_33 *v2;
    uint64_t v3, v13, v15, v16, v20, v22, v36, v43, v44, v51, v53;
    uint32_t v4, v5, v7, v10, v12, v17, v35, v45, v47, v48, v52;
    struct s_14498d6b0_35 *v6;
    uint128_t v8, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v49;
    struct s_144e2d5a0_0 *v9;
    float v11;
    uint8_t v14, v19, v21;
    void *v18, *v50;
    struct s_14498d6b0_34 *v23;
    v256_t v37, v38, v39, v40, v41, v42;
    struct s_14498d6b0_37 *v46;
    uint128_t local_e58;
    uint32_t local_e30;
    uint32_t local_e2c;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = (struct s_14498d6b0_32 *)a1->f0x230_64;
    if (__builtin_expect(!!(v1 == NULL || v1->f0xfa_8 != 10), 1)) {
        return 0;
    }
    if (*(uint8_t *)&g_14a020a80 != 0) {
        return 0;
    }
    v2 = (struct s_14498d6b0_33 *)sub_14528a7b0(v1->f0x9c_32);
    v3 = sub_14498aba0(v1, a1->f0x262_8);
    v4 = v2->f0x94_32;
    v5 = (r15 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        if (v4 == 3) {
            return v5;
        }
    } else if (v4 == 4) {
        return v5;
    }
    v6 = (struct s_14498d6b0_35 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    v7 = v6->f0x1550_32;
    local_de8 = *(uint128_t *)(((char *)((void *)v6)) + 5440);
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_de8, v7, 1,   &v8);
    v9 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v6);
    sub_141083180(v6->f0x8_64, ((struct s_140008a30_3 *)(local_8d8)), v9, v8);
    v10 = v2->f0x98_32;
    if (v10 != 1) {
        if (v10 - 3 <= 1) goto L_14498d8c4;
    } else {
        v11 = *(float_u *)local_8d8;
        if (v11 != 0.0f) {
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v2->f0x15d_8) == 0 || v2->f0x88_32 != 3) {
                v12 = v2->f0x4c_32;
                v13 = (uint64_t)a1->f0x262_8 ^ 1;
                if (v12 <= (uint32_t)v13) {
                    v14 = 0;
                } else {
                    v15 = (uint32_t)(v13 * 9) << 5;
                    v14 = *(uint8_t *)(v2->f0x50_64 + v15 + 276);
                }
                if (((v11 > 0.0f && v14 == 0) || (v12 != 0 && 0.0f > v11 && *(uint8_t *)(v2->f0x50_64 + 276) != 0)) && (int32_t)v2->f0x10c_32 > 1) {
                    return v5;
                }
            }
        }
        if ((uint8_t)a2 != 0) {
            if (0.2f >= as_f32((uint32_t)((uint128_t)as_u32(v11) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return v5;
            }
        }
    }
    v16 = ((uint64_t)(sub_143856e40(v1->f0x9c_32)));
    if (__builtin_expect(!!(v16 != a1->f0x10_64), 1)) {
        v17 = v2->f0x4c_32;
        if (v17 == 0) {
            return v5;
        }
        v18 = (void *)v2->f0x50_64;
        v19 = *(uint8_t *)(((char *)(v18)) + 276);
        if (v17 != 1) {
            if (v19 == *(uint8_t *)(((char *)(v18)) + 564)) {
                return v5;
            }
        } else if (v19 == 0) {
            return v5;
        }
    }
L_14498d8c4:
    v20 = sub_143d478d0(v2, (uint32_t)a1->f0x262_8 ^ 1, &local_e18);
    v21 = 1;
    if ((uint8_t)v20 == 0) {
        v22 = 0;
        return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & v21);
    }
    if ((uint8_t)sub_143d47990(v2, (uint32_t)a1->f0x262_8 ^ 1, &local_e28) == 0) {
        v22 = 0;
        return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & v21);
    }
    if (__builtin_expect(!!(a1->f0x2e8_8 != 1), 0)) {
        v23 = (struct s_14498d6b0_34 *)a1->f0x10_64;
        v24 = local_e28;
        v25 = *(uint128_t *)(((char *)((void *)v23)) + 112);
        v26 = *(uint128_t *)(((char *)((void *)v23)) + 64);
        v27 = *(uint128_t *)(((char *)((void *)v23)) + 96);
        v28 = *(uint128_t *)(((char *)((void *)v23)) + 80);
        v29 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
        v32 = v_fadd32x4(v24, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v30, v30, 1, 3)), 0x4200000042000000, v_fneg32x4(v25)));
        v33 = (uint32_t)v32;
        v34 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v29, v31, 2, 6, 3, 7), v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v29, v31, 0, 4, 1, 5))));
        if (!(0.05f > as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3) & 0x7fffffff))) {
            v22 = 0;
            return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & v21);
        }
        *(uint32_u *)&local_438[368] = 0;
        *(uint128_u *)&local_438[376] = 0;
        *(ptr_u *)&local_438[392] = local_2a8;
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_2a8[568] = 0;
        sub_140682e10(((struct s_14010a590_0 *)(local_dc8)));
        if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
            memcpy(local_8d8, local_dc8, 1264);
        } else {
            v35 = *(uint32_u *)&local_dc8[36];
            *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
            *(uint64_u *)&local_8d8[32] = 256;
            if (v35 != 0) {
                v36 = (uint64_t)v35 << 2;
                if (v35 >= 257) {
                    *(uint32_u *)&local_8d8[32] = v35;
                }
                memcpy(local_8b0, local_da0, v36);
                *(uint32_u *)&local_8d8[36] = v35;
            }
            v37 = *(v256_u *)&local_da0[1024];
            v38 = *(v256_u *)&local_da0[1101];
            v39 = *(v256_u *)&local_da0[1088];
            *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
            v40 = *(v256_u *)&local_da0[1144];
            *(v256_u *)&local_8b0[1101] = v38;
            *(v256_u *)&local_8b0[1088] = v39;
            *(v256_u *)&local_8b0[1024] = v37;
            v41 = *(v256_u *)&local_da0[1176];
            *(v256_u *)local_438 = v40;
            v42 = *(v256_u *)&local_da0[1192];
            *(v256_u *)&local_438[32] = v41;
            *(v256_u *)&local_438[48] = v42;
        }
        *(ptr_u *)local_8d8 = local_438;
        v43 = (uint64_t)a1->f0x262_8 ^ 1;
        if (v2->f0x4c_32 <= (uint32_t)v43) {
            v44 = 0;
        } else {
            v45 = *(uint32_u *)(v2->f0x50_64 + ((uint32_t)(v43 * 9) << 5));
            if (v45 == 0x1ffff) {
                v44 = 0;
            } else {
                v46 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v47 = v45 & 0x1ffff;
                v48 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v47 << 2));
                if ((~v48 & v46->f0x30_32) != 0) {
                    v44 = 0;
                } else if ((v48 & 0x7fe0000) != (v45 & 0xfffe0000)) {
                    v44 = 0;
                } else {
                    v44 = v47 * v46->f0x8_32 + v46->f0x0_64;
                }
            }
        }
        *(uint64_u *)local_dc8 = v44;
        *(ptr_u *)&local_dc8[8] = v1;
        sub_1451ae770(((struct s_140095710_0 *)(local_8d8)), local_dc8, 2, 0);
        v49 = local_e18;
        v50 = (void *)sub_14010a570(local_8d8);
        local_e08 = v24;
        local_df8 = v49;
        sub_140682df0(v50, &local_df8, &local_e08);
        *(uint64_u *)&local_8b0[1096] = 0x20020c2;
        sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 744)));
        sub_14544d320(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 744)), ((struct s_140095710_0 *)(local_8d8)));
        *(uint64_u *)&local_2a8[48] = 128;
        *(uint32_u *)&local_438[388] = 0;
        v51 = *(uint64_u *)&local_438[392];
        if (__builtin_expect(!!((uint64_t)local_2a8 != v51 && v51 != 0), 1)) {
            sub_144d9c130(v51);
        }
        *(uint32_u *)&local_438[384] = 6;
        *(uint64_u *)&local_438[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
    } else {
        *(uint128_t *)local_8d8 = 0;
        if ((uint8_t)sub_14523d380(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 744)), &local_e2c, local_8d8) != 0) {
            sub_14546e580(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 744)));
            local_e30 = 0;
            sub_145362750(local_dc8);
            local_dd8 = *(uint128_t *)local_8d8;
            local_e58 = 0;
            sub_144f413e0(&local_dd8, &local_e30, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_dc8)), 0);
            v52 = local_e2c;
            if (v52 == 1) {
                v53 = 0;
            } else {
                if (v52 != 2) {
                    v22 = 0;
                    return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & v21);
                }
                if (!(*(float_u *)&local_8d8[8] >= as_f32(local_e30))) {
                    v22 = 0;
                    return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & v21);
                }
                v53 = 1;
            }
            sub_143d47890(v2->f0x4c_32, ((void *)(v2->f0x50_64)), (uint32_t)a1->f0x262_8 ^ 1, (uint8_t)v53);
            v22 = (v53 & 0xffffffffffffff00) | 1;
            v21 = v53;
            return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & v21);
        }
    }
    v22 = 0;
    return (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & v21);
}

int8_t sub_14498dd30(struct class_1466a4cd0 *a1)
{
    struct s_14498dd30_32 *v1;
    uint32_t v2, v5, v9;
    struct s_14498dd30_34 *v3;
    struct s_14498dd30_35 *v4;
    uint8_t v6;
    float v7, v12, v13;
    struct s_14498dd30_36 *v8;
    struct s_14498dd30_37 *v10, *v14;
    uint128_t v11;

    v1 = (struct s_14498dd30_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v1->f0x9c_32) != 0), 1)) {
        return 0;
    }
    v2 = *(uint32_u *)(a1->f0x230_64 + 156);
    if (((uint64_t)(sub_144eb37f0(((void *)(sub_144eb3780(v2) + 64))))) != (uint64_t)v1) {
        return 0;
    }
    v3 = (struct s_14498dd30_34 *)sub_144fe39f0(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14498dd30_35 *)sub_143d675b0(((struct class_146628a10 *)(v3->f0x88_64)), 578);
    if (v4 == NULL) {
        return 0;
    }
    v5 = a1->f0xd0_32 ^ v4->f0xd0_32;
    if ((v5 & 0x1fc0000) != 0) {
        return 0;
    }
    v6 = 1;
    v7 = a1->f0xd4_f32 - v4->f0xd4_f32;
    if (f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) > 0.08f) {
        return v6;
    }
    if (v4->f0x68_32 == 0) {
        return 0;
    }
    v8 = (struct s_14498dd30_36 *)v4->f0x20_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0xd0_32;
    if ((v9 & 0x7ff) == 579) {
        v10 = (struct s_14498dd30_37 *)a1->f0x20_64;
        if (((v10 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            if ((v10->f0xd0_32 & 0x7ff) != 294) {
                v11 = 0;
                v12 = 0.0f;
            } else {
                v11 = v8->f0x16c_32;
                v12 = v10->f0x2ac_f32;
            }
            v13 = as_f32((uint32_t)v11) - v12;
            if (!(f32_max_x86(as_f32((uint32_t)(insert128(v11, as_u32(v13), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v13) > 0.2f)) {
                return 0;
            }
            return v6;
        }
    } else if ((int32_t)(v9 << 21) >> 21 == 580) {
        v14 = (struct s_14498dd30_37 *)a1->f0x20_64;
        if (((v14 == NULL) | (a1->f0x68_32 == 0)) == 0) {
            if ((v14->f0xd0_32 & 0x7ff) != 295) {
                v11 = 0;
                v12 = 0.0f;
            } else {
                v11 = v8->f0x168_32;
                v12 = v14->f0x2a0_f32;
            }
            v13 = as_f32((uint32_t)v11) - v12;
            if (!(f32_max_x86(as_f32((uint32_t)(insert128(v11, as_u32(v13), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v13) > 0.2f)) {
                return 0;
            }
            return v6;
        }
    }
    v11 = 0;
    v12 = 0.0f;
    v13 = as_f32((uint32_t)v11) - v12;
    if (f32_max_x86(as_f32((uint32_t)(insert128(v11, as_u32(v13), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v13) > 0.2f) {
        return v6;
    }
    return 0;
}

void sub_14498ded0(struct class_1466a4cd0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_14498ded0_33 *v4;
    struct s_14498ded0_34 *v5;
    struct class_14633ab10 *v6;
    uint8_t local_38[16];

    v1 = a1->f0xd0_32;
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    if ((uint8_t)sub_14498dfe0(v2, v1) != 0) {
        v3 = ((uint64_t)(sub_1451cada0(v2)));
        if (v3 != 0) {
            v4 = (struct s_14498ded0_33 *)sub_144da6540(v2);
            if (v4 != NULL) {
                v5 = (struct s_14498ded0_34 *)v4->f0x1080_64;
                if (v5 != NULL) {
                    v5->f0x10_8 = v5->f0x10_8 | 1;
                }
            }
            *(uint32_u *)local_38 = 0x1000000;
            *(uint16_u *)&local_38[4] = 0;
            *(uint64_u *)&local_38[8] = 0x100000002;
            sub_140407090(((struct s_140407090_0 *)(v3 + 5136)), 1, 1, ((struct s_140407090_3 *)(local_38)));
            a1->f0x25c_8 = 1;
            return;
        }
    }
    if (__builtin_expect(!!(a1->f0x25c_8 != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1443b4330((uint32_t)((int32_t)(v1 << 7) >> 25), a2, 9, &g_14a0209e0, 36, ((uint64_t)(&g_14a0208c0))) == 0), 1)) {
        return;
    }
    v6 = (struct class_14633ab10 *)a1->f0x2b0_64;
    if (v6 == NULL) {
        if (a1->f0x2c0_64 == 0) {
            return;
        }
    } else if (v6->f0x24_8 == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), a2); return;
}

int8_t sub_14498dfe0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;
    uint8_t v5, v6;

    v1 = sub_140cdaa40(a1, 0);
    v2 = *(uint64_u *)(sub_144fa1860(a1) + 3656);
    v3 = sub_1451540e0(a1, 1);
    v4 = (int32_t)(a2 << 7) >> 25;
    v5 = v4 == 4;
    if (((uint8_t)v3 | v5) != 0) {
        v6 = v5;
    } else if (v4 != 2) {
        v6 = 0;
    } else {
        v6 = ((uint8_t)v1 ^ 1) | (uint8_t)((uint32_t)(v2 >> 33) & 1);
    }
    return v6;
}

int8_t sub_14498e050(struct class_1466a4cd0 *a1, struct s_14498e050_1 *a2, struct s_1404b2810_1 *a3)
{
    struct s_14498e050_32 *v1;
    uint32_t local_1c;

    if (a1->f0x32c_32 != 0) {
        if ((uint8_t)sub_140bb2b10(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 808))) == 0) {
            return 0;
        }
    }
    local_1c = 0x3dc7652;
    sub_1408e2260(a2, &local_1c);
    if (a2->f0x50_64 != 0) {
        sub_1450e0910(((struct s_1400196d0_0 *)(a2)));
    }
    sub_1402104d0(a2, a3, &local_1c, 0);
    v1 = (struct s_14498e050_32 *)a1->f0x230_64;
    if (v1 != NULL && v1->f0xfa_8 == 10) {
        sub_140210b40(((struct class_14633aab0 *)(a2->f0x50_64)), &g_14a020ac4, ((void *)(&g_1466d6148)));
    }
    sub_140210500(a2);
    return 1;
}

void class_1466a5f40::dtor()
{
    struct s_14498e0f0_32 *v1, *v6;
    struct s_14498e0f0_33 *v2;
    uint32_t v3;
    struct s_144d9c190_0 *v4;
    uint64_t v5;

    sub_140164010(((void *)(this->f0x2d0_64)));
    sub_140164010(((void *)(this->f0x2d8_64)));
    sub_140164010(((void *)(this->f0x2e0_64)));
    v1 = (struct s_14498e0f0_32 *)this->f0x230_64;
    if (v1 != NULL) {
        sub_14498e200(((struct s_14498e200_0 *)(v1)));
        v2 = (struct s_14498e0f0_33 *)sub_14528a7b0(*(uint32_u *)(this->f0x230_64 + 156));
        v2->f0x9c_32 = v2->f0x98_32;
        v2->f0x98_32 = 0;
        v2->f0x8c_32 = 0;
    }
    sub_14099b200(((struct s_140003c80_0 *)(((char *)((void *)this)) + 808)));
    v3 = this->f0x344_32;
    if (v3 != 0) {
        v4 = ((struct s_140003c80_0 *)(((char *)((void *)this)) + 840));
        v5 = (uint64_t)v3 << 4;
        do {
            sub_144d9c180(v4);
            v4 = ((struct s_140003c80_0 *)(((char *)((void *)v4)) + 16));
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    this->f0x340_64 = 4;
    this->f0x328_64 = 4;
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)this)) + 744)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 624)))->dtor();
    this->vt = ((struct class_1466a5f40_vtbl *)((void *)&g_1466a5f40));
    v6 = (struct s_14498e0f0_32 *)this->f0x230_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 560);
    }
    this->f0x230_64 = 0;
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->dtor(); return;
}

void sub_14498e200(struct s_14498e200_0 *a1)
{
    uint64_t rdx;
    uint8_t v1;
    struct s_1424e3580_0 *v2;
    uint64_t local_30;
    uint8_t local_28[32];

    if (a1 != NULL) {
        v1 = a1->f0xfa_8;
        if ((uint8_t)(((rdx & 0xffffffffffffff00) | v1) - 9) <= 2) {
            v2 = (struct s_1424e3580_0 *)a1->f0x20_64;
            if ((uint8_t)sub_1424e3580(v2, v1) != 0) {
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[8] = (void *)sub_140004380;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                local_30 = (uint64_t)a1;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(8, ((struct s_140007b80_0 *)(local_28)));
            }
        }
    }
    return;
}
