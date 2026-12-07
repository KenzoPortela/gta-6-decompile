#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d5150.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"

int8_t sub_1455d5150(struct s_1455d5150_0 *a1, struct s_1455d5150_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    bool v4;

    if (__builtin_expect(!!(a2->f0x13_8 <= 1), 1)) {
        return 0;
    }
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 - 1;
        v3 = 0;
        for (;;) {
            v4 = *(uint64_u *)((void *)a1 + (v3 << 3) + 0x16128) == (uint64_t)a2;
            if (((v2 == v3) | v4) != 1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
        return v4;
    }
    return 0;
}
