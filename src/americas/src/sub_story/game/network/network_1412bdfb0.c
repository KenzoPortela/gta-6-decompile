#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412bdfb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1412bdfb0(struct s_1412bdfc0_0 *a1)
{
    if (a1 != NULL) {
        return sub_1412bdfc0(a1);
    }
    return 0;
}

int32_t sub_1412bdfc0(struct s_1412bdfc0_0 *a1)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 416;
    sub_140004b40(v1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0x10c_32 == 0 && a1->f0xec_8 != 1) {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0xed_8 == 1);
    }
    sub_144d9dab0(v1);
    return v2;
}
