#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ec90.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cc00.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5cce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588ecd0.h"

void sub_14588ec90(uint64_t a1, struct class_14638b080 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b080 *)(a2))->ctor(); return;
}

struct class_14638b080 *class_14638b080::ctor()
{
    ((struct class_14638afc0 *)((struct class_14638afc0 *)this))->ctor();
    this->vt = ((struct class_14638b080_vtbl *)((void *)&g_14638b080));
    this->f0x10_64 = 0x404000003f800000;
    return this;
}
