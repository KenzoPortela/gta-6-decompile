#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b1c7f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1454952f0.h"

void sub_143b1c7f0(uint64_t a1, struct s_143b1c7f0_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct class_14652a450 *v3;
    uint64_t v4, v5, v6;

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x24_32;
    if (v2 != 0) {
        v3 = ((struct class_14652a450 *)(((char *)(v1)) + 16));
        v4 = (uint64_t)v2 * 240;
        do {
            ((struct class_14652a450 *)(v3))->dtor();
            v3 = ((struct class_14652a450 *)(((char *)((void *)v3)) + 240));
            v4 = v4 - 240;
        } while (v4 != 0);
        v1 = (void *)a2->f0x28_64;
    }
    a2->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    a2->f0x14_32 = 0;
    v5 = a2->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v6 = a2->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
