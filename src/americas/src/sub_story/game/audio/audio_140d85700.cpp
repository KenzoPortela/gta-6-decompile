#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d85700.h"
#include "americas/src/sub_story/game/system/system_14006ae00.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/vfx/vfx_14040df00.h"
#include "americas/src/sub_story/game/vfx/vfx_14040e880.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e24f0.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"
#include "americas/src/sub_story/game/peds/peds_140ba1610.h"
#include "americas/src/sub_story/game/audio/audio_140d858d0.h"
#include "americas/src/sub_story/game/audio/audio_140d85950.h"
#include "americas/src/sub_story/game/audio/audio_140d85980.h"
#include "americas/src/sub_story/game/camera/camera_140f0e880.h"
#include "americas/src/sub_story/game/renderer/renderer_1417177a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_1458ddba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1d680.h"

uint64_t sub_140d85700(void *a1)
{
    struct class_1463246b0 *v1;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x5b7e886d)   != 0), 0)) {
        v1 = (struct class_1463246b0 *)sub_144f97130(24);
        if (v1 != NULL) {
            ((struct class_1463246b0 *)(v1))->ctor();
            sub_140d858d0(a1, v1);
            return (uint64_t)v1;
        }
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xc31e8875)   != 0) {
        v1 = (struct class_1463246b0 *)sub_144f97130(64);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            ((struct class_1465368d0 *)((struct class_1465368d0 *)v1))->ctor();
            sub_140d858d0(a1, v1);
            return (uint64_t)v1;
        }
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x1180f0b8)   != 0) {
        v1 = (struct class_1463246b0 *)sub_144f97130(48);
        if (v1 != NULL) {
            ((struct class_1463247f0 *)((struct class_1463247f0 *)v1))->ctor();
            sub_140d858d0(a1, v1);
            return (uint64_t)v1;
        }
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x38da06a2)   == 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x20dae4b4)   != 0), 0)) {
            v1 = (struct class_1463246b0 *)sub_144f97130(64);
            if (v1 != NULL) {
                ((struct class_1463248d0 *)((struct class_1463248d0 *)v1))->ctor();
                sub_140d858d0(a1, v1);
                return (uint64_t)v1;
            }
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x34a2a028)   != 0) {
            v1 = (struct class_1463246b0 *)sub_144f97130(64);
            if (__builtin_expect(!!(v1 != NULL), 0)) {
                ((struct class_1463249b0 *)((struct class_1463249b0 *)v1))->ctor();
                sub_140d858d0(a1, v1);
                return (uint64_t)v1;
            }
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x55c9b570)   != 0) {
            v1 = (struct class_1463246b0 *)sub_144f97130(64);
            if (v1 != NULL) {
                ((struct class_1465369b0 *)((struct class_1465369b0 *)v1))->ctor();
                sub_140d858d0(a1, v1);
                return (uint64_t)v1;
            }
        } else {
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xd4084271)   == 0), 0)) {
                return 0;
            }
            v1 = (struct class_1463246b0 *)sub_144f97130(48);
            if (v1 != NULL) {
                ((struct class_146324a90 *)((struct class_146324a90 *)v1))->ctor();
                sub_140d858d0(a1, v1);
                return (uint64_t)v1;
            }
        }
    } else {
        v1 = (struct class_1463246b0 *)sub_144f97130(48);
        if (v1 != NULL) {
            ((struct class_1466cdac0 *)((struct class_1466cdac0 *)v1))->ctor();
            sub_140d858d0(a1, v1);
            return (uint64_t)v1;
        }
    }
    v1 = NULL;
    sub_140d858d0(a1, v1);
    return (uint64_t)v1;
}
