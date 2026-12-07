#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14442a630.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14442a5c0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"

int32_t class_146601af0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14442a630_32 *v1;
    void *v2;
    struct s_14442a630_34 *v3;
    struct s_14442a630_35 *v4;
    struct s_144e7e150_0 *v5;
    uint32_t v6, v7;
    uint64_t v8;

    v1 = (struct s_14442a630_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v2 = (void *)sub_145009180(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14442a630_34 *)VCALL(v2, 8)(v2);
    if (v3 != NULL) {
        v4 = (struct s_14442a630_35 *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = (struct s_144e7e150_0 *)sub_144ddb100(3);
            v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            v7 = v4->f0x8_32 * 9;
            v8 = sub_144e7e150(v5, ((v7 >> 11) ^ v7) * 0x8001, 11, 1);
            if (v8 == 0 || *(uint32_u *)v8 == 0) {
                return v6;
            }
        }
    }
    return 0;
}
