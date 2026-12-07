#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb4ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"

void class_1461fb860::vf16(struct s_140001550_33 *a2)
{
    uint32_t v1;
    void *v2;

    if (this->f0x35_8 == 1) {
        v1 = a2->f0x4_32;
        a2->f0x4_32 = v1 + 1;
        v2 = ((char *)((void *)a2)) + (uint64_t)v1 * 12;
        *(uint64_u *)(((char *)(v2)) + 8) = 0x1ced18c32deefadd;
        *(uint16_u *)(((char *)(v2)) + 16) = 7940;
    }
    return;
}
