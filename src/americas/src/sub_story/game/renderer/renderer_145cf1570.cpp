#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1570.h"
#include "americas/src/sub_story/game/system/system_140885e10.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417065c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ba9c60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633dcc0 *sub_145cf1570(void)
{
    struct class_14633dcc0 *v1;

    v1 = (struct class_14633dcc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633bf90 *)((struct class_14633bf90 *)v1))->ctor();
        v1->vt = ((struct class_14633dcc0_vtbl *)((void *)&g_14633dcc0));
    }
    return v1;
}
