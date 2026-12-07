#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14379daa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/peds/peds_140431bc0.h"
#include "americas/src/sub_story/game/system/system_1405184c0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_1408ec3d0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec540.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/vfx/vfx_140b44ec0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/audio/audio_1411a1870.h"
#include "americas/src/sub_story/game/peds/peds_14161ded0.h"
#include "americas/src/sub_story/game/network/network_1417b2360.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fb0c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff0920.h"
#include "americas/src/sub_story/game/streaming/streaming_142019760.h"
#include "americas/src/sub_story/game/task/ai_142023690.h"
#include "americas/src/sub_story/game/renderer/renderer_142057a70.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/scene/scene_1430bd660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/script/script_145069e80.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_14650ad40__vf5(uint64_t a1, struct s_14379daa0_1 *a2)
{
    void *v1;
    uint8_t v2, v4;
    uint64_t v3, v5;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = ((uint64_t)(sub_140a22e70(v1, v2)));
    if (v3 != 0) {
        v4 = 2;
        if ((*(uint8_t *)(v3 + 1555) & 2) != 0 || (*(uint8_t *)(v3 + 1563) & 2) != 0 || (*(uint8_t *)(v3 + 1571) & 2) != 0) {
            return v4;
        }
    }
    v5 = sub_14379db00(((struct s_1400016d0_33 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)v1)), v2))));
    return 2 - ((uint32_t)v5 == 0);
}

int32_t sub_14379db00(struct s_14379db00_0 *a1)
{
    uint64_t v1;
    struct s_14379db00_32 *v2;
    uint32_t v3, v4;

    v1 = sub_1408ec3d0(a1, 0);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_14379db00_32 *)sub_1452f71a0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if (((uint8_t)v3 & 8) != 0) {
            return 34;
        }
        v4 = v2->f0x14_32;
        if (((uint8_t)v4 & 8) != 0) {
            return 34;
        }
        if (((uint8_t)(v4 | v3) & 0x10) != 0) {
            return 35;
        }
    }
    return 0;
}

struct class_14650acf0 *sub_14379db50(void)
{
    struct class_14650acf0 *v1;
    uint32_t v2;

    v1 = (struct class_14650acf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14650acf0_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x8_32 | 1;
    }
    v1->f0x8_32 = v2;
    v1->vt = ((struct class_14650acf0_vtbl *)((void *)&g_14650acf0));
    return v1;
}

int8_t class_14650acf0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe974db27 && a2 != 0xf3cccfc3) {
        v1 = (a2 == 0xb9aa6707) | (a2 == 0x2dd7efc8);
    }
    return v1;
}

void *class_14650acf0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf3cccfc3;
    return a2;
}

struct class_14650aca0 *sub_14379dc10(void)
{
    struct class_14650aca0 *v1;
    uint32_t v2;

    v1 = (struct class_14650aca0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14650aca0_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x8_32 | 1;
    }
    v1->f0x8_32 = v2;
    v1->vt = ((struct class_14650aca0_vtbl *)((void *)&g_14650aca0));
    return v1;
}

int8_t class_14650aca0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xdfabc939 && a2 != 0xe974db27) {
        v1 = (a2 == 0xb9aa6707) | (a2 == 0x2dd7efc8);
    }
    return v1;
}

void *class_14650aca0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xdfabc939;
    return a2;
}

struct class_14650ac50 *sub_14379dcd0(void)
{
    struct class_14650ac50 *v1;
    uint32_t v2;

    v1 = (struct class_14650ac50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14650ac50_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x8_32 | 1;
    }
    v1->f0x8_32 = v2;
    v1->vt = ((struct class_14650ac50_vtbl *)((void *)&g_14650ac50));
    return v1;
}

int8_t class_14650ac50__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe974db27 && a2 != 0x307d0fdc) {
        v1 = (a2 == 0xb9aa6707) | (a2 == 0x2dd7efc8);
    }
    return v1;
}

void *class_14650ac50__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x307d0fdc;
    return a2;
}

struct class_14650ac00 *sub_14379dd90(void)
{
    struct class_14650ac00 *v1;
    uint32_t v2;

