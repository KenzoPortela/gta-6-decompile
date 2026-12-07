#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d20c40.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293f10.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ace20 *sub_145d20c40(void)
{
    struct class_1463ace20 *v1;

    v1 = (struct class_1463ace20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)v1))->ctor();
        v1->vt = ((struct class_1463ace20_vtbl *)((void *)&g_1463ace20));
        v1->f0x10_64 = 0;
    }
    return v1;
}
