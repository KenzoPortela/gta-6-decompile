#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e4660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"

int32_t class_146611930::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_1420e4660_32 *v1;
    uint32_t v2, v6;
    struct s_14120a580_1 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v7;
    uint32_t local_14;

    v1 = (struct s_1420e4660_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    if ((v1->f0xed_8 & 1) == 0) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x20_16 == 0) {
        return v2;
    }
    v3 = (struct s_14120a580_1 *)((void * (*)(FD_ANYARGS))sub_14546d520)(v1, 28);
    if (v3 == NULL) {
        return 0;
    }
    sub_14120a580(&local_14, v3);
    v4 = this->f0x20_16;
    if (v4 != 0) {
        v5 = (void *)this->f0x18_64;
        v6 = local_14;
        v7 = 0;
        do {
            if (v6 == *(uint32_u *)(((char *)(v5)) + (v7 << 2))) {
                return v2;
            }
            v7 = v7 + 1;
        } while (v4 != v7);
    }
    return 0;
}
