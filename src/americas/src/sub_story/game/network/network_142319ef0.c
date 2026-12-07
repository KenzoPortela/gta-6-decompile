#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142319ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aeb0.h"

void sub_142319ef0(void *a1, void *a2, uint16_t a3)
{
    uint8_t v1, v4;
    uint64_t v2, v3;
    struct s_142319ef0_32 *v5;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)a3 << 3;
        v3 = 0;
        v4 = 1;
        do {
            v5 = *(ptr_u *)(a2 + v3);
            if (v5 == NULL) goto continue_b9;
            if (v5->f0x10_32 != 4) {
                sub_141f6aeb0(v5);
            } else {
                sub_14031f700(v5);
            }
            if ((v4 & 1) == 0) {
                v4 = 0;
            } else {
                v4 = v5->f0x10_32 == 0;
            }
        continue_b9:
            v3 = v3 + 8;
        } while (v2 != v3);
        v1 = ~v4 & 1;
    }
    *(uint8_t *)a1 = v1;
    return;
}
