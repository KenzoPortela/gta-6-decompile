#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145b6e330.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_145b6e330(struct s_145b6e340_0 *a1)
{
    return sub_145b6e340(a1);
}

int8_t sub_145b6e340(struct s_145b6e340_0 *a1)
{
    uint32_t v1, v2, v6;
    uint8_t v3, v4, v12;
    uint64_t v5, v8, v11;
    void *v7;
    struct s_145b6e340_32 *v9, *v10;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = v3;
        a1->f0x10_32 = 0;
        return v4;
    }
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = (void *)a1->f0x0_64;
        v8 = v5 << 3;
        v9 = *(ptr_u *)(v7 + v8);
        if (v9 != NULL) {
            do {
                v10 = (struct s_145b6e340_32 *)v9->f0x18_64;
                if (v9->f0x12_16 == 0) goto continue_b7;
                v11 = v9->f0x8_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            continue_b7:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 32);
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = (void *)a1->f0x0_64;
        }
        *(uint64_u *)(v7 + v8) = 0;
        v5 = v5 + 1;
        v12 = v5 < v1;
        if ((v12 & (v6 != 0)) == 0) {
            v4 = v12;
            break;
        }
    }
    a1->f0x10_32 = 0;
    return v4;
}
