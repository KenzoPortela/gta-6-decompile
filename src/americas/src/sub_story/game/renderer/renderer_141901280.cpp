#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141901280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141826200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_146706290 *class_146706290::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void class_146706290::dtor()
{
    struct s_1450cb0e0_0 *v1;

    this->vt = ((struct class_146706290_vtbl *)((void *)&g_146706290));
    v1 = (struct s_1450cb0e0_0 *)this->f0xa0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 160);
    }
    this->f0xa0_64 = 0;
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
