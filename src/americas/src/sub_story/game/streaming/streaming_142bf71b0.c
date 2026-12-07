#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf71b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8c030.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/physics/physics_141fcce50.h"

void sub_142bf71b0(void *a1)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_142bf71b0_32 *v3;
    void *v6, *v7, *v8;

    v1 = *(uint64_u *)&g_1498f6af0 + (uint64_t)*(uint32_u *)a1 * 288;
    v2 = *(uint32_u *)(v1 + 104);
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = (void *)(v1 + 112);
        v8 = v6 + v4 * v3->f0x8_32;
        *(uint64_u *)v7 = 0xffffffff0001ffff;
        *(uint32_u *)(v1 + 120) = 0;
        if ((uint8_t)sub_140d61170(v8, *(uint32_u *)(v1 + 272), v7) != 0) {
            if (sub_140b961d0(*(uint32_u *)v7) != 0) {
                sub_141fcce50(v7); return;
            }
        }
    }
    return;
}