    v1 = (struct class_14650ac00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14650ac00_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x8_32 | 1;
    }
    v1->f0x8_32 = v2;
    v1->vt = ((struct class_14650ac00_vtbl *)((void *)&g_14650ac00));
    return v1;
}

void sub_14379de10(uint64_t a1, struct class_14650ac00 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_14650ac00_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1 = 1;
    } else {
        v1 = a2->f0x8_32 | 1;
    }
    a2->f0x8_32 = v1;
    a2->vt = ((struct class_14650ac00_vtbl *)((void *)&g_14650ac00));
    return;
}

int8_t class_14650ac00__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xcfaa9a7f && a2 != 0xe974db27) {
        v1 = (a2 == 0xb9aa6707) | (a2 == 0x2dd7efc8);
    }
    return v1;
}

void *class_14650ac00__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xcfaa9a7f;
    return a2;
}

int32_t class_14650ac00__vf5(uint64_t a1, struct s_14379dec0_1 *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_142023690(v1));
    return v2;
}

struct class_14659e650 *class_14650ac00__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbda08));
}

struct class_14650abb0 *sub_14379df00(void)
{
    struct class_14650abb0 *v1;
    uint32_t v2;

    v1 = (struct class_14650abb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14650abb0_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x8_32 | 1;
    }
    v1->f0x8_32 = v2;
    v1->vt = ((struct class_14650abb0_vtbl *)((void *)&g_14650abb0));
    return v1;
}

int8_t class_14650abb0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x84a6cfdf && a2 != 0xe974db27) {
        v1 = (a2 == 0xb9aa6707) | (a2 == 0x2dd7efc8);
    }
    return v1;
}

void *class_14650abb0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x84a6cfdf;
    return a2;
}

struct class_14650ab60 *sub_14379dfc0(void)
{
    struct class_14650ab60 *v1;
    uint32_t v2;

    v1 = (struct class_14650ab60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14650ab60_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x8_32 | 1;
    }
    v1->f0x8_32 = v2;
    v1->vt = ((struct class_14650ab60_vtbl *)((void *)&g_14650ab60));
    return v1;
}

void sub_14379e040(uint64_t a1, struct class_14650ab60 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_14650ab60_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1 = 1;
    } else {
        v1 = a2->f0x8_32 | 1;
    }
    a2->f0x8_32 = v1;
    a2->vt = ((struct class_14650ab60_vtbl *)((void *)&g_14650ab60));
    return;
}

int8_t class_14650ab60__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xccfc5cb0 && a2 != 0xe974db27) {
        v1 = (a2 == 0xb9aa6707) | (a2 == 0x2dd7efc8);
    }
    return v1;
}

void *class_14650ab60__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xccfc5cb0;
    return a2;
}

