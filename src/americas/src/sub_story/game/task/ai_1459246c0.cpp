#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459246c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140215f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1350.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *class_1466bde30::vf138()
{
    struct s_1459246c0_32 *v1;
    struct s_1459246c0_33 *v2;
    uint32_t v3, v5;
    struct s_145924730_0 *v4;
    void *v6;

    v1 = (struct s_1459246c0_32 *)this->f0x10_64;
    v2 = (struct s_1459246c0_33 *)sub_14198efc0(this->f0x1f0_32);
    v3 = v1->f0x9c_32;
    v4 = (struct s_145924730_0 *)sub_144db7a10(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_145924730(v4);
        v5 = v1->f0x9c_32;
    }
    v6 = (void *)sub_144dc4490(v5);
    if (v2 == NULL || v6 == NULL) {
        return v6;
    }
    return ((void *)(sub_144dc4620(((struct s_140005030_32 *)(((char *)(v6)) + 0x3c04)), v2->f0x9c_32)));
}

void sub_145924730(struct s_145924730_0 *a1)
{
    a1->f0x3e8_32 = a1->f0x3e8_32 | 0x1ffff;
    a1->f0x3ec_32 = 0x3f800000;
    return;
}
