#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143167f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_143168010.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

int8_t sub_143167f40(struct s_143167f40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_143167f40_32 *v2;
    uint64_t v3;
    uint32_t local_64;
    uint8_t local_60[24];
    uint8_t local_48[32];

    sub_1454bfed0(&local_64, a1->f0x4_32);
    v1 = local_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143167f40_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x344_8 == 7) {
        return 0;
    }
    v3 = sub_144f61f30(local_64) + 836;
    if (*(uint8_t *)v3 != 4 && *(uint8_t *)v3 != 5 && *(uint8_t *)v3 != 6) {
        *(ptr_u *)local_48 = local_60;
        *(ptr_u *)&local_48[8] = (void *)sub_143168010;
        *(ptr_u *)local_60 = a1;
        *(uint32_u *)&local_60[8] = 14;
        *(uint32_u *)&local_60[12] = a2;
        *(uint32_u *)&local_60[16] = a3;
        *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
        *(uint32_u *)&local_60[20] = a4;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_140242550(local_48);
        return 1;
    }
    return 0;
}
