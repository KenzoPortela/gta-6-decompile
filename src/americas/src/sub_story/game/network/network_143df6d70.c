#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df6d70.h"
#include "americas/src/sub_story/game/network/network_140d3aaf0.h"

int32_t sub_143df6d70(uint16_t a1, struct s_143df6d70_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6;

    v1 = a2->f0x30_32;
    v2 = sub_140d3ac00(a2);
    if (v1 == 0) {
        v3 = 0;
    } else {
        if (__builtin_expect(!!(*(uint16_u *)v2 == a1), 0)) {
            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
        }
        v4 = (uint64_t)v1 - 1;
        v5 = 0;
        for (;;) {
            if (v4 == v5) {
                v6 = v1;
                break;
            }
            v6 = v5 + 1;
            if (*(uint16_u *)(v2 + (v5 << 1) + 2) == a1) break;
            v5 = v6;
        }
        v3 = (v4 & 0xffffffffffffff00) | (uint8_t)(v6 < v1);
    }
    return v3;
}
