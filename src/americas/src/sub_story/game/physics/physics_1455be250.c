#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455be250.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

uint64_t sub_1455be250(uint64_t a1, struct s_1455be250_1 *a2)
{
    struct s_1455be250_32 *v1;

    v1 = (struct s_1455be250_32 *)a2->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x8_64;
}
