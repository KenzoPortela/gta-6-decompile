#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1440af510.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/network/network_141dfd250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a3d10 *class_1465a3d10::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1465a3d10;
    sub_1403c9020((void *)this + 888);
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 80);
    }
    return this;
}
