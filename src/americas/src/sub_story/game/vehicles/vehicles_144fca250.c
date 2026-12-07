#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"

void *sub_144fca250(struct s_144fca250_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x910_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   != 0) {
            return (void *)a1->f0x910_64;
        }
    }
    return NULL;
}
