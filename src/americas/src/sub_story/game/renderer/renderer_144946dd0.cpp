#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144946dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_144946210.h"
#include "americas/src/sub_story/game/renderer/renderer_144946d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a22d0 *class_1466a22d0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a22d0_vtbl *)((void *)&g_1466a22f0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 32)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
