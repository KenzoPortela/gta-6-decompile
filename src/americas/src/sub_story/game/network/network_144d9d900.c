#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d9d900.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7a860.h"

void sub_144d9d900(struct s_144d9d900_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v14;
    bool v9;
    uint64_t v11, v13;
    struct s_144d9d900_32 *v12;

    a1->f0x11_8 = 1;
    v1 = a1->f0x2c_32;
    v2 = a1->f0x30_32;
    for (; v1 != v2; v1 = a1->f0x2c_32, v2 = a1->f0x30_32) {
        v3 = a1->f0x28_32;
        v4 = v3 - 1;
        do {
            v5 = a1->f0x2c_32;
            v6 = v5 + 1;
            v7 = *(uint32_u *)(a1->f0x38_64 + ((uint64_t)(v5 & v4) << 2));
            if (v7 != v6) continue;
            v8 = atomic_cas32((uint64_t)&a1->f0x2c_32, v5, v6);
            v9 = v5 == v8;
            v10 = v9 ? (uint64_t)v5 : (uint64_t)v8;
            if (v5 != v8) continue;
            v11 = v10 & v4;
            v12 = *(ptr_u *)(a1->f0x40_64 + (v11 << 3));
            v13 = a1->f0x38_64 + (v11 << 2);
            v14 = atomic_xchg32(v13, v5 + v3);
            if ((uint8_t)(v12->f0x1c6_8 - 1) > 2) break;
            sub_140004330(v12, v14);
            break;
        } while (v6 <= v7);
    }
    return;
}
