#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd5ad0.h"
#include "americas/src/sub_story/game/peds/peds_141713b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141cd5ad0(struct s_141cd5ad0_0 *a1)
{
    uint64_t v1, v3, v6, v7, v8;
    uint32_t v2, v5;
    void *v4, *v9, *v10;
    uint8_t local_58[32];

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = (void *)a1->f0x18_64;
    v5 = v2;
    do {
        v6 = v3 << 4;
        if (*(uint32_u *)(v4 + v6 + 4) == 0) goto continue_b7;
        v7 = 0;
        v8 = 32;
        do {
            v9 = *(ptr_u *)(v4 + v6 + 8);
            sub_141713b40(local_58);
            v7 = v7 + 1;
            v10 = v9 + v8;
            *(v256_u *)(v10 - 32) = *(v256_u *)local_58;
            *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfe;
            v4 = (void *)a1->f0x18_64;
            v8 = v8 + 36;
        } while (v7 < *(uint32_u *)(v4 + v6 + 4));
        v5 = a1->f0x14_32;
    continue_b7:
        v3 = v3 + 1;
    } while (v3 < v5);
    return;
}
