#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145387f70.h"

void sub_145387f70(void *a1)
{
    uint64_t rdx;
    uint64_t v1;
    void *v2, *v3;
    uint8_t v4;

    v1 = 0;
    do {
        v2 = a1 + (v1 << 3);
        v3 = v2 + 6;
        v4 = *(uint8_t *)v3;
        if (__builtin_expect(!!((v4 & 4) != 0), 1)) {
            rdx = (rdx & 0xffffffffffffff00) | v4;
            goto continue_b2;
        }
        if (__builtin_expect(!!((v4 & 1) != 0), 0)) {
            rdx = (rdx & 0xffffffffffffff00) | (v4 & 0xfa);
        } else {
            *(uint32_u *)v2 = 0xffffffff;
            *(uint16_u *)(v2 + 4) = 0;
            rdx = (rdx & 0xffffffffffffff00) | ((v4 & 0xf8) | 4);
        }
        *(uint8_t *)v3 = rdx;
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 32);
    return;
}
