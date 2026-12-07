#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431400c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/animation/animation_143140170.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

int8_t sub_1431400c0(struct s_1431400c0_0 *a1)
{
    uint32_t v1;
    struct s_1431400c0_32 *v2;
    uint64_t v3;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_1454bfed0(&local_44, a1->f0x4_32);
    v1 = local_44;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1431400c0_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x344_8 == 7) {
        return 0;
    }
    v3 = sub_144f61f30(local_44) + 836;
    if (*(uint8_t *)v3 != 4 && *(uint8_t *)v3 != 5 && *(uint8_t *)v3 != 6) {
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_143140170;
        *(ptr_u *)local_40 = a1;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(uint32_u *)&local_40[8] = 14;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_140242550(local_30);
        return 1;
    }
    return 0;
}
