#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14144ed80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/audio/audio_140ae3280.h"
#include "americas/src/sub_story/game/task/ai_141279be0.h"
#include "americas/src/sub_story/game/frontend/frontend_14144ee00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"

uint64_t class_14637cc70::vf40(struct s_140001440_32 *a2)
{
    struct s_141279be0_0 *v1;
    uint64_t v2;

    sub_14144ee00(((struct class_14637e0e0 *)(this)));
    v1 = (struct s_141279be0_0 *)sub_144fbbe70(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141279be0_0 *)sub_141279be0(v1, 1);
    v2 = this->f0xe8_64;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141279be0_0 *)sub_140686700(v2);
    if (v1 != NULL) {
        v1 = (struct s_141279be0_0 *)sub_1454aa3e0(*(uint32_u *)(((char *)((void *)v1)) + 44));
        if (v1 != NULL) {
            v1 = (struct s_141279be0_0 *)sub_144fbbe70(*(uint32_u *)(((char *)((void *)v1)) + 156));
            if (v1 != NULL) {
                return sub_141279be0(v1, 1);
            }
        }
    }
    return (uint64_t)v1;
}
