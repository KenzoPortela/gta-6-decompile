#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145722840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145722790.h"

void sub_145722840(struct s_145722840_0 *a1, void *a2)
{
    void *v1;

    if ((a1->f0x2ea_8 & 2) == 0 && (int32_t)a1->f0x250_32 >= 1) {
        v1 = (void *)a1->f0x240_64;
        if (*(uint64_u *)v1 == (uint64_t)a2) {
            sub_145722790((void *)a1 + 576);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16); return;
        }
    }
    return;
}
