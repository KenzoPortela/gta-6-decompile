#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142533d00.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_145214910.h"
#include "americas/src/sub_story/game/network/network_1452d3db0.h"

int32_t sub_142533d00(uint32_t a1)
{
    uint64_t rbx;
    void *v1;
    struct s_142533d00_32 *v2;
    uint8_t v3, v5, v7, v8;
    uint64_t v4, v6, v9;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = (void *)sub_144f12500(a1);
    if (v1 == NULL) {
        rbx = 0;
    } else {
        local_29 = 7;
        local_2a = 13;
        v2 = (struct s_142533d00_32 *)sub_144eda820(a1);
        if (v2 == NULL || (v2->f0x10_8 & 0x40) == 0) {
            v3 = 3;
            v4 = (uint64_t)&local_29;
        } else {
            v3 = 9;
            v4 = (uint64_t)&local_2a;
        }
        v5 = (uint8_t)sub_141779bd0(v1, v3);
        if (v5 != 12) {
            if (v5 != 255) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                v6 = sub_145214910(v1, v3, 1);
                if ((uint8_t)sub_1452d3db0((uint8_t)v6) == 0) {
                    return rbx;
                }
            }
        }
        v7 = *(uint8_t *)v4;
        v8 = (uint8_t)sub_141779bd0(v1, v7);
        if (v8 != 12) {
            if (v8 != 255) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                v9 = sub_145214910(v1, v7, 1);
                if ((uint8_t)sub_1452d3db0((uint8_t)v9) == 0) {
                    return rbx;
                }
            }
        }
        rbx = (uint32_t)sub_144ef6800(a1, 1);
    }
    return rbx;
}
