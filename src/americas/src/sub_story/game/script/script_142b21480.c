#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b21480.h"
#include "americas/src/sub_story/game/script/script_142acfcb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b21480(void *a1)
{
    struct s_142b21480_32 *v1;

    v1 = *(ptr_u *)a1;
    sub_142b214b0(v1->f0x0_64);
    if (v1->f0x88_8 == 1) {
        v1->f0x88_8 = 0;
    }
    return;
}

void sub_142b214b0(struct s_142b214b0_0 *a1)
{
    uint16_t v1;
    void *v2;
    struct s_142acfcb0_0 *v3;
    uint64_t v4;

    v1 = a1->f0xa2_16;
    v2 = (void *)a1->f0x98_64;
    if (v1 != 0) {
        v3 = v2 + 8;
        v4 = (uint64_t)((uint32_t)v1 << 4) * 9;
        do {
            sub_142acfcb0(v3);
            v3 = (void *)v3 + 144;
            v4 = v4 - 144;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    a1->f0x90_8 = 1;
    return;
}
