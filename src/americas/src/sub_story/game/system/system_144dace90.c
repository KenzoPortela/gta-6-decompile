#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dace90.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"

void sub_144dace90(void *a1, uint8_t a2)
{
    struct s_144dace90_32 *v1;

    v1 = *(ptr_u *)(g_1468929d0 + ((uint64_t)a2 << 3));
    if (v1 == NULL) {
        *(uint64_u *)a1 = 0xffffffffffffffff;
        return;
    }
    sub_144dacec0(v1->f0x8_8, v1->f0x28_64, a1); return;
}

void sub_144dacec0(uint8_t a1, uint64_t a2, void *a3)
{
    *(uint64_u *)a3 = (a2 & 0xffffffffffffff) | ((uint64_t)a1 << 56);
    return;
}
