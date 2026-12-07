#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457c18d0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void *sub_1457c18d0(uint32_t a1)
{
    struct s_1457c18d0_32 *v1;
    struct s_1457c18d0_33 *v2;

    v1 = (struct s_1457c18d0_32 *)sub_1451cada0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1457c18d0_33 *)sub_140b26a60(v1->f0x1420_64, v1->f0x14c0_32);
    if (v2 == NULL) {
        return NULL;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2)   == 1) {
        return (void *)v2;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 8))(v2)   == 9) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 28))(v2)   == 1 && v2->f0x78_32 != 0) {
            return (void *)v2->f0x40_64;
        }
    }
    return NULL;
}
