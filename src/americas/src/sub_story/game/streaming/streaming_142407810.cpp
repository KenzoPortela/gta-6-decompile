#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142407810.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/streaming/streaming_142407cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461d7020 *sub_142407810(void *a1, uint32_t a2)
{
    struct class_1461d7020 *v1;

    v1 = ((struct class_1461d7020 *)(((char *)(a1)) - 32));
    ((struct class_1461d7020 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
    }
    return v1;
}
