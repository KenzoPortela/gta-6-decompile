#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144775560.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_144775530.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144f9e650.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf5c0.h"
#include "americas/src/sub_story/game/audio/audio_1453a58f0.h"

void class_146679940::vf2(struct s_140004ce0_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v4, v6, v8;
    void *v5, *v7;

    v1 = a2->f0x8_32;
    if (v1 != 0x10005) {
        v2 = v1;
    } else {
        v3 = *(uint64_u *)(this->f0x8_64 + 40);
        v4 = 64;
        do {
            v5 = ((char *)((void *)this)) + v4;
            ((fn_t)*(uint64_u *)(((char *)(v5)) - 16))(v3, this->f0x8_64, *(uint32_u *)v5, *(uint64_u *)(((char *)(v5)) - 8));
            v4 = v4 + 24;
        } while (v4 != 808);
        v2 = a2->f0x8_32;
    }
    if (__builtin_expect(!!(v2 > 16777215), 0)) {
        if (v2 == 16777216 || v2 == 16777218) {
            sub_144ea36a0(((struct class_146675d60 *)(this))); return;
        }
    } else {
        if (v2 != 786458 && v2 != 851994) {
            return;
        }
        v6 = 64;
        do {
            v7 = ((char *)((void *)this)) + v6;
            v8 = *(uint64_u *)(((char *)(v7)) - 16);
            if (v8 == (uint64_t)sub_1453a5bc0 || v8 == (uint64_t)sub_144f9e650 || v8 == (uint64_t)sub_1451cf5c0) {
                ((fn_t)v8)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, *(uint32_u *)v7, *(uint64_u *)(((char *)(v7)) - 8));
            }
            v6 = v6 + 24;
        } while (v6 != 808);
    }
    return;
}
