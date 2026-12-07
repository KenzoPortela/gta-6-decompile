#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cac40.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/script/script_14183e1b0.h"
#include "americas/src/sub_story/game/script/script_14183e310.h"
#include "americas/src/sub_story/game/script/script_14183e3f0.h"
#include "americas/src/sub_story/game/script/script_14183e570.h"

void class_146560830::sub_1457cac40()
{
    struct s_1457cac40_32 *v1;

    sub_140141810(((struct s_140141730_0 *)(this)));
    sub_14183e570(((struct s_1401468a0_33 *)(this->f0x480_64)), this);
    v1 = (struct s_1457cac40_32 *)this->f0x480_64;
    sub_14183e1b0(v1->f0x424_32, ((void *)(v1->f0x428_64)));
    this->sub_14183e3f0();
    sub_14183e310(this, ((struct s_140142f00_32 *)(this->f0x488_64))); return;
}
