#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413fc880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"

int8_t sub_1413fc880(struct s_1413fc880_0 *a1, struct s_1413fc880_1 *a2, uint64_t a3)
{
    struct s_1413fc880_32 *v1;
    struct s_1413fc880_33 *v2;
    struct s_1413fc880_34 *v3;
    uint64_t v4, v5;

    v1 = (struct s_1413fc880_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x898_64 != (uint64_t)a2 || (v1->f0x12_8 & 0x20) == 0) {
        return 0;
    }
    v2 = (struct s_1413fc880_33 *)sub_144e25990(a2->f0x9c_32);
    if ((uint32_t)a3 != 0) {
        v3 = (struct s_1413fc880_34 *)v2->f0x18_64;
        if (v3->f0x10_32 == (uint32_t)a3) {
            v4 = sub_140193d70(v3, a3, 1);
            if ((uint32_t)sub_1413fc900(a2, (uint16_t)v4) != -1) {
                v5 = sub_145430e70(a1->f0x9c_32, 7);
                return (uint8_t)v5 ^ 1;
            }
        }
    }
    return 0;
}

int32_t sub_1413fc900(struct s_1413fc900_0 *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1413fc900_34 *v3;

    if (a2 == 0xffff) {
        v1 = 0xffffffff;
    } else {
        v2 = sub_142695740(*(uint64_u *)(sub_144e25990(a1->f0x9c_32) + 24), a2);
        v3 = *(ptr_u *)*(uint64_u *)(a1->f0x20_64 + 248);
        if ((uint32_t)v2 == (uint32_t)(int16_t)v3->f0xa_16) {
            return 5;
        }
        if ((uint32_t)v2 == (uint32_t)(int16_t)v3->f0xe_16) {
            return 7;
        }
        if ((uint32_t)v2 == (uint32_t)(int16_t)v3->f0x10_16) {
            return 8;
        }
        if ((uint32_t)v2 == (uint32_t)(int16_t)v3->f0x12_16) {
            return 9;
        }
        if ((uint32_t)v2 == (uint32_t)(int16_t)v3->f0x14_16) {
            return 10;
        }
        if ((uint32_t)v2 == (uint32_t)(int16_t)v3->f0x18_16) {
            return 12;
        }
        if ((uint32_t)v2 == (uint32_t)(int16_t)v3->f0x1c_16) {
            return 14;
        }
        if ((uint32_t)v2 == (uint32_t)(int16_t)v3->f0x1e_16) {
            return 15;
        }
        if ((uint32_t)v2 == (uint32_t)(int16_t)v3->f0x20_16) {
            return 16;
        }
        if ((uint32_t)v2 == (uint32_t)(int16_t)v3->f0x22_16) {
            return 17;
        }
        if ((uint32_t)v2 == (uint32_t)(int16_t)v3->f0xa6_16) {
            v1 = 83;
        } else if ((uint32_t)v2 == (uint32_t)(int16_t)v3->f0xa8_16) {
            v1 = 84;
        } else if ((uint32_t)v2 == (uint32_t)(int16_t)v3->f0xaa_16) {
            v1 = 85;
        } else {
            v1 = (uint32_t)-(int32_t)((uint32_t)v2 != (uint32_t)(int16_t)v3->f0xac_16) | 0x56;
        }
    }
    return v1;
}
