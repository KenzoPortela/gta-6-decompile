#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430a56a0.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"

void *sub_1430a56a0(struct s_1430a56a0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    if (a1->f0x488_8 != 1) {
        v2 = NULL;
    } else {
        v2 = (void *)a1 + 560;
        sub_1404c8fd0(a1->f0x280_64, 0x82d32a3c, a4, 0);
        sub_1404c8fd0(a1->f0x280_64, 0xad2b14ce, v1, 0);
        *(uint32_u *)a2 = a1->f0x480_32;
        *(uint32_u *)a3 = a1->f0x484_32;
    }
    return v2;
}
