#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141424e60.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"

void class_1465bf060::vf9()
{
    sub_141424e90(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_141424e90(struct class_1465bf060 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    v1 = a1->f0x58_64;
    if (v1 != 0) {
        v2 = a1->f0x64_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x68_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(((char *)(v3)) + v5);
                VCALL(v6, 3)(v6, v1);
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    }
    a1->f0x30_32 = 1;
    return;
}