int32_t class_14650ab60__vf5(uint64_t a1, struct s_14379e0f0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v7, v9, v11, v15, v17;
    struct s_1454c5750_0 *v2;
    struct s_14379e0f0_34 *v3;
    uint8_t v4, v12;
    struct s_140a22d30_0 *v5, *v13;
    struct s_14379e0f0_35 *v6;
    struct s_14379e0f0_37 *v8;
    uint64_t v10, v16;
    struct s_14379e0f0_39 *v14;
    uint8_t local_30[14];

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = (struct s_1454c5750_0 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 114);
    if (v2 != NULL) {
        if (sub_1454c5750(v2) != 0) {
            v3 = (struct s_14379e0f0_34 *)sub_1454c5750(v2);
            rbx = (rbx & 0xffffffffffffff00) | 2;
            if ((v3->f0x2e_8 & 8) != 0) {
                return rbx;
            }
        }
    }
    v4 = a2->f0x8_8;
    v5 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v6 = (struct s_14379e0f0_35 *)sub_140a22d30(v5, v4);
    rbx = (rbx & 0xffffffffffffff00) | 2;
    if ((v6->f0xed_8 & 1) != 0) {
        return rbx;
    }
    v7 = *(uint32_u *)(((char *)(sub_140a22d30(v5, v4))) + 156);
    v8 = (struct s_14379e0f0_37 *)sub_144eda820(v7);
    if (v8 != NULL && (v8->f0x41_8 & 0x20) != 0) {
        return rbx;
    }
    *(uint64_u *)&local_30[6] = 0;
    *(uint64_u *)local_30 = 0;
    v9 = *(uint32_u *)(((char *)(sub_140a22d30(v5, v4))) + 156);
    if (__builtin_expect(!!((uint8_t)sub_1451d1cf0(v9, local_30) == 0), 1)) {
        rbx = (uint64_t)local_30;
    } else {
        rbx = ((uint64_t)local_30 & 0xffffffffffffff00) | 2;
        if ((*(uint8_t *)&local_30[12] & 0x20) != 0) {
            return rbx;
        }
    }
    v10 = sub_142b83df0(((struct s_1400016d0_33 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))));
    v11 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v10 == 0) {
        rbx = v11;
        return rbx;
    }
    v12 = a2->f0x8_8;
    v13 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v14 = (struct s_14379e0f0_39 *)sub_140a22e50(v13, v12);
    if (v14 == NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 2;
        return rbx;
    }
    v15 = *(uint32_u *)(((char *)(sub_140a22d30(v13, v12))) + 156);
    v16 = sub_144ef6280(v15);
    if (v16 == 0) {
        rbx = (rbx & 0xffffffffffffff00) | 2;
        return rbx;
    }
    v17 = v14->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v17) != 0) {
        if ((*(uint8_t *)(v16 + 32) & 8) != 0 || (*(uint8_t *)(v16 + 172) & 8) != 0) {
            rbx = v11;
            return rbx;
        }
    }
    if ((uint8_t)sub_144e238f0(v17) == 0) {
        if ((*(uint8_t *)(v16 + 32) & 0x10) != 0) {
            rbx = v11;
            return rbx;
        }
        if ((*(uint8_t *)(v16 + 172) & 0x10) != 0) {
            rbx = v11;
            return rbx;
        }
    }
    rbx = (rbx & 0xffffffffffffff00) | 2;
    return rbx;
}

struct class_14659e650 *class_14650ab60__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbd9c8));
}

struct class_14650ab10 *sub_14379e280(void)
{
    struct class_14650ab10 *v1;
    uint32_t v2;

    v1 = (struct class_14650ab10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14650ab10_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x8_32 | 1;
    }
    v1->f0x8_32 = v2;
    v1->vt = ((struct class_14650ab10_vtbl *)((void *)&g_14650ab10));
    return v1;
}

void sub_14379e300(uint64_t a1, struct class_14650ab10 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_14650ab10_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1 = 1;
    } else {
        v1 = a2->f0x8_32 | 1;
    }
    a2->f0x8_32 = v1;
    a2->vt = ((struct class_14650ab10_vtbl *)((void *)&g_14650ab10));
    return;
}

int8_t class_14650ab10__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xa8869c1e && a2 != 0xe974db27) {
        v1 = (a2 == 0xb9aa6707) | (a2 == 0x2dd7efc8);
    }
    return v1;
}

void *class_14650ab10__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa8869c1e;
    return a2;
}

int32_t class_14650ab10__vf5(uint64_t a1, struct s_14379e3b0_1 *a2)
{
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    struct s_14379e410_1 *v3;
    uint32_t v4;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = (struct s_14379e410_1 *)sub_140a22e50(v2, v1);
    v4 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_14379e410(((struct s_1400016d0_33 *)(sub_140a22d30(v2, v1))), v3, 0, 0));
    return v4;
}

struct class_14659e650 *class_14650ab10__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbd9a8));
}

