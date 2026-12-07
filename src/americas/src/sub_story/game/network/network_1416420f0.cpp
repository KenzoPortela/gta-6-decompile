#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416420f0.h"
#include "americas/src/sub_story/game/script/script_14080e220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a0740 *class_1465a0740::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

void class_1465a0740::dtor()
{
    uint16_t v1, v3;
    uint64_t v2, v4, v5;

    this->vt = ((struct class_1465a0740_vtbl *)((void *)&g_1465a0740));
    v1 = this->f0xa0_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(uint64_u *)(this->f0x98_64 + (v2 << 3));
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 1);
                v3 = this->f0xa0_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = this->f0x98_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0;
    return;
}
