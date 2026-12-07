#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a350.h"
#include "americas/src/sub_story/game/scene/scene_140fdd7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14117a350(struct s_14117a350_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v7, v8, v10;
    uint64_t v2, v6;
    void *v3, *v9;

    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 != a1->f0x28_32), 0)) {
        v2 = v1;
        v3 = (void *)a1->f0x30_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 3);
        v5 = a1->f0x2c_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x30_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x30_64 = (uint64_t)v3;
        a1->f0x28_32 = v4;
        v2 = a1->f0x2c_32;
    }
    v7 = v2 + 1;
    a1->f0x2c_32 = v7;
    if (v3 == NULL) {
        v8 = v7;
    } else {
        v9 = v3 + ((uint64_t)(uint32_t)v2 << 3);
        *(uint32_u *)v9 = a2;
        *(uint8_t *)(v9 + 4) = 0;
        *(uint8_t *)(v9 + 5) = a3 ^ 1;
        v8 = a1->f0x2c_32;
    }
    v10 = a1->f0x54_32;
    a1->f0x54_32 = v10 > v8 ? v10 : v8;
    return;
}
