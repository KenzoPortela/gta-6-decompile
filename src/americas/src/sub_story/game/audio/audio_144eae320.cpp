#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eae320.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_144eae420.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0a0.h"
#include "americas/src/sub_story/game/audio/audio_1451d88f0.h"

int32_t class_1463720d0::sub_144eae320(struct s_144eae320_1 *a2)
{
    int64_t v1;
    uint64_t v2, v3, v8;
    uint32_t v4;
    struct s_144eae320_32 *v5;
    int32_t v6;
    void *v7;
    uint128_t v9;
    uint128_t local_68;
    uint128_t local_58;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = (struct s_144eae320_32 *)a2->f0x0_64;
        if (v5 == NULL) {
            v6 = 96;
        } else {
            v6 = v5->f0x9000_32;
        }
        if (v1 >= v6) {
            return v4;
        }
        v7 = (void *)(v5 != NULL ? (uint64_t)v5 + v2 : a2->f0x8_64 + v3);
        v8 = *(uint64_u *)(*(uint64_u *)v7 + 16);
        if (v8 == (uint64_t)class_146661740__vf2) {
            sub_144eae690(((struct s_14013ca70_0 *)(((char *)(v7)) + 208)));
            if ((*(uint64_u *)(((char *)(v7)) + 264) | *(uint64_u *)(((char *)(v7)) + 272)) == 0) goto continue_b3;
        } else if (v8 != (uint64_t)class_146661690__vf2) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v8))(v7)   == 0) goto continue_b3;
        } else if ((*(uint8_t *)(((char *)(v7)) + 84) & 1) == 0) goto continue_b3;
        v9 = this->f0x8_64;
        local_68 = *(uint64_u *)(((char *)(v7)) + 64);
        local_58 = v9;
        v4 = v4 + (uint8_t)sub_144eae420(&local_58, &local_68);
    continue_b3:
        v1 = v1 + 1;
        v2 = v2 + 288;
        v3 = v3 + 272;
    }
}
