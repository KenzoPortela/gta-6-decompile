#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264b570.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"

uint64_t sub_14264b570(uint64_t a1)
{
    uint64_t v1, v2, v6;
    struct class_14651c7e0 *v3;
    struct s_14264b570_32 *v4;
    struct s_14264b570_34 *v5;
    uint16_t v7;
    uint32_t v8;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        v2 = 0;
        v3 = *(ptr_u *)&g_14a9b33c0;
        return v3->vt->vf13(v3, v2, 0xf534a97e);
    }
    v4 = *(ptr_u *)v1;
    if (v4 == NULL) {
        v2 = 0;
        v3 = *(ptr_u *)&g_14a9b33c0;
        return v3->vt->vf13(v3, v2, 0xf534a97e);
    }
    v5 = *(ptr_u *)(v4->f0x8_64 + 32);
    if (v5 == NULL) {
        v2 = 0;
        v3 = *(ptr_u *)&g_14a9b33c0;
        return v3->vt->vf13(v3, v2, 0xf534a97e);
    }
    v6 = a1 >> 32;
    if ((uint16_t)(a1 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
        v7 = (uint16_t)sub_1403dc2f0(v4, v6);
        if (v7 == 0xffff || v7 >= v5->f0x9a_16) {
            v2 = 0;
            v3 = *(ptr_u *)&g_14a9b33c0;
            return v3->vt->vf13(v3, v2, 0xf534a97e);
        }
        v5 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3));
        if (v5 == NULL) {
            v2 = 0;
            v3 = *(ptr_u *)&g_14a9b33c0;
            return v3->vt->vf13(v3, v2, 0xf534a97e);
        }
    }
    v8 = a1 >> 48;
    VCALL(v5, 9)(v5, v8 != 0xffff ? v8 : 0,   &v2);
    v3 = *(ptr_u *)&g_14a9b33c0;
    return v3->vt->vf13(v3, v2, 0xf534a97e);
}