int32_t sub_14379e410(struct s_14379e410_0 *a1, struct s_14379e410_1 *a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v2, v10, v12;
    struct s_14379e410_32 *v3;
    uint64_t v4, v11, v13;
    uint8_t v5, v6;
    struct s_14379e410_33 *v7;
    struct s_14379e410_34 *v8;
    struct s_142019760_0 *v9;
    uint8_t local_40[14];

    if ((uint8_t)sub_144e72530(a1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint32_t)sub_1408ec3d0(a1, a2) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)a4 != 0), 0)) {
        v2 = v1;
    } else {
        v3 = (struct s_14379e410_32 *)sub_144ef6280(v1);
        if (v3 == NULL) {
            if (a3 == 0) {
                v2 = v1;
                goto L_b19;
            }
        } else {
            v4 = sub_144da28f0(a2->f0x9c_32);
            v5 = v3->f0x20_32;
            if ((uint8_t)v4 == 0) {
                if ((v5 & 0x10) != 0) {
                    return 0;
                }
                v6 = (v3->f0xac_8 & 0x10) >> 4;
            } else {
                if ((v5 & 8) != 0) {
                    return 0;
                }
                v6 = (v3->f0xac_8 & 8) >> 3;
            }
            if (((a3 ^ 1) | v6) != 0) {
                if (v6 != 0) {
                    return 0;
                }
                v2 = v1;
                goto L_b19;
            }
        }
        *(uint64_u *)&local_40[6] = 0;
        *(uint64_u *)local_40 = 0;
        if ((uint8_t)sub_1451d1cf0(v1, local_40) != 0 && (*(uint8_t *)&local_40[12] & 0x20) != 0) {
            return 0;
        }
        v2 = a1->f0x9c_32;
    }
L_b19:
    v7 = (struct s_14379e410_33 *)sub_144e23bb0(v2);
    if (v7 != NULL && (v7->f0x10_8 & 1) != 0) {
        v8 = (struct s_14379e410_34 *)sub_144da10f0(v2);
        if (v8 != NULL) {
            v9 = (struct s_142019760_0 *)sub_144f3ea40(((struct class_146628a10 *)(v8->f0x650_64)), 114);
            if (v9 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_142019760(v9, 3) == 0), 1)) {
                    if (sub_1454c5750(v9) != 0) {
                        if ((*(uint8_t *)(sub_1454c5750(v9) + 46) & 8) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v10 = a1->f0x9c_32;
    if ((uint8_t)sub_141fb0c70(v10) != 0) {
        return 0;
    }
    v11 = sub_144f3aef0(v10);
    v12 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    if (v11 == 0) {
        return v12;
    }
    v13 = sub_14068e100(((void *)(v11 + 1232)), 13);
    if ((uint32_t)v13 == 0) {
        return v12;
    }
    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v13, 13)   >= 2000) {
        return v12;
    }
    return 0;
}

struct class_14650aac0 *sub_14379e5b0(void)
{
    struct class_14650aac0 *v1;
    uint32_t v2;

    v1 = (struct class_14650aac0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14650aac0_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x8_32 | 1;
    }
    v1->f0x8_32 = v2;
    v1->vt = ((struct class_14650aac0_vtbl *)((void *)&g_14650aac0));
    return v1;
}

int8_t class_14650aac0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xac0f5adb && a2 != 0xe974db27) {
        v1 = (a2 == 0xb9aa6707) | (a2 == 0x2dd7efc8);
    }
    return v1;
}

void *class_14650aac0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xac0f5adb;
    return a2;
}

int8_t class_14650aac0::vf5(struct s_140086830_43 *a2)
{
    uint64_t rsi;
    uint64_t rbx;
    uint8_t v1, v2, v7;
    uint32_t v3, v4;
    struct s_140a22d30_0 *v5;
    struct s_14379e6e0_1 *v6;

    v2 = this->f0x12_8;
    v1 = a2->f0x8_8;
    v3 = (rbx & 0xffffffffffffff00) | this->f0x10_8;
    v4 = (rsi & 0xffffffffffffff00) | this->f0x11_8;
    v5 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v6 = (struct s_14379e6e0_1 *)sub_1411a1870(v5, v1);
    v7 = 2 - ((uint32_t)sub_14379e6e0(((struct s_1400016d0_33 *)(sub_140a22d30(v5, v1))), v6, v3, v4, v2) == 0);
    return v7;
}

