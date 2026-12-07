#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145201c70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145201c70(struct s_145201c70_0 *a1, struct s_145201c70_1 *a2)
{
    void *v1, *v5, *v8, *v11;
    struct s_145201c70_32 *v2;
    uint32_t v3, v4, v9, v10;
    uint64_t v6, v7;
    int32_t v12, v14;
    bool v13;

    if (__builtin_expect(!!(a2 == NULL || a2->f0x18_16 == 0), 1)) {
        return;
    }
    v1 = (void *)a1 + 208;
    v2 = (void *)a2 + 8;
    v3 = 0;
    for (;;) {
        v4 = a1->f0xc4_32;
        v5 = (void *)a1->f0xc8_64;
        v6 = v2->f0x8_64 + ((uint64_t)v3 << 4);
        if (sub_1403495a0(v4, v5, *(uint32_u *)v6) == 0) {
            if (__builtin_expect(!!(v4 != a1->f0xc0_32), 0)) {
                v7 = v4;
                v8 = v5;
            } else {
                v9 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                if (v9 < 5) {
                    v10 = v4;
                    v8 = v1;
                } else {
                    v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 4);
                    v10 = a1->f0xc4_32;
                    v5 = (void *)a1->f0xc8_64;
                }
                if (v10 != 0) {
                    memcpy(v8, v5, (uint64_t)v10 << 4);
                    v5 = (void *)a1->f0xc8_64;
                }
                if (((v5 == NULL) | (v1 == v5)) == 0) {
                    sub_144d9c130(v5);
                }
                a1->f0xc8_64 = (uint64_t)v8;
                a1->f0xc0_32 = v9;
                v7 = a1->f0xc4_32;
            }
            a1->f0xc4_32 = v7 + 1;
            if (v8 != NULL) {
                v11 = v8 + ((uint64_t)(uint32_t)v7 << 4);
                *(uint32_u *)v11 = *(uint32_u *)v6;
                *(uint64_u *)(v11 + 8) = *(uint64_u *)(v6 + 8);
            }
        }
        v12 = v3 + 1;
        v13 = v12 >= v2->f0x10_16;
        v14 = v13 ? 0 : v12;
        v2 = v13 ? NULL : v2;
        if (((v2 != NULL) | (v14 != 0)) == 0) break;
        v3 = v14;
    }
    return;
}
