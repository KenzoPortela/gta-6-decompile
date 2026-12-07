#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d56b20.h"

int8_t sub_140d56b20(struct s_140d56b20_0 *a1, struct s_140d56b20_1 *a2)
{
    uint32_t v1, v2;
    bool v3;

    v1 = a2->f0x6c_32;
    v2 = a1->f0x6c_32;
    v3 = v2 < v1;
    if (v2 == v1) {
        return (int32_t)a1->f0x68_32 < (int32_t)a2->f0x68_32;
    }
    return v3;
}