int32_t sub_14379e6e0(struct s_14379e6e0_0 *a1, struct s_14379e6e0_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint32_t local_2c;

    v1 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) & (v1 ^ 1)) == 0) {
        local_2c = v1;
    }
    v2 = sub_14379e800(a1, &local_2c);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    v2 = sub_1408ec540(a1, a2);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    if (a2 == NULL || a2->f0x30_8 != 3) {
        return 25;
    }
    v3 = ((uint64_t)(sub_144eda700(a1->f0x9c_32)));
    if ((uint8_t)a4 == 0) {
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 1555) & 0x10) != 0 || (*(uint8_t *)(v3 + 1563) & 0x10) != 0) {
                return 26;
            }
        }
    } else if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 1557) & 1) != 0 || (*(uint8_t *)(v3 + 1565) & 1) != 0) {
            return 27;
        }
    }
    v2 = (uint8_t)sub_14379e410(a2, a1, a3, a4) != 0 ? (uint32_t)0 : 28;
    return v2;
}

int32_t sub_14379e800(struct s_14379e800_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v9, v11, v17, v19;
    struct s_14379e800_32 *v3;
    uint64_t v5, v7, v8, v15, v16;
    struct s_14379e800_33 *v6;
    uint8_t v10, v12, v22;
    bool v13, v21;
    struct s_14379e800_34 *v14;
    struct s_14379e800_35 *v18;
    struct s_141a8b710_0 *v20;
    struct s_14379e800_36 *v23;

    if (a1 == NULL) {
        v1 = 1;
    } else {
        v2 = a1->f0x9c_32;
        if ((uint8_t)sub_14161ded0(v2) != 0) {
            return 2;
        }
        v3 = (struct s_14379e800_32 *)sub_144eda820(v2);
        if (v3 != NULL) {
            v4 = v3->f0x10_32;
            if (((uint8_t)v4 & 8) != 0) {
                v5 = ((uint64_t)(sub_144eda700(v2)));
                if (v5 == 0) {
                    return 3;
                }
                if ((*(uint8_t *)(v5 + 1579) & 1) == 0 && (*(uint8_t *)(v5 + 1587) & 1) == 0) {
                    return 3;
                }
            }
            if ((v4 & 0xc00000) != 0) {
                return 36;
            }
        }
        v6 = (struct s_14379e800_33 *)sub_14520f7a0(v2);
        if (v6 != NULL) {
            if (__builtin_expect(!!((int8_t)v6->f0x11_8 < 0), 1)) {
                return 29;
            }
        }
        v7 = sub_144ef6280(v2);
        if (v7 != 0) {
            if ((*(uint8_t *)(v7 + 19) & 2) != 0 || (*(uint8_t *)(v7 + 159) & 2) != 0) {
                return 4;
            }
        }
        if ((uint8_t)sub_144eb1320(v2) != 0) {
            return 8;
        }
        v8 = sub_144da28f0(v2);
        v9 = *(uint32_u *)a2;
        if ((uint8_t)v8 == 0) {
            v10 = v9;
            v11 = v2;
        } else {
            if (((uint8_t)v9 & 2) != 0) {
                v11 = v2;
            } else {
                sub_144ec8b40();
                if ((uint8_t)sub_14012ac20() != 0) {
                    return 9;
                }
                v11 = a1->f0x9c_32;
            }
            if ((uint8_t)sub_145069e80(v11) != 0) {
                return 38;
            }
            v10 = *(uint32_u *)a2;
        }
        v12 = v10 & 1;
        v13 = v12 != 0;
        if (!v13) {
            if ((uint8_t)sub_140431bc0(v11) != 0) {
                return 10;
            }
        }
        v14 = (struct s_14379e800_34 *)sub_144fa1860(v11);
        if (v14 != NULL) {
            v15 = v14->f0xe40_64;
            if ((v10 & 0x10) == 0) {
                if (((uint32_t)v15 & 4) != 0) {
                    return 11;
                }
            }
            if ((v15 >> 42) & 1) {
                return 13;
            }
            if (((uint8_t)v15 & 0x10) != 0) {
                return 12;
            }
            if (((uint8_t)v15 & 0x20) != 0) {
                return 14;
            }
            if ((v14->f0xe49_8 & 8) != 0) {
                return 15;
            }
            if (((uint8_t)v15 & 8) != 0 || (v14->f0xe5b_8 & 0x40) != 0) {
                return 16;
            }
            if ((v10 & 4) == 0 && ((uint32_t)v14->f0xe68_64 & 0x20000000) != 0) {
                if ((v10 & 8) == 0) {
                    return 22;
                }
                if ((uint8_t)sub_1430bd660(v11) == 0) {
                    return 22;
                }
            }
        }
        v16 = sub_144e63d10(v11);
        if (v16 != 0) {
            if ((v10 & 0x20) == 0) {
                if (__builtin_expect(!!(*(int8_t *)(v16 + 548) < 0), 1)) {
                    return 23;
                }
            }
            if ((*(uint8_t *)(v16 + 557) & 8) != 0) {
                return 44;
            }
        }
        if ((uint8_t)sub_145204f00(a1, 1, 0, 0, 0, 0) != 0) {
            return 17;
        }
        v17 = a1->f0x9c_32;
        if ((uint8_t)sub_144f8be40(v17, 0, 0) != 0) {
            return 43;
        }
        v18 = (struct s_14379e800_35 *)sub_144d9f7c0(v17);
        if (v18 != NULL) {
            if ((uint8_t)sub_14537e520(((struct s_14014bcc0_33 *)(v18->f0x6e68_64))) != 0) {
                return 18;
            }
            if ((uint8_t)sub_144f14c70(v18->f0x14_32, 2) != 0) {
                return 19;
            }
        }
        if ((uint8_t)sub_144ead890(a1) != 0) {
            return 20;
        }
        if (__builtin_expect(!!((uint8_t)sub_141ff0920(a1) == 0), 1)) {
            return 21;
        }
        v19 = a1->f0x9c_32;
        v20 = (struct s_141a8b710_0 *)sub_1417b2360(v19);
        if (v20 == NULL) {
            if (v13) {
                return 0;
            }
        } else {
            v21 = v12 == 0;
            v22 = (uint8_t)sub_141a8b710(v20, 0);
            if ((v21 & v22) == 0) {
                return v22 != 0 ? (uint32_t)0 : 12;
            }
        }
        if ((uint8_t)sub_144f47580(v19, 0, 0) == 0) {
            v23 = (struct s_14379e800_36 *)sub_1450e1520(v19);
            if (v23 != NULL) {
                if (v23->f0x88_64 != v23->f0x90_64) {
                    return 46;
                }
            }
        }
        v1 = 0;
    }
    return v1;
}

