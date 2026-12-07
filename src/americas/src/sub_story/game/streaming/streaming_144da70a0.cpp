#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144da70a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void class_146678dd0::vf2(struct s_140014c20_0 *a2)
{
    int32_t v1, v2, v8;
    uint8_t v3, v6, v7, v11, v12;
    struct s_144da70a0_32 *v4;
    struct s_144da70a0_33 *v5;
    uint64_t v9, v10;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 != 0x10004), 0)) {
        if (v1 != 0x10003) {
            v2 = v1 + 0xff000000;
            if (v2 > 4) {
                return;
            }
            switch ((uint64_t)v2) {
            case 0: case 4:
                ((void (*)(FD_ANYARGS))sub_144ea36a0)(this, 72); return;
            case 1:
                this->f0x28_8 = this->f0x28_8 | 4;
                return;
            case 2:
                return;
            case 3:
                this->f0x28_8 = this->f0x28_8 | 8;
                return;
            default:
                __unreachable();
            }
        }
        v3 = this->f0x28_8;
        if (__builtin_expect(!!((v3 & 9) == 0), 1)) {
            return;
        }
        if (__builtin_expect(!!((v3 & 1) == 0), 1)) {
            return;
        }
        v4 = (struct s_144da70a0_32 *)this->f0x8_64;
        v5 = (struct s_144da70a0_33 *)v4->f0x28_64;
        v6 = v5->f0x18_8;
        v7 = v6;
        if ((v3 & 2) != 0) {
            v5->f0x18_8 = v6 & 0xfd;
        }
        v8 = (v3 & 8) == 0 ? (uint32_t)((v3 >> 2) & 1) : 2;
        v9 = this->f0x48_32;
        v10 = this->f0x40_64;
    } else {
        v11 = this->f0x28_8;
        if (__builtin_expect(!!((v11 & 1) != 0), 1)) {
            return;
        }
        v4 = (struct s_144da70a0_32 *)this->f0x8_64;
        v5 = (struct s_144da70a0_33 *)v4->f0x28_64;
        v12 = v5->f0x18_8;
        if (__builtin_expect(!!((v11 & 2) != 0), 0)) {
            v5->f0x18_8 = v12 & 0xfd;
        }
        v8 = (v11 & 8) == 0 ? (uint32_t)((v11 >> 2) & 1) : 2;
        v9 = this->f0x48_32;
        v10 = this->f0x40_64;
        v7 = v12;
    }
    ((fn_t)this->f0x38_64)(v5, v4, v9, v10, v8);
    ((fn_t)this->f0x50_64)(v5, v4, this->f0x60_32, this->f0x58_64, v8);
    this->f0x28_8 = this->f0x28_8 & 0xfd;
    v5->f0x18_8 = v7;
    return;
}
