#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14467ad30.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"

void *sub_14467ad30(void *a1)
{
    void *v1;

    v1 = (void *)sub_140d01e10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        *(uint8_t *)(v1 + 0x5ddf) = 1;
        *(uint8_t *)(v1 + 0x5ddb) = 0;
    }
    return v1;
}
