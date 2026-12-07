#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144484920.h"
#include "americas/src/sub_story/game/network/network_141d40120.h"

int8_t sub_144484920(uint32_t a1, struct s_144484920_1 *a2)
{
    uint64_t v1, v4;
    int32_t v2;
    int64_t v3;

    v1 = sub_141d40120(a1);
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = *(uint32_u *)(v1 + 112);
    a2->f0x2c_32 = v2;
    if (v2 >= 1) {
        v3 = 0;
        do {
            v4 = v3 << 2;
            *(uint32_u *)((void *)a2 + v4 + 12) = *(uint32_u *)(v1 + v4 + 80);
            v3 = v3 + 1;
        } while (v3 < (int32_t)a2->f0x2c_32);
    }
    a2->f0x8_32 = *(uint32_u *)(v1 + 72);
    return v1 != 0;
}
