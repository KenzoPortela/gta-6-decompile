#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e52510.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

int32_t sub_145e52510(uint32_t a1)
{
    uint32_t v1, v4;
    struct s_145e52510_32 *v2;
    uint64_t v3;
    uint32_t local_c;

    sub_1454bfed0(&local_c, a1);
    v1 = local_c;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_145e52510_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x344_8 == 7) {
        return 0;
    }
    v3 = sub_144f61f30(local_c) + 836;
    if (*(uint8_t *)v3 == 4 || *(uint8_t *)v3 == 5 || *(uint8_t *)v3 == 6) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)(sub_144f61f30(local_c) + 696);
    }
    return v4;
}
