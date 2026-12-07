#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1456edbd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

struct s_1456edbd0_16 *sub_1456edbd0(void *a1, struct s_1456edbd0_1 *a2)
{
    struct s_1456edbd0_16 *v1;

    v1 = (struct s_1456edbd0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x190_64 = *(uint64_u *)a1;
    }
    return v1;
}
