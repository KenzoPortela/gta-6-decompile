#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a767f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/network/network_1458175d0.h"

int32_t sub_141a767f0(struct s_141a767f0_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_141a76840_0 *v2;

    v1 = a1->f0x30_8;
    if (v1 != 4) {
        if (__builtin_expect(!!(v1 == 2), 1)) {
            return sub_1458175d0(a1, a2);
        }
    } else {
        v2 = (struct s_141a76840_0 *)sub_14536abf0(a1->f0x9c_32);
        if (v2 != NULL) {
            return sub_141a76840(v2, a2);
        }
    }
    return 0;
}

int8_t sub_141a76840(struct s_141a76840_0 *a1, void *a2)
{
    uint8_t v1;
    uint64_t v2;

    *(uint32_u *)a2 = 0x7f7fffff;
    v1 = 1;
    v2 = a1->f0x20_64;
    if (!((v2 >> 45) & 1)) {
        if (((uint32_t)v2 & 0x8003) != 3) {
            v1 = 0;
        } else {
            *(uint32_u *)a2 = a1->f0x2b4_32;
        }
    }
    return v1;
}
