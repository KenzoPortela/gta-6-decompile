#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14379fe40.h"
#include "americas/src/sub_story/game/frontend/frontend_14129b5b0.h"

void class_146506310::vf7()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 7)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}
