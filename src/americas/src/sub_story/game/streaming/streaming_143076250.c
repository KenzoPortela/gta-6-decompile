#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143076250.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/camera/camera_140b444b0.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/control/control_141bbd770.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

uint64_t sub_143076250(struct class_1463c0050 *a1)
{
    uint64_t v1, v3, v4, v5, v7, v8;
    struct class_1463c0040 *v2, *v6;

    v1 = sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)v1 == 0 || a1->f0x778_32 == 31) {
        return v1;
    }
    if ((uint8_t)sub_145073ad0(1, 1, 0) == 0) {
        v2 = (struct class_1463c0040 *)a1->f0x1e0_64;
        v1 = sub_1452fec40(a1->f0xd0_32, v2, 0);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        v3 = sub_140551f80(v2, a1->f0x3f0_64);
        v1 = sub_140551fa0((uint32_t)v3);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        v1 = sub_140b444b0(1);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        v4 = a1->f0x518_64;
        if ((v4 >> 54) & 1) {
            return sub_141bbd7a0(a1);
        }
        v5 = 0x40000000000000;
    } else {
        v6 = (struct class_1463c0040 *)a1->f0x1e0_64;
        v7 = a1->f0x3f0_64;
        if ((uint8_t)sub_1409cca30(v6, v7) == 0) {
            v1 = sub_1452fec40(a1->f0xd0_32, v6, 0);
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            v8 = sub_140551f80(v6, v7);
            v1 = sub_140551fa0((uint32_t)v8);
            if ((uint8_t)v1 == 0) {
                return v1;
            }
            v1 = sub_140b79480(1);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
        }
        v4 = a1->f0x518_64;
        if ((v4 >> 55) & 1) {
            return sub_141bbd7a0(a1);
        }
        v5 = 0x80000000000000;
    }
    a1->f0x518_64 = v4 | v5;
    return sub_141bbd7a0(a1);
}
