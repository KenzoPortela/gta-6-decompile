#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9ab20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"
#include "americas/src/sub_story/game/renderer/renderer_143b99d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146530ad0 *sub_143b9ab20(struct class_146530ad0 *a1, uint32_t a2)
{
    ((struct class_146530ad0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}
