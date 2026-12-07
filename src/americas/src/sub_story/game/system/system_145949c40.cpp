#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145949c40.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46400.h"

void class_14631a710::vf4(uint64_t a2)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4;
    uint32_t local_2c;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 == NULL) goto continue_b5;
        local_2c = 0xcbf1c808;
        v6 = (void *)VCALL(v5, 1)(v5, &local_2c);
        if (v6 != NULL) {
            VCALL(v6, 1)(v6, a2);
        }
    continue_b5:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
