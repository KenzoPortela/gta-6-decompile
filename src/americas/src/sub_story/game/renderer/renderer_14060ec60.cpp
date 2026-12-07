#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14060ec60.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_1420a6230.h"
#include "americas/src/sub_story/game/scene/scene_145098940.h"

void class_146567010::sub_14060ec60()
{
    if ((this->f0x752_8 & 1) != 0) {
        this->sub_14060ec70(); return;
    }
    return;
}

void class_146567010::sub_14060ec70()
{
    sub_145098940(((struct class_146186300 *)(this)));
    this->sub_1420a6230(2);
    this->f0x752_8 = 0;
    return;
}
