#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144198010.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1441944b0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t class_1465b00f0::vf4(uint8_t a2)
{
    uint64_t v1, v2, v5;
    uint8_t v3;
    struct s_144198010_32 *v4;
    uint32_t v6, v7;

    if ((uint8_t)sub_144195590(((struct class_1465afa30 *)(this))) == 0 || this->f0x52_8 != 0) {
        return 0;
    }
    if (a2 == 0) {
        v1 = __clobbered_rcx;
    } else {
        v2 = ((uint64_t)(sub_144e74830()));
        v3 = *(uint8_t *)(v2 + 793);
        if ((((v3 & 8) == 0) & (((v3 & 0x42) != 0) | *(uint8_t *)(v2 + 792))) != 1) {
            return 0;
        }
        v1 = (__clobbered_rcx & 0xffffffffffffff00) | v3;
    }
    v4 = (struct s_144198010_32 *)sub_14520d610();
    v5 = sub_140005970((v1 & 0xffffffffffffff00) | *(uint8_t *)(this->f0x60_64 + 78));
    if (v4 != NULL && (uint8_t)v5 == 0) {
        v6 = ~v4->f0xa4_32;
        if ((v6 & 0x7ffe) == 0) {
            v5 = v6;
        } else {
            v7 = v4->f0xa0_32;
            v5 = sub_144d9d7a0((uint16_t)v7, v7 >> 16);
            if ((uint8_t)v5 != 0) {
                return 0;
            }
        }
    }
    return 1;
}
