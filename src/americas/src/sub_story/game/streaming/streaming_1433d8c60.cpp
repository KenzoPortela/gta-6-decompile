#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1433d8c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14043adf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4160.h"

struct class_1463ff360 *sub_1433d8c60(void)
{
    struct class_1463ff360 *v1;

    v1 = (struct class_1463ff360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1463ff360 *)(v1))->ctor_2();
    }
    return v1;
}
