#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8f9d0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b220.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"

int8_t class_1463b5c60::vf36(uint8_t a2)
{
    struct s_1417785e0_0 *v1;
    struct s_142f8f9d0_32 *v2;
    uint64_t v3;
    uint8_t v4, v5;
    bool v6;
    uint32_t v7;

    if (a2 == 0) {
        if ((uint8_t)sub_142f7b0a0(this) != 0) {
            return 0;
        }
    }
    v1 = (struct s_1417785e0_0 *)this->f0x2238_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142f8f9d0_32 *)sub_142f91360(((void *)(this->f0x2298_64)));
    if (v2 == NULL) {
        v2 = (struct s_142f8f9d0_32 *)sub_142f91360(((void *)(this->f0x2290_64)));
    }
    v3 = sub_142fa0ea0(v1, ((struct s_1403c5e10_32 *)(v2)));
    v4 = (uint8_t)v3 ^ 1;
    v5 = v4;
    v6 = v2 == NULL;
    if ((v6 | v4) != 0) {
        if (v6) {
            return this->f0x10_8 & 1;
        }
        v5 = v2->f0x3bc_32;
    } else {
        v7 = v2->f0x3bc_32;
        if (((uint8_t)v7 & 0x10) == 0) {
            return 0;
        }
        v5 = v7;
    }
    if ((v5 & 8) != 0) {
        return 0;
    }
    return this->f0x10_8 & 1;
}
