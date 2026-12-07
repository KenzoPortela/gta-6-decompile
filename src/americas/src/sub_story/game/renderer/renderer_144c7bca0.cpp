#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7bca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_141449a70.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7bb30.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void class_1467100f0::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c7bca0_32 *v1;
    void *v2, *v3;
    struct s_144c7bca0_33 *v4;
    uint64_t v5;

    if (a3 != 0) {
        return;
    }
    if (*(uint8_t *)(this->f0x8_64 + 58) != 1) {
        return;
    }
    v1 = (struct s_144c7bca0_32 *)sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    if (*(uint8_t *)(((char *)(v2)) + 57) != 1) {
        if (((uint32_t)v1->f0xb7_8 & 0x7f) == *(uint8_t *)(((char *)(v2)) + 56)) {
            sub_145290d30(v1, this->f0x98_32); return;
        }
    } else {
        v3 = (void *)v1->f0x28_64;
        if (v3 != NULL) {
            v4 = (struct s_144c7bca0_33 *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v3)) + 24)), 17);
            if (v4 != NULL) {
                v5 = sub_14144b730(v4->f0x128_32, v4->f0x12c_32);
                if ((uint32_t)v5 == *(uint8_t *)(((char *)(v2)) + 56)) {
                    sub_14374b3b0(v4, this->f0x98_32); return;
                }
            }
        }
    }
    return;
}
