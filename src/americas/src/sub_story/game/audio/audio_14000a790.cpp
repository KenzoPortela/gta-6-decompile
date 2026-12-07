#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000a790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a670.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_1466cd530::vf4()
{
    void *v1, *v2;

    if ((this->f0x75_8 & 0x40) == 0) {
        v1 = (void *)sub_144dc4490(*(uint32_u *)(this->f0x8_64 + 156));
        sub_14000a810(this, v1);
        sub_144dc44e0(this, v1);
        sub_144dc22c0(this);
        if (v1 != NULL) {
            v2 = ((char *)(v1)) + 0x3d38;
            sub_14000a670(v2, 11, 5);
            sub_14000a670(v2, 10, 5); return;
        }
    }
    return;
}

void sub_14000a810(struct class_1466cd530 *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_14000a810_32 *v2;

    v1 = a1->f0x3c_32;
    v2 = (struct s_14000a810_32 *)sub_1450fb340(v1);
    if (v2 != NULL) {
        if (a2 == NULL) {
            v3 = v1;
        } else {
            sub_144dc4620(((struct s_140005030_32 *)(((char *)(a2)) + 0x3c04)), v2->f0x9c_32);
            v3 = a1->f0x3c_32;
        }
        a1->f0x3c_32 = v3 | 0x1ffff;
    }
    return;
}
