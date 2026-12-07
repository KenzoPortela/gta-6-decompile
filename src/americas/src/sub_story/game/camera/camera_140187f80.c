#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_140188070.h"
#include "americas/src/sub_story/game/renderer/renderer_140311260.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/animation/animation_140be4b50.h"
#include "americas/src/sub_story/game/animation/animation_14503f4a0.h"

void sub_140187f80(void *a1, struct s_140187f80_1 *a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v5;
    struct s_140187f80_32 *v3;
    struct s_140847700_0 *v4;

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (v1 < 2 ? v1 : 2) + 1;
    do {
        v3 = (struct s_140187f80_32 *)sub_140188010(a2);
        sub_140188020(v3, *(uint32_u *)(*(uint64_u *)a3 + 8));
        v4 = (struct s_140847700_0 *)sub_140188070(a1, v3->f0x2c_8);
        if ((void *)v4 == a2) goto continue_b3;
        sub_1403112f0(a2, v3);
        if (v4 != NULL) {
            sub_140847700(v4, v3);
        }
    continue_b3:
        v5 = v2 - 1;
        v2 = v5;
    } while (v2 > 1);
    return;
}

struct s_140188010_16 *sub_140188010(void *a1)
{
    struct s_140188010_16 *v1;

    v1 = *(ptr_u *)a1;
    *(uint64_u *)a1 = v1->f0x18_64;
    return v1;
}

void sub_140188020(struct s_140188020_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_14503f4a0(a2, a1->f0x28_32) != 0) {
        sub_140be4c40(a1, __noarg, __noarg, __noarg);
        a1->f0x2c_8 = 4;
    }
    return;
}
