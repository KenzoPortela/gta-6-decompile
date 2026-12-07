#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe5ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"

int32_t sub_141fe5ad0(struct s_141fe5ad0_0 *a1, struct s_141fe5ad0_1 *a2, struct s_141fe5ad0_2 *a3, uint32_t a4)
{
    uint64_t rsi;
    uint32_t v1, v8;
    struct s_141fe5ad0_32 *v2, *v3;
    struct s_141fe5ad0_33 *v4;
    struct s_141fe5ad0_34 *v5, *v6;
    void *v7;
    bool v9;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2->f0x14_8 != 1) {
        return v1;
    }
    v2 = (struct s_141fe5ad0_32 *)a2->f0x28_64;
    if (v2 == NULL || a1->f0x0_64 == 0 || a1->f0x8_64 == 0) {
        return v1;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2)   != 0xe68a4a98) {
        return v1;
    }
    v3 = (struct s_141fe5ad0_32 *)a2->f0x28_64;
    v4 = (struct s_141fe5ad0_33 *)sub_1408f8440(a1, a3);
    if (v4->f0x38_32 != *(uint32_u *)&g_1498f78f0 || v4->f0x18_64 != *(uint64_u *)&g_1498f78d0 || v4->f0x10_64 != *(uint64_u *)&g_1498f78c8 || v4->f0x3c_32 != *(uint32_u *)&g_1498f78f4) {
        v5 = (struct s_141fe5ad0_34 *)v4->f0x48_64;
        if (v5 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5)   != 0xe68a4a98) {
                return v1;
            }
            v6 = (struct s_141fe5ad0_34 *)v4->f0x48_64;
            goto L_b13;
        }
    }
    v7 = (void *)sub_145416470(*(uint64_u *)(a3->f0x48_64 + 16), (void *)a2 + 24);
    if (v7 == NULL) {
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x4dd307d3)   == 0) {
        return v1;
    }
    v6 = (struct s_141fe5ad0_34 *)VCALL(v7, 7)(v7);
L_b13:
    if (v6 == NULL) {
        return v1;
    }
    v8 = v6->f0x14_32;
    v9 = v3->f0x14_32 == v8;
    if ((((uint8_t)a4 ^ 1) | v9) != 0) {
        if (v9) {
            return v1;
        }
    } else {
        v3->f0x14_32 = v8;
    }
    return 0;
}
