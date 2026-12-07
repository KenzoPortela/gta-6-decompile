#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14554cb10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc7b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14554cb10(struct s_14554cb10_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v6, *v7, *v14;
    uint32_t v2, v3, v12;
    uint64_t v5, v8, v9, v10, v11, v13;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    if (__builtin_expect(!!(a2 < 257), 0)) {
        v4 = (void *)a1 + 16;
        v5 = v3 << 3;
    } else {
        v5 = (uint64_t)v3 << 3;
        v4 = (void *)sub_144d9c140(8, v5);
    }
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    memset(v4, 0, v5);
    if (v2 == 0) {
        if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0), 1)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v6 = v1 + ((uint64_t)v2 << 3);
    v7 = v1;
    do {
        v8 = *(uint64_u *)v7;
        if (v8 == 0) goto continue_14554cbd8;
        v9 = a1->f0x8_64;
        v10 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
        v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
        v12 = a1->f0x0_32 - 1;
        v13 = ((uint32_t)(v11 >> 33) ^ (uint32_t)v11) & v12;
        if (__builtin_expect(!!(*(uint64_u *)(v9 + (v13 << 3)) != 0), 0)) {
            v14 = (void *)(v9 + 8);
            for (;;) {
                v13 = (uint32_t)(((uint64_t)v14 + (v13 << 3) - v9) >> 3) & v12;
                if (*(uint64_u *)(v9 + (v13 << 3)) == 0) break;
            }
        }
        *(uint64_u *)(v9 + (v13 << 3)) = v8;
        *(uint64_u *)v7 = 0;
    continue_14554cbd8:
        v7 = v7 + 8;
    } while (v7 != v6);
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
