#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d95e0.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"

int8_t sub_1456d95e0(struct s_1456d95e0_0 *a1, struct class_146188928 *a2)
{
    int64_t v1, v2, v4;
    bool v3;
    void *v5;
    uint32_t v6;

    v1 = a1->f0x228_64;
    while (v1 >= 4294967296) {
        v2 = atomic_cas64((uint64_t)&a1->f0x228_64, (uint64_t)v1, (uint64_t)(v1 + -4294967296));
        v3 = v1 == v2;
        v4 = v3 ? v1 : v2;
        if (v1 == v4) {
            v5 = (void *)a1 + 512;
            ((void (*)(FD_ANYARGS))sub_144e9b640)(v5, 0);
            v6 = a1->f0x21c_32;
            a1->f0x21c_32 = v6 + 1;
            if (v6 == 31) {
                a1->f0x21c_32 = 0;
            }
            a2->f0x8_64 = *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x21c_32 << 4) + 8);
            a1->f0x220_32 = a1->f0x220_32 - 1;
            sub_144e9b630(v5);
            break;
        }
        v1 = v4;
    }
    return v1 > 4294967295;
}
