#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1428381c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

int8_t sub_1428381c0(struct s_1450718c0_0 *a1, uint32_t a2)
{
    struct s_1428381c0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1428381c0_32 *)sub_1450718b0(a1, 1);
    if ((a2 & 0xfffffffd) != 1) {
        if (((v1 == NULL) | (a2 != 5)) == 0) {
            v2 = 1;
            v3 = sub_144db6ef0(v1->f0x28c_32);
            return (uint32_t)v3 == v2;
        }
    } else if (v1 != NULL) {
        v2 = a2;
        v3 = sub_144db6ef0(v1->f0x28c_32);
        return (uint32_t)v3 == v2;
    }
    return 0;
}
