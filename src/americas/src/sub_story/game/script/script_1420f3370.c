#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f3370.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

void sub_1420f3370(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint128_t v2;
    struct s_1420f3370_32 *v3;
    uint64_t v4;
    uint32_t local_14;

    sub_1454bfed0(&local_14, a2);
    v1 = local_14;
    if (v1 == 0) {
        v2 = 0;
        *(uint128_u *)a1 = v2;
        return;
    }
    v3 = (struct s_1420f3370_32 *)sub_144f61f30(v1);
    if (v3 == NULL) {
        v2 = 0;
        *(uint128_u *)a1 = v2;
        return;
    }
    if (v3->f0x344_8 == 7) {
        v2 = 0;
        *(uint128_u *)a1 = v2;
        return;
    }
    v4 = sub_144f61f30(v1) + 836;
    if (*(uint8_t *)v4 != 4 && *(uint8_t *)v4 != 5) {
        if (*(uint8_t *)v4 != 6) {
            v2 = *(uint128_u *)(sub_144f61f30(v1) + 1040);
            *(uint128_u *)a1 = v2;
            return;
        }
    }
    v2 = 0;
    *(uint128_u *)a1 = v2;
    return;
}
