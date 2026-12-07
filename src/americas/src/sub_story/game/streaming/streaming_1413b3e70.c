#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/peds/peds_140c38280.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"

void sub_1413b3e70(struct s_140c38280_0 *a1, uint32_t a2, struct s_1413b3e70_2 *a3)
{
    struct s_1413b3f10_0 *v1;
    uint64_t v2, v3;
    uint32_t local_124;
    uint8_t local_120[15];
    uint8_t local_111[249];

    local_124 = a2;
    v1 = (struct s_1413b3f10_0 *)sub_140c38280(a1, &local_124);
    if (v1 != NULL) {
        v2 = a3->f0xf8_64;
        if (v2 != 0) {
            ((fn_t)v2)((uint64_t)local_111 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)&local_111[225] = a3->f0xf0_64;
        *(uint64_u *)&local_111[233] = v2;
        *(uint64_u *)&local_111[241] = a3->f0x100_64;
        sub_1413b3f10(v1, local_120, 0, 0);
    }
    v3 = a3->f0x100_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
