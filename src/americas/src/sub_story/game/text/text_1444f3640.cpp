#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f3640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/scene/scene_1429745b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_1444f3640(struct s_1444f3640_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v6, v8, v11, v14;
    struct s_1444f3640_32 *v3;
    uint16_t v4;
    struct s_1444f3640_33 *v5, *v7;
    void *v9;
    uint32_t v10;
    struct s_1429745b0_0 *v12;
    struct class_1463c0040 *v13;
    uint8_t local_78[76];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v3 = (struct s_1444f3640_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_78)));
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = *(uint16_u *)&g_14ab72ec0;
    if (v4 == 0) {
        return 0xffffffff;
    }
    v5 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
    v6 = v4;
    v7 = v5;
    do {
        v8 = v6 >> 1;
        v9 = ((char *)((void *)v7)) + (v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= a3 ? v8 : ~v8 + v6;
        v7 = (struct s_1444f3640_33 *)(v10 < a3 ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 == (uint64_t)v5 + ((uint32_t)v4 << 4) || v7->f0x0_32 != a3) {
        return 0xffffffff;
    }
    v11 = v7->f0x8_64;
    if (v11 != 0) {
        v12 = (struct s_1429745b0_0 *)sub_1404dd490(v3->f0x9c_32);
        if (v12 == NULL) {
            return 0xffffffff;
        }
        *(uint64_u *)&local_78[4] = 0;
        *(uint64_u *)&local_78[40] = 0;
        *(uint128_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[52] = 0xffffffffffffffff;
        *(uint32_u *)&local_78[60] = 256;
        *(uint8_t *)&local_78[64] = 1;
        *(uint64_u *)&local_78[68] = 0xbf800000;
        *(uint32_u *)local_78 = a2;
        *(uint64_u *)&local_78[16] = v11;
        *(uint32_u *)&local_78[48] = a4;
        v13 = (struct class_1463c0040 *)sub_144f97130(1664);
        if (v13 != NULL) {
            ((struct class_1463c0040 *)(v13))->ctor(v3, ((struct s_1413e6540_2 *)(local_78)));
            v14 = sub_1429745b0(v12, v13);
            return v14;
        }
    }
    return 0xffffffff;
}
