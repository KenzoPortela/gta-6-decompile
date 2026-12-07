#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c4d30.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"

void *sub_1411c4d30(uint32_t a1)
{
    uint64_t v1, v5, v7;
    uint16_t v2;
    struct s_1411c4d30_32 *v3, *v6;
    uint32_t v4, v9;
    void *v8;

    v1 = sub_1414d9d20(a1);
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(uint16_u *)&g_147bd5a48;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_147bd5a40;
    v4 = *(uint32_u *)v1;
    v5 = v2;
    v6 = v3;
    do {
        v7 = v5 >> 1;
        v8 = (void *)v6 + (v7 << 6);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = (struct s_1411c4d30_32 *)(v9 < v4 ? (uint64_t)v8 + 64 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if (__builtin_expect(!!((uint64_t)v6 != (uint64_t)v3 + ((uint32_t)v2 << 6) && v6->f0x0_32 == v4 && v6->f0x3c_8 != 0), 0)) {
        return (void *)v6 + 8;
    }
    return NULL;
}
