#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401cca20.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"

void sub_1401cca20(struct s_1401cca20_0 *a1, struct s_1401cca20_1 *a2, struct s_1401cca20_2 *a3)
{
    uint32_t v1, v3;
    struct s_1401cca20_32 *v2, *v5;
    uint64_t v4;
    uint8_t local_98[32];
    uint8_t local_58[60];

    v1 = a3->f0x10_32;
    if (v1 == 0) {
        a1->f0x4_32 = a3->f0x10_32;
        return;
    }
    v2 = (struct s_1401cca20_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        v3 = v1;
        v2 = NULL;
    } else if ((uint16_t)(v2->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
        v3 = v1;
    } else {
        a2->f0x121a4_8 = 1;
        *(uint32_u *)local_98 = 0xffffffff;
        *(uint16_u *)&local_98[4] = 0xffff;
        sub_144dbce00(a2, 0, v2, local_98, 281);
        v3 = a3->f0x10_32;
        v2 = (struct s_1401cca20_32 *)a1->f0x8_64;
    }
    v4 = a3->f0x8_64;
    a2->f0x121a4_8 = 1;
    *(uint32_u *)local_98 = 1;
    *(uint64_u *)&local_98[8] = v4;
    *(uint64_u *)&local_98[16] = (uint64_t)v3 << 2;
    *(uint32_u *)local_58 = 0;
    *(ptr_u *)&local_58[8] = v2;
    *(uint64_u *)&local_58[16] = 0;
    *(uint64_u *)&local_98[24] = 0;
    *(uint128_u *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[24] = 0xffffffffffffffff;
    sub_1452dd400(a2, local_58, local_98);
    v5 = (struct s_1401cca20_32 *)a1->f0x8_64;
    if (v5 != NULL) {
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a2->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(a2, 0, v5, local_98, 259);
        }
    }
    a1->f0x4_32 = a3->f0x10_32;
    return;
}
