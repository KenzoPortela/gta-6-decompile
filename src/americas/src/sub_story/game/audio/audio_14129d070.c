#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14129d070.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_145c9b120.h"

int8_t sub_14129d070(void *a1, void *a2, struct s_140787a70_0 *a3, struct s_14129d070_3 *a4, uint32_t a5)
{
    bool v1;
    uint32_t v2;
    int32_t v3;
    void *v4;
    uint64_t v5, v6;
    uint8_t local_40[8];

    v1 = *(uint64_u *)a1 != *(uint64_u *)a2;
    if (!v1) {
        return v1;
    }
    v2 = a5;
    if (v2 != 0) {
        v3 = a4->f0xd0_32;
        v4 = (void *)a4 + 16;
        a4->f0xd0_32 = v3 + 1;
        *(uint32_u *)((void *)a4 + ((int64_t)v3 << 2) + 16) = v2;
        v5 = (int32_t)a4->f0xd0_32;
        a4->f0x0_64 = (uint64_t)v4;
        a4->f0x8_64 = v5;
    } else {
        v5 = a4->f0x8_64;
        v4 = (void *)a4->f0x0_64;
    }
    sub_1403877d0(local_40, v4, v5);
    if (v5 != 0) {
        v6 = (int64_t)(int32_t)a4->f0xd0_32 - 1;
        a4->f0xd0_32 = v6;
        a4->f0x0_64 = (uint64_t)a4 + 16;
        a4->f0x8_64 = v6;
    }
    sub_145c9b120(a1, *(uint64_u *)a2, a3, local_40);
    return v1;
}
