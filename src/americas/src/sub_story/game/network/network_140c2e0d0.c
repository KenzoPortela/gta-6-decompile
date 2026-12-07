#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140c2e0d0.h"
#include "americas/src/sub_story/game/network/network_140c2e150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140c2e0d0(struct s_140c2e0d0_0 *a1)
{
    struct s_140c2e150_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_140c2e150_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 8);
        do {
            sub_140c2e150(v1);
            v1 = (void *)v1 + 288;
            v3 = v3 - 288;
        } while (v3 != 0);
        v1 = (struct s_140c2e150_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 1;
    a1->f0x8_64 = 0;
    return;
}
