#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145310ee0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0a0.h"
#include "americas/src/sub_story/game/task/ai_145310f90.h"

int32_t sub_145310ee0(struct s_145310ee0_0 *a1, uint64_t a2)
{
    int32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct s_145310f90_1 *v6;

    if (a2 == -1) {
        return 0xffffffff;
    }
    v1 = a1->f0x9350_32;
    if (v1 < 1) {
        return 0xffffffff;
    }
    v2 = (void *)a1 + 848;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(*(uint64_u *)v2 + 16);
        if (v4 != (uint64_t)class_146661740__vf2) {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(v2)   == 0) goto continue_b6;
            v5 = *(ptr_u *)(v2 + 264);
            v6 = *(ptr_u *)(v2 + 272);
        } else {
            sub_144eae690(v2 + 208);
            v5 = *(ptr_u *)(v2 + 264);
            v6 = *(ptr_u *)(v2 + 272);
            if (((uint64_t)v5 | (uint64_t)v6) == 0) goto continue_b6;
        }
        if (sub_145310f90(v5, v6) == a2) {
            return v3;
        }
    continue_b6:
        v3 = v3 + 1;
        v2 = v2 + 288;
    } while ((uint64_t)v1 != v3);
    return 0xffffffff;
}
