#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415f720.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"

void sub_14415f720(uint64_t a1, struct s_14415f720_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = 0;
        do {
            sub_1406c3bc0((void *)a2 + v1);
            v1 = v1 + 8;
        } while (v1 != 16);
        a2->f0x10_32 = 0;
    }
    return;
}
