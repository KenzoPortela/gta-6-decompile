#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e09ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_142007220.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_145e09ef0(struct s_145e09ef0_0 *a1)
{
    struct s_145e09ef0_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_145e09ef0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v1->f0x1410_32 = 0;
    v1->f0x1418_32 = 0;
    if ((~(uint8_t)movemask32x4(u128(0xffffffffffffffff, 0xffffffffffffffff)) & 7) == 0) {
        *(uint64_u *)((void *)v1 + 4688) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 4696) = 0x3f8000003f800000;
    }
    if ((~(uint8_t)movemask32x4(u128(0xffffffffffffffff, 0xffffffffffffffff)) & 7) == 0) {
        *(uint128_t *)((void *)v1 + 4656) = 0;
    }
    return;
}
