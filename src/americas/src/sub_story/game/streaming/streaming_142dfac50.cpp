#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfac50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/frontend/frontend_142ddc720.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"

int32_t class_14637e0e0::vf57()
{
    uint32_t v1, v4, v5, v7, v8;
    void *v2;
    uint64_t v3, v9;
    struct s_142dfac50_32 *v6;

    sub_142ddc760(this);
    v1 = this->f0xe4_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)this)) + 232;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)v2;
        if (v5 == 0x1ffff) goto continue_b7;
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b7;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b7;
        v9 = v6->f0x0_64;
        if (v9 != 0) {
            sub_1436d7260(((struct s_142ee00f0_0 *)(*(uint64_u *)&g_14a9b3e18)), 2, v9 + v7 * v6->f0x8_32);
            v4 = this->f0xe4_32;
        }
    continue_b7:
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 40;
    } while (v3 < v4);
    return v4;
}
