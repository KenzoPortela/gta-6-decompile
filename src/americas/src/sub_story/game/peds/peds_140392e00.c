#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140392e00.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

void *sub_140392e00(void *a1, struct s_140392e00_1 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x8_32;
    }
    *(uint32_u *)a1 = v1;
    return a1;
}
