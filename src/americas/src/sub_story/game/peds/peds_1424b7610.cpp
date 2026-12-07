#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424b7610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142712970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427129d0.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1424b7610(struct s_1424b7610_0 *a1, struct s_1424b7610_1 *a2)
{
    uint128_t v1;
    uint64_t v2, v3;
    struct s_1450cb0e0_0 *v4;
    uint8_t local_1b8[256];
    uint64_t local_b8;
    uint8_t local_80[56];
    uint8_t local_48[56];

    if (a2 == NULL) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1424b76d0)(a1, a2,   &v1);
    sub_143628a50(a1->f0x9c_32, insert128(v1, as_u32(as_f32((uint32_t)v1) * a2->f0x0_f32), 0, 32), a2->f0x4_8);
    if (a2->f0x4_8 != 1) {
        ((struct class_1462a67f0 *)((struct class_1462a67f0 *)local_1b8))->ctor_2(a1);
        v2 = (uint64_t)local_80;
        v3 = (uint64_t)local_1b8;
    } else {
        ((struct class_1462a6d60 *)((struct class_1462a6d60 *)local_1b8))->ctor_2(a1);
        v2 = (uint64_t)local_48;
        v3 = (uint64_t)local_1b8;
    }
    sub_140dbdf50(((struct s_140185da0_0 *)(v2)));
    sub_140dbe000(((struct class_14625c0a0 *)(v3)), ((struct s_140057960_0 *)(v2)));
    *(ptr_u *)v3 = (void *)&g_1467149b0;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(v3 + 256)));
    if (v4 != NULL) {
        sub_1450cb0e0(v4, &local_b8);
    }
    local_b8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_1b8))->dtor();
    return;
}

void sub_1424b76d0(void *a1, struct s_1424b76d0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    struct class_146600350 *v5;
    uint8_t local_160[258];

    v1 = a2->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 8;
    v3 = v1;
    v4 = 0;
    do {
        v5 = ((struct class_146600350 *)(*(ptr_u *)(a2->f0x10_64 + v2 - 8)));
        if (v5 == NULL) goto continue_b5;
        *(uint16_u *)local_160 = 0;
        *(uint8_t *)&local_160[2] = 1;
        *(uint16_u *)&local_160[72] = 0;
        *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_160[112] = 0;
        *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
        sub_144ed0120(local_160, 0, a1);
        if ((uint8_t)sub_14519fae0(v5, ((struct s_1400704c0_1 *)(local_160))) != 0) {
            return;
        }
        v3 = a2->f0xc_32;
    continue_b5:
        v4 = v4 + 1;
        v2 = v2 + 16;
    } while (v4 < v3);
    return;
}