struct class_14650aa60 *sub_14379eb80(void)
{
    struct class_14650aa60 *v1;
    uint32_t v2;

    v1 = (struct class_14650aa60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14650aa60_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x8_32 | 1;
    }
    v1->f0x8_32 = v2;
    v1->f0x10_8 = 0;
    v1->vt = ((struct class_14650aa60_vtbl *)((void *)&g_14650aa60));
    return v1;
}

void sub_14379ec10(uint64_t a1, struct class_14650aa60 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_14650aa60_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1 = 1;
    } else {
        v1 = a2->f0x8_32 | 1;
    }
    a2->f0x8_32 = v1;
    a2->f0x10_8 = 0;
    a2->vt = ((struct class_14650aa60_vtbl *)((void *)&g_14650aa60));
    return;
}

int8_t class_14650aa60__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe962ef73 && a2 != 0xe974db27 && a2 != 0x68732927) {
        v1 = (a2 == 0xb9aa6707) | (a2 == 0x2dd7efc8);
    }
    return v1;
}

void *class_14650aa60__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x68732927;
    return a2;
}

struct class_14659e650 *class_14650aa60__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbd8d8));
}

int8_t class_14650aa60__vf11(uint64_t a1, struct s_14379ece0_1 *a2)
{
    void *v1;
    struct s_14379ece0_32 *v2;
    struct s_14379ece0_33 *v3;
    uint8_t v4;
    uint32_t v5, v7;
    struct s_14379eda0_1 *v6;
    uint64_t v8;
    uint64_t local_20;

    v1 = (void *)a2->f0x0_64;
    v2 = (struct s_14379ece0_32 *)sub_14073b020(v1);
    if ((v2->f0x100_8 & 0x10) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v3 = ((struct s_14379ece0_33 *)(*(ptr_u *)v1));
    if ((v3->f0x8b4_8 & 1) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v4 = a2->f0x8_8;
    v5 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(v3)), v4))) + 156);
    v2 = (struct s_14379ece0_32 *)sub_144e52860(v5);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v6 = (struct s_14379eda0_1 *)sub_1450718b0(((struct s_1400016d0_33 *)(sub_140a22d30(((struct s_1406d3150_0 *)(v3)), v4))), 1);
        if (v6 == NULL) {
            return ((uint64_t)v6 & 0xffffffffffffff00) | 2;
        }
        sub_14379eda0(&local_20, v6);
        v7 = *(uint32_u *)&g_14a9b3f50;
        v8 = sub_1452d2970(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v7);
        v2 = (struct s_14379ece0_32 *)((v8 & 0xffffffffffffff00) | 2);
        if ((uint8_t)v8 == 0 && *(uint32_u *)(*(uint64_u *)a2->f0x0_64 + 2216) != 317) {
            return (uint64_t)v2;
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}

