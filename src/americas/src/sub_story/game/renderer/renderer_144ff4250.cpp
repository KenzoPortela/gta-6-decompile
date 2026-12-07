#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4250.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_140c3be70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4550.h"

void class_146681970::ctor_2()
{
    this->vt = ((struct class_146681970_vtbl *)((void *)&g_146681970));
    this->vf7();
    sub_144ff4280(((struct s_140c3be70_0 *)(((char *)((void *)this)) + 384))); return;
}

void sub_144ff4280(struct s_144ff4280_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 16)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    if (a1->f0x8_64 != 0) {
        sub_1408925f0(((char *)((void *)a1)) + 8);
        a1->f0x8_64 = 0;
    }
    return;
}
