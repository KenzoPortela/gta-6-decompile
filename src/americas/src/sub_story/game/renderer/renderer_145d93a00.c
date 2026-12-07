#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d93a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14378d220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14650ecb0 *sub_145d93a00(void)
{
    struct class_14650ecb0 *v1;

    v1 = (struct class_14650ecb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14650ecb0;
    }
    return v1;
}
