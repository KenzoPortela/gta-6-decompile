#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456cf140.h"
#include "americas/src/sub_story/game/peds/peds_14032f010.h"

void *sub_1456cf140(uint32_t a1, struct s_1456cf140_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        a2 = NULL;
        return (void *)a2;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 5);
    do {
        if (a2->f0x0_32 == a3 && a2->f0x20_8 == a4) {
            return (void *)a2;
        }
        a2 = (void *)a2 + 36;
        v2 = v2 - 36;
    } while (v2 != 0);
    a2 = NULL;
    return (void *)a2;
}
