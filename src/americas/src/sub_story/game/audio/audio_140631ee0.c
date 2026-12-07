#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140631ee0.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140311260.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/peds/peds_145298ee0.h"
#include "americas/src/sub_story/game/peds/peds_145298ef0.h"
#include "americas/src/sub_story/game/scene/scene_14534eac0.h"

void sub_140631ee0(void *a1, struct s_140631ee0_1 *a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v5;
    struct s_140631ee0_32 *v3;
    struct s_140847700_0 *v4;

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1 + 1;
    do {
        v3 = (struct s_140631ee0_32 *)sub_145298ee0(a2);
        sub_140631f60(v3, *(uint64_u *)a3);
        v4 = (struct s_140847700_0 *)sub_145298ef0(a1, v3->f0x2c_8);
        if ((void *)v4 == a2) goto continue_b5;
        sub_1403112f0(a2, v3);
        if (v4 != NULL) {
            sub_140847700(v4, v3);
        }
    continue_b5:
        v5 = v2 - 1;
        v2 = v5;
    } while (v2 > 1);
    return;
}

void sub_140631f60(struct s_140631f60_0 *a1, uint64_t a2)
{
    if (a1->f0x2c_8 == 1) {
        if ((uint8_t)sub_14534eac0(a1->f0x30_64, a1->f0x38_16) != 0) {
            a1->f0x2c_8 = 2;
            a1->f0x40_64 = (uint64_t)sub_1423c9ba0;
            a1->f0x48_32 = 0;
            a1->f0x4c_16 = 1280;
            a1->f0x50_64 = (uint64_t)a1;
            a1->f0x58_64 = a2;
            sub_1450f6bb0((void *)a1 + 64); return;
        }
    }
    return;
}
