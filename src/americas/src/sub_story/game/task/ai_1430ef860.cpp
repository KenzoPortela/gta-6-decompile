#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1430ef860.h"
#include "americas/src/sub_story/game/renderer/renderer_14019bc20.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/script/script_141003c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463cc780 *class_1463cc780::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463cc780_vtbl *)((void *)&g_1463cc780));
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 32)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