void sub_14379eda0(void *a1, struct s_14379eda0_1 *a2)
{
    sub_14501bda0(a2->f0x308_64, a2->f0x2a45_8, a1, a2->f0x2f50_16, a2->f0x2f52_8);
    return;
}

struct class_14650aa10 *sub_14379ede0(void)
{
    struct class_14650aa10 *v1;
    uint32_t v2;

    v1 = (struct class_14650aa10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14650aa10_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x8_32 | 1;
    }
    v1->f0x8_32 = v2;
    v1->vt = ((struct class_14650aa10_vtbl *)((void *)&g_14650aa10));
    return v1;
}

void sub_14379ee60(uint64_t a1, struct class_14650aa10 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_14650aa10_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1 = 1;
    } else {
        v1 = a2->f0x8_32 | 1;
    }
    a2->f0x8_32 = v1;
    a2->vt = ((struct class_14650aa10_vtbl *)((void *)&g_14650aa10));
    return;
}

int8_t class_14650aa10__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe974db27 && a2 != 0x2ecf75d) {
        v1 = (a2 == 0xb9aa6707) | (a2 == 0x2dd7efc8);
    }
    return v1;
}

void *class_14650aa10__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2ecf75d;
    return a2;
}

int8_t class_14650aa10__vf5(uint64_t a1, struct s_14379ef10_1 *a2)
{
    void *v1;
    uint8_t v2, v5;
    uint64_t v3;
    bool v4;
    struct s_140a22d30_0 *v6;
    struct s_14379ef10_32 *v7, *v10, *v11;
    uint32_t v8;
    struct s_14379ef10_34 *v9;
    struct s_14379ef10_36 *v12;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0x8_8;
    v3 = ((uint64_t)(sub_140a22e70(v1, v2)));
    v4 = v3 == 0;
    if (!v4) {
        v5 = 2;
        if ((*(uint8_t *)(v3 + 1555) & 0x10) != 0 || (*(uint8_t *)(v3 + 1563) & 0x10) != 0) {
            return v5;
        }
    }
    v6 = ((struct s_1406d3150_0 *)(*(ptr_u *)v1));
    v7 = (struct s_14379ef10_32 *)sub_140a22e50(v6, v2);
    if (v7 == NULL) {
        return 2;
    }
    v8 = *(uint32_u *)(((char *)(sub_140a22d30(v6, v2))) + 156);
    v9 = (struct s_14379ef10_34 *)sub_144fa1860(v8);
    if ((v9->f0xe63_8 & 0x10) != 0) {
        v5 = 1;
        if (v4 || ((*(uint8_t *)(v3 + 1557) & 1) == 0 && (*(uint8_t *)(v3 + 1565) & 1) == 0)) {
            return v5;
        }
    }
    v10 = (struct s_14379ef10_32 *)sub_144f474e0(v7->f0x9c_32, v2);
    if ((uint8_t)(uint64_t)v10 == 0) {
        v7 = v10;
        return 2;
    }
    v11 = (struct s_14379ef10_32 *)sub_142b83df0(v7);
    if ((uint8_t)(uint64_t)v11 == 0) {
        v7 = v11;
    } else {
        v7 = (struct s_14379ef10_32 *)sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v7->f0x9c_32) + 1616))));
        if (v7 != NULL) {
            v12 = (struct s_14379ef10_36 *)v7->f0x5f0_64;
            if (v12 == NULL) {
                return 2;
            }
            return 2 - (v12->f0x3a_8 & 1);
        }
    }
    return 2;
}

