#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7bc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/renderer/renderer_144c7bb30.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void class_1467100f0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c7bc00_32 *v1;
    void *v2, *v3;
    struct s_14374b3b0_0 *v4;

    if (a3 != 7) {
        return;
    }
    if ((this->f0x88_8 & 0x20) != 0) {
        if (*(uint8_t *)(this->f0x8_64 + 58) != 0) {
            return;
        }
    }
    v1 = (struct s_144c7bc00_32 *)sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    if (*(uint8_t *)(((char *)(v2)) + 58) == 1) {
        this->f0x98_32 = (uint32_t)v1->f0xb7_8 & 0x7f;
    }
    if (*(uint8_t *)(((char *)(v2)) + 57) != 1) {
        sub_145290d30(v1, *(uint8_t *)(((char *)(v2)) + 56)); return;
    }
    v3 = (void *)v1->f0x28_64;
    if (v3 != NULL) {
        v4 = (struct s_14374b3b0_0 *)sub_1450705d0(((struct s_140845cf0_0 *)(((char *)(v3)) + 24)), 17);
        if (v4 != NULL) {
            sub_14374b3b0(v4, *(uint8_t *)(((char *)(v2)) + 56)); return;
        }
    }
    return;
}
