#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143710b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_143710af0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464fc6b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143710b40_32 *v1;
    int64_t v2, v4;
    float v3;
    uint32_t v5, v6, v10;
    uint8_t v7;
    void *v8, *v9;
    uint64_t v11;

    v1 = (struct s_143710b40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144dd7540(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = this->f0x18_f32;
    if (!(v3 > 0.0f)) {
        v4 = v2;
    } else {
        v4 = (uint32_t)sub_144dc06c0(*(uint32_u *)(v2 + 2816));
        if ((float)v4 * 0.001f > v3) {
            return 0;
        }
    }
    v5 = *(uint32_u *)(v2 + 2768);
    v6 = this->f0x14_32;
    v7 = 1;
    if (v5 == v6) {
        return v7;
    }
    if (v5 != 0) {
        return 0;
    }
    v8 = *(ptr_u *)(v2 + 2752);
    if (((v8 == NULL) | (*(uint32_u *)(v2 + 2760) == -1)) != 0) {
        return 0;
    }
    v9 = ((char *)(v8)) + (uint64_t)(*(uint32_u *)(v2 + 2748) - 1) * 288;
    if (*(uint32_u *)(((char *)(v9)) + 256) == v6) {
        return v7;
    }
    v10 = *(uint32_u *)(((char *)(v9)) + 268);
    if (v10 != 0) {
        v11 = *(uint64_u *)(((char *)(v9)) + 272) + (uint64_t)(v10 - 1) * 112;
        if (*(uint32_u *)(v11 + 56) != -1 && *(uint32_u *)(v11 + 104) == v6) {
            return v7;
        }
    }
    return 0;
}
