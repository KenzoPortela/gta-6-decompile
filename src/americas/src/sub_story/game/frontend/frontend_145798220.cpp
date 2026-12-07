#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145798220.h"
#include "americas/src/sub_story/game/network/network_141912220.h"
#include "americas/src/sub_story/game/vfx/vfx_141af20b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647cdb0 *sub_145798220(struct class_14647cdb0 *a1, uint32_t a2)
{
    ((struct class_14647cdb0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}
