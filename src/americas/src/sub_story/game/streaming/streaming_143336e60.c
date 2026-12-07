#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143336e60.h"
#include "americas/src/sub_story/game/script/script_142ae9f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143336e60(struct s_143336e60_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7;
    struct s_143336e60_0 *v2;
    uint16_t v3;
    uint64_t v5, v6, v8, v9;

    v1 = (void *)a1 + (uint64_t)a2 * 40;
    v2 = a1;
    do {
        v2->f0x8_64 = (uint64_t)&g_1463f8838;
        v3 = v2->f0x22_16;
        if (v3 == 0) goto continue_b12;
        v4 = (void *)v2->f0x18_64;
        v5 = (uint64_t)((uint32_t)v3 << 4) * 3;
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (*(uint16_u *)(v7 + 42) != 0) {
                v8 = *(uint64_u *)(v7 + 32);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
            if (*(uint16_u *)(v7 + 26) == 0) goto continue_b9;
            v9 = *(uint64_u *)(v7 + 16);
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        continue_b9:
            v6 = v6 + 48;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b12:
        v2 = (void *)v2 + 40;
    } while (v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
