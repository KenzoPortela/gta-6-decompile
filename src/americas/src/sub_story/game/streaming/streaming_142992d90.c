#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142992d90.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142992d90(struct s_142992d90_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v9, v10, v13;
    struct s_142992d90_0 *v2;
    uint16_t v3, v7;
    struct s_142992d90_32 *v4, *v6;
    void *v8, *v11, *v12;

    v1 = ((uint64_t)a2 << 5) + (uint64_t)a1;
    v2 = a1;
    do {
        v3 = v2->f0x1a_16;
        if (v3 == 0) goto continue_b13;
        v4 = (struct s_142992d90_32 *)v2->f0x10_64;
        v5 = ((uint32_t)v3 << 5) + (uint64_t)v4;
        v6 = v4;
        do {
            v7 = v6->f0x1a_16;
            if (v7 == 0) goto continue_b10;
            v8 = (void *)v6->f0x10_64;
            v9 = (uint32_t)v7 << 6;
            v10 = 0;
            do {
                v11 = v8 + v10;
                *(uint32_u *)(v11 + 52) = 0;
                v12 = v11 + 56;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(v11 + 48) = 0;
                *(uint64_u *)v12 = 0;
                v10 = v10 + 64;
            } while (v9 != v10);
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
        continue_b10:
            v6 = (void *)v6 + 32;
        } while ((uint64_t)v6 != v5);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    continue_b13:
        v2 = (void *)v2 + 32;
    } while ((uint64_t)v2 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
