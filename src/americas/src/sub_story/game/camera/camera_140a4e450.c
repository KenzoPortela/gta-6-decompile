#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a4e450.h"

int8_t sub_140a4e450(struct s_140a4e450_0 *a1, uint32_t a2)
{
    int32_t v1, v4;
    uint64_t v2, v3, v5, v6;
    bool v7;

    v1 = a1->f0xf80_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v2 = ((int64_t)v1 << 3) + ((int64_t)v1 << 4);
        v3 = 0;
        do {
            if (*(uint32_u *)((void *)a1 + v3 + 8) == a2) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
            v3 = v3 + 24;
        } while (v2 != v3);
    }
    v4 = a1->f0x1084_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = (int64_t)v4 - 1;
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)((void *)a1 + (v6 << 3) + 3972) == a2;
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v7;
        if (v7) {
            return v2;
        }
        if (v5 != v6) {
            v6 = v6 + 1;
        } else {
            break;
        }
    }
    return v2;
}
