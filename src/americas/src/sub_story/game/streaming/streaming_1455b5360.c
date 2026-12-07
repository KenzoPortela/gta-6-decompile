#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5360.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

int8_t sub_1455b5360(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t v3, v4, v6, v7, v8, v9, v10;
    struct s_1455b5360_32 *v5;

    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v2 = a1 + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (__builtin_expect(!!(v3 != 30), 1)) {
        v4 = v3;
        v5 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 160);
        if (v5 == NULL) {
            return 0;
        }
        return (v5->f0xe8_8 & 0xf) != 0;
    }
    v6 = *(uint8_t *)(v2 + 25);
    if (v6 != 30) {
        v4 = v6;
        v5 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 160);
        if (v5 == NULL) {
            return 0;
        }
        return (v5->f0xe8_8 & 0xf) != 0;
    }
    v7 = *(uint8_t *)(v2 + 26);
    if (v7 != 30) {
        v4 = v7;
    } else {
        v8 = *(uint8_t *)(v2 + 27);
        if (v8 != 30) {
            v4 = v8;
        } else {
            v9 = *(uint8_t *)(v2 + 28);
            if (v9 != 30) {
                v4 = v9;
            } else {
                v10 = *(uint8_t *)(v2 + 29);
                if (v10 == 30) {
                    return 0;
                }
                v4 = v10;
            }
        }
    }
    v5 = *(ptr_u *)(a1 + ((uint64_t)v4 << 3) + 160);
    if (v5 == NULL) {
        return 0;
    }
    return (v5->f0xe8_8 & 0xf) != 0;
}
