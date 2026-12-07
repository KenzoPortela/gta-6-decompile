#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01760.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"
#include "americas/src/sub_story/game/audio/audio_141d46870.h"
#include "americas/src/sub_story/game/scene/scene_145b4d9a0.h"

int32_t class_146627e80::vf7()
{
    uint64_t v1;

    sub_141d46870(this);
    v1 = sub_145b017c0(this);
    if ((uint32_t)v1 == 1) {
        sub_145b017a0(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), ((struct class_146627d10 *)(this)));
        v1 = (uint32_t)v1;
    }
    return v1;
}

void sub_145b017a0(struct class_146627820 *a1, struct class_146627d10 *a2)
{
    if (a2->f0x140_32 == 1) {
        sub_145b4d9b0(a1, a2);
    }
    sub_140bee370(); return;
}

int32_t sub_145b017c0(struct class_146627e80 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a1->f0x564_32 == 0) {
        v1 = 1;
    } else {
        v2 = 0;
        v1 = 1;
        do {
            v3 = (uint32_t)sub_140d2aee0(((struct class_1466264d0 *)(*(uint64_u *)(a1->f0x568_64 + (v2 << 3)))));
            if (v3 == 1) goto continue_b3;
            if (v3 != 0) {
                return 2;
            }
            v1 = v3;
        continue_b3:
            v2 = v2 + 1;
        } while (v2 < a1->f0x564_32);
    }
    return v1;
}
