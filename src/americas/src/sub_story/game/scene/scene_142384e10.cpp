#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142384e10.h"
#include "americas/src/sub_story/game/scene/scene_142382bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461c18f0 *sub_142384e10(void *a1, uint32_t a2)
{
    struct class_1461c18f0 *v1;

    v1 = ((struct class_1461c18f0 *)(((char *)(a1)) - 8));
    ((struct class_1461c18f0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 104);
    }
    return v1;
}
