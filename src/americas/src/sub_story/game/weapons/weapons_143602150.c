#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143602150.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

int8_t sub_143602150(struct s_143602150_0 *a1, struct s_143602150_1 *a2)
{
    struct s_143602150_32 *v1, *v3;
    void *v2;
    uint32_t v4;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, 0x919ed64a)   == 0) {
        return 0;
    }
    v1 = (struct s_143602150_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0xf11195d7)   == 0) {
        return 0;
    }
    v2 = (void *)a2->f0x8_64;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2, *(uint64_u *)(a1->f0x0_64 + 32))   != 0) {
        v3 = (struct s_143602150_32 *)a2->f0x10_64;
        if (v3 != NULL) {
            v4 = v3->f0x8_32;
            if (v4 != 0) {
                *(uint32_u *)a1->f0x8_64 = v4;
                return 1;
            }
        }
    }
    return 0;
}
