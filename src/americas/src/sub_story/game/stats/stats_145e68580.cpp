#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145e68580.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/weapons/weapons_144232740.h"
#include "americas/src/sub_story/game/task/ai_1445fed30.h"

struct class_146648590 *class_1466501f0::vf1()
{
    struct class_146648590 *v1;

    v1 = (struct class_146648590 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9540 *)((struct class_1465b9540 *)v1))->ctor(((struct class_146647ba0 *)(this)));
        sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)v1)) + 120)), 0.0f, 0.0f);
        v1->f0x90_64 = 0x3f800000;
        v1->f0x8c_f32 = f32_max_x86(0.0f, this->f0x98_f32);
        v1->vt = ((struct class_146648590_vtbl *)((void *)&g_146648590));
    }
    return v1;
}
