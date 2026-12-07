#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14546e510.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"

void class_146674da0::vf2(uint128_t a2)
{
    uint64_t v1;
    int64_t v2;
    void *v3;

    if (__builtin_expect(!!((int32_t)this->f0x1c_32 < 1), 1)) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(this->f0x20_64 + v1);
        if (*(uint8_t *)(((char *)(v3)) + 20) != 1) goto continue_b3;
        if ((uint8_t)sub_140b0d1e0(((struct s_140b0d1e0_0 *)(v3)), a2) != 0) {
            *(uint8_t *)(this->f0x20_64 + v1 + 20) = 0;
        }
    continue_b3:
        v2 = v2 + 1;
        v1 = v1 + 96;
    } while (v2 < (int32_t)this->f0x1c_32);
    return;
}
