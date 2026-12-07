#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14442e0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401640b0.h"

int8_t class_1465fcb70::vf6()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 == NULL) goto continue_b4;
        v6 = VCALL(v5, 6)(v5);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    continue_b4:
        v4 = v4 + 8;
    } while (v3 != v4);
    return 0;
}
