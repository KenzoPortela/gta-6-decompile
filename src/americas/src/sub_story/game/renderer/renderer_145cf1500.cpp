#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1500.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac9f60.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417065c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ba9c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633dcf0 *sub_145cf1500(void)
{
    struct class_14633dcf0 *v1;

    v1 = (struct class_14633dcf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633bf90 *)((struct class_14633bf90 *)v1))->ctor();
        v1->vt = ((struct class_14633dcf0_vtbl *)((void *)&g_14633dcf0));
    }
    return v1;
}
