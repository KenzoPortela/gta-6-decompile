#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14340cb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/peds/peds_14526c980.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14340cb30(struct s_14340cb30_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    struct s_14340cb30_32 *v2;
    void *v5, *v8;
    uint32_t v6, v7;
    uint8_t local_3bd8[12];
    uint8_t local_3bc8[12];
    uint8_t local_3bb8[28];
    uint8_t local_3b98[15192];

    __chkstk();
    v1 = (uint32_t)sub_1400ca970(a1->f0x9c_32);
    *(uint64_u *)&local_3b98[15184] = 0;
    if ((uint8_t)sub_14526c980(a1, ((struct s_14526c980_1 *)(local_3b98))) != 0) {
        v2 = ((struct class_146696f80 *)(*(ptr_u *)&local_3b98[15184]));
        v3 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v2->f0x3b30_64)), a2 + 4);
        v4 = a2;
        ((struct class_146698b00 *)((struct class_146698b00 *)local_3bb8))->ctor_2(v2, (uint8_t)v3, a2);
        *(ptr_u *)local_3bb8 = (void *)&g_14669fee0;
        v5 = *(ptr_u *)&local_3bb8[8];
        v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5, *(uint32_u *)(g_146401ff0 + ((int64_t)*(int32_u *)&local_3bb8[24] << 2)), (uint32_t)v3, v4);
        *(uint64_u *)local_3bc8 = v6 == -1 ? 0 : (uint64_t)v5;
        *(uint32_u *)&local_3bc8[8] = v6;
        v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2, 0xff8e8534);
        *(uint64_u *)local_3bd8 = v7 != -1 ? (uint64_t)v2 : 0;
        *(uint32_u *)&local_3bd8[8] = v7;
        v1 = (uint32_t)sub_1400ca9a0(a1, v2, v1, v4, ((uint64_t)(local_3bd8)), ((uint64_t)(local_3bc8)), 0);
    }
    v8 = *(ptr_u *)&local_3b98[15184];
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 0);
    }
    return v1;
}
