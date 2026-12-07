#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e260.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce7e50.h"
#include "americas/src/sub_story/game/control/control_1417f8b10.h"
#include "americas/src/sub_story/game/control/control_141974120.h"

void sub_145a3e260(uint64_t a1, struct class_1463fecd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463fecd0 *)(a2))->ctor_2(); return;
}

struct class_1463fecd0 *class_1463fecd0::ctor_2()
{
    this->vt = ((struct class_1463fecd0_vtbl *)((void *)&g_1463fecd0));
    sub_140ce7fb0(((struct s_140ce7fb0_0 *)(((char *)((void *)this)) + 8)));
    this->f0x80_64 = 0xbf800000;
    return this;
}
