#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145441b20.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"

void sub_145441b20(struct s_145441b20_0 *a1)
{
    struct s_145441b20_32 *v1, *v2;
    void *v3, *v6;
    uint64_t v4, v7, v8;
    uint32_t v5, v9;

    v1 = (struct s_145441b20_32 *)atomic_xchg64((uint64_t)&a1->f0x167a8_64, 0);
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        v2 = (struct s_145441b20_32 *)v1->f0x80_64;
        v1->f0x80_64 = 0;
        v3 = *(ptr_u *)&g_147bc5d90;
        if (v3 == NULL) break;
        v4 = v1->f0x89_8 == 0 ? (uint64_t)v3 + 24 : (uint64_t)v3 + 176;
        v5 = ((uint64_t)v1 - *(uint64_u *)v4) / *(uint32_u *)(v4 + 8);
        v6 = (void *)(v4 + 144);
        v7 = atomic_add64((uint64_t)v6, 1);
        v1->f0x98_64 = v7;
        v8 = *(uint64_u *)(v4 + 56) + ((uint64_t)(v5 >> 5) << 2);
        v9 = atomic_or32(v8, (uint32_t)1 << ((uint8_t)v5 & 0x1f));
        if (v2 == NULL) {
            return;
        }
        v1 = v2;
    }
    __trap("bp");
}
