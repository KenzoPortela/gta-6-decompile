#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14182a9e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

int32_t sub_14182a9e0(struct s_14182a9e0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    uint64_t v2, v5, v6;
    void *v4;
    struct s_14182a9e0_33 *v7;

    if (a1->f0x34_32 != 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return v1;
    }
    v3 = a1->f0xc4_32;
    if (v3 == 0) {
        return v1;
    }
    v4 = (void *)a1->f0xc8_64;
    v5 = (uint64_t)v3 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(*(uint64_u *)(v4 + v6) + 248);
        if (v7 != NULL) {
            if (sub_144de6230(v7->f0x9c_32) == v2) {
                return 0;
            }
        }
        v6 = v6 + 8;
    } while (v5 != v6);
    return v1;
}
