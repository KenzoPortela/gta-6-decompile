#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143632990.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int8_t class_14647c8f0::vf11(void *a2)
{
    void *v1;
    struct s_143632990_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (void *)this->f0x48_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143632990_32 *)this->f0x10_64;
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint64_u *)a2;
    v5 = 0;
    for (;;) {
        if ((*(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v5 >> 5) << 2) + 8) >> ((uint32_t)v5 & 0x1f)) & 1 && *(uint64_u *)(*(uint64_u *)(v2->f0x8_64 + (v5 << 3)) + 8) == v4) break;
        v5 = v5 + 1;
        if (v3 == v5) {
            return 0;
        }
    }
    return 1;
}
