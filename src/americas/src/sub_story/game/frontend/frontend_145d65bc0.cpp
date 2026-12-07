#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d65bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb950.h"

uint64_t class_1464772a0::vf4()
{
    struct s_145d65bc0_32 *v1;
    uint16_t v2;

    v1 = (struct s_145d65bc0_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!(this->f0x18_8 == 0), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145d65bc0_32 *)sub_144fdf400(v1->f0x9c_32);
    if (v1 != NULL) {
        if ((*(uint16_u *)(((char *)((void *)v1)) + 20) >> 8) & 1) {
            this->f0x18_8 = 0;
        } else {
            v2 = atomic_or16((uint64_t)v1 + 20, 256);
        }
    }
    return (uint64_t)v1;
}
