#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141b6f160.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

void class_1462e68f0::vf61(uint8_t a2, uint32_t a3, struct s_140007340_32 *a4)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    uint8_t v5, v6;
    struct s_141b6f160_32 *v7;

    if (a3 > 3) {
        return;
    }
    v1 = a3;
    switch (v1) {
    case 0:
        v2 = this->f0x34_32;
        if (a2 == 0) {
            v3 = v2 & 0xfffdffff;
        } else {
            v3 = v2 | 0x20000;
        }
        break;
    case 1:
        v4 = this->f0x34_32;
        if (a2 == 0) {
            v3 = v4 & 0xfffbffff;
        } else {
            v3 = v4 | 0x40000;
        }
        break;
    case 2:
        v5 = this->f0x31_8;
        if (__builtin_expect(!!(a2 == 0), 0)) {
            v6 = v5 & 0xfe;
        } else {
            v6 = v5 | 1;
        }
        this->f0x31_8 = v6;
        return;
    case 3:
        if (__builtin_expect(!!(a4 != NULL), 1)) {
            a4->f0x18_8 = (a4->f0x18_8 & 0xdf) | (a2 << 5);
            return;
        }
        v7 = (struct s_141b6f160_32 *)this->f0x38_64;
        if (v7 == NULL) {
            return;
        }
        v7->f0x18_8 = (v7->f0x18_8 & 0xdf) | (a2 << 5);
        return;
    default:
        __unreachable();
    }
    this->f0x34_32 = v3;
    return;
}