struct class_14659e650 *class_14650aa10__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbd8b8));
}

struct class_14650a9c0 *sub_14379f010(void)
{
    struct class_14650a9c0 *v1;
    uint32_t v2;

    v1 = (struct class_14650a9c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14650a9c0_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x8_32 | 1;
    }
    v1->f0x8_32 = v2;
    v1->vt = ((struct class_14650a9c0_vtbl *)((void *)&g_14650a9c0));
    return v1;
}

void sub_14379f090(uint64_t a1, struct class_14650a9c0 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return;
    }
    a2->vt = ((struct class_14650a9c0_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1 = 1;
    } else {
        v1 = a2->f0x8_32 | 1;
    }
    a2->f0x8_32 = v1;
    a2->vt = ((struct class_14650a9c0_vtbl *)((void *)&g_14650a9c0));
    return;
}

int8_t class_14650a9c0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe789079b && a2 != 0xe974db27) {
        v1 = (a2 == 0xb9aa6707) | (a2 == 0x2dd7efc8);
    }
    return v1;
}

void *class_14650a9c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe789079b;
    return a2;
}

int8_t class_14650a9c0__vf5(uint64_t a1, struct s_14379f140_1 *a2)
{
    uint8_t v1, v8;
    struct s_140a22d30_0 *v2;
    uint32_t v3, v5, v7, v9;
    uint64_t v4;
    struct s_14379f140_34 *v6;
    uint128_t v10;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = *(uint32_u *)(((char *)(sub_140a22d30(v2, v1))) + 156);
    v4 = ((uint64_t)(sub_144db7b80(v3)));
    v5 = *(uint32_u *)(((char *)(sub_140a22d30(v2, v1))) + 156);
    v6 = (struct s_14379f140_34 *)sub_1452f71a0(v5);
    if (v6 == NULL) {
        if (v4 == 0) {
            return 2;
        }
    } else {
        v7 = v6->f0x10_32;
        v8 = 2;
        if (((uint8_t)v7 & 8) != 0) {
            return v8;
        }
        v9 = v6->f0x14_32;
        if (__builtin_expect(!!(((v7 & 0x10) | (v9 & 8)) != 0 || v4 == 0), 1)) {
            return v8;
        }
        if ((v9 & 0x10) != 0) {
            return v8;
        }
    }
    ((void * (*)(FD_ANYARGS))sub_14062de50)(sub_140a22d30(v2, v1),   &v10);
    v8 = !(*(float_u *)(sub_140b44ec0(((struct s_1400016d0_33 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8)))) + 100) >= as_f32((uint32_t)v10)) + 1;
    return v8;
}

struct class_14659e650 *class_14650a9c0__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146bbd898));
}

struct class_14650a970 *sub_14379f220(void)
{
    struct class_14650a970 *v1;
    uint32_t v2;

    v1 = (struct class_14650a970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14650a970_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v2 = 1;
    } else {
        v2 = v1->f0x8_32 | 1;
    }
    v1->f0x8_32 = v2;
    v1->vt = ((struct class_14650a970_vtbl *)((void *)&g_14650a970));
    return v1;
}

int8_t class_14650a970__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0xe974db27 && a2 != 0x74d3ee38) {
        v1 = (a2 == 0xb9aa6707) | (a2 == 0x2dd7efc8);
    }
    return v1;
}

void *class_14650a970__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x74d3ee38;
    return a2;
}

int8_t class_14650a970__vf5(uint64_t a1, struct s_14379f2e0_1 *a2)
{
    uint8_t v1;

    v1 = 2 - ((uint32_t)sub_14379db00(((struct s_1400016d0_33 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8)))) == 0);
    return v1;
}
