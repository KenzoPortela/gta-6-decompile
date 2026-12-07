#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446bba60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t sub_1446bba60(void *a1)
{
    struct s_1446bba60_32 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v1 = (struct s_1446bba60_32 *)sub_144dd7540(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)((void *)v1 + 1361) = *(uint8_t *)((void *)v1 + 1361) | 0x10;
        }
    }
    return (uint64_t)v1;
}
