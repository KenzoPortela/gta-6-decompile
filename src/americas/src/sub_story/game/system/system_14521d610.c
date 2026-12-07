#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14521d610.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/scene/scene_14542c530.h"
#include "americas/src/sub_story/game/audio/audio_145f09fd0.h"
#include "americas/src/sub_story/game/audio/audio_145f0a010.h"

void sub_14521d610(struct s_14521d610_0 *a1, struct s_14521d610_1 *a2)
{
    void *v1, *v7;
    uint64_t v2, v3, v4, v6;
    uint32_t v5;

    if (a1 == NULL) {
        return;
    }
    do {
        v1 = (void *)a2->f0x0_64;
        v2 = a2->f0x8_64;
        if (v1 == NULL) {
            v3 = ((fn_t)v2)();
        } else {
            if (v2 == (uint64_t)sub_145f09fd0) {
                v4 = *(uint64_u *)(a1->f0x0_64 + 120);
                if (v4 == (uint64_t)sub_14503f490) goto continue_b11;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v4))(a1)   == 0) goto continue_b11;
                v5 = *(uint32_u *)(VCALL(a1, 16)(a1)   + 96);
                v6 = sub_14542c530(v5);
                v7 = *(ptr_u *)v1;
                *(uint32_u *)v7 = *(uint32_u *)v7 | (uint32_t)v6;
                goto continue_b11;
            }
            if (v2 == (uint64_t)sub_145f0a010) {
                if (*(uint32_u *)(VCALL(a1, 16)(a1)   + 96) != 9) goto continue_b11;
                *(uint8_t *)*(uint64_u *)v1 = a1->f0x60_8 != 3;
                break;
            }
            v3 = ((fn_t)v2)(v1, a1);
        }
        if ((uint8_t)v3 == 1) break;
    continue_b11:
        a1 = (struct s_14521d610_0 *)a1->f0x38_64;
    } while (a1 != NULL);
    return;
}
