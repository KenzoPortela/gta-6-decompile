#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f4df0.h"
#include "americas/src/sub_story/game/system/system_140517bd0.h"
#include "americas/src/sub_story/game/peds/peds_145297a00.h"

void class_1463d75f0::vf4()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint64_t)v1 << 1;
        v4 = 0;
        do {
            v5 = (void *)sub_145297a90(*(uint16_u *)(((char *)(v2)) + v4));
            VCALL(v5, 4)(v5);
            v4 = v4 + 2;
        } while (v3 != v4);
    }
    return;
}
