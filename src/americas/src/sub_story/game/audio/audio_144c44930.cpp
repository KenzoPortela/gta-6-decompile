#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c44930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140436910.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/peds/peds_142d9cba0.h"
#include "americas/src/sub_story/game/audio/audio_144c447b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"

void class_146708500::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c44930_32 *v1;
    struct s_144c44930_33 *v2;
    void *v3;
    struct s_144c44930_34 *v4;
    struct s_144c44930_35 *v5;
    uint64_t v6, v9;
    struct s_1403c9020_0 *v7;
    uint32_t v8;
    struct s_1450cb0e0_0 *v10;
    uint32_t local_64;
    uint8_t local_60[64];

    if (((a2 != 0) & (a3 == 0)) != 1) {
        return;
    }
    v1 = (struct s_144c44930_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 200)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c44930_33 *)sub_144fbf8e0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)this)) + 152;
    sub_1403805c0(((struct s_1403805c0_0 *)(v3)), &local_64);
    v4 = (struct s_144c44930_34 *)sub_142d9cba0(v2->f0x1c_32, ((void *)(v2->f0x20_64)), local_64);
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0xfc_8 & 2) != 0) {
        return;
    }
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 4) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v3)), local_60);
    v5 = ((struct s_14023f840_35 *)(*(ptr_u *)local_60));
    if (v5 == NULL) {
        return;
    }
    VCALL(v5, 74)(v5, 22);
    v6 = ((uint64_t)(sub_1453d5d80(v5->f0x110_32)));
    if (v6 == 0) {
        return;
    }
    sub_1404369d0(((struct s_1404369d0_0 *)(local_60)), v1, v6);
    sub_140436d70(v4, ((struct s_140436b00_1 *)(local_60)));
    v7 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_60[56]));
    v8 = *(uint32_u *)&local_60[52];
    if (v8 != 0) {
        v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            sub_1403c9020(v7);
            v7 = ((struct s_140008d40_0 *)(((char *)((void *)v7)) + 24));
            v9 = v9 - 24;
        } while (v9 != 0);
        v7 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_60[56]));
    }
    *(uint32_u *)&local_60[52] = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    *(uint32_u *)&local_60[48] = 0;
    *(uint64_u *)&local_60[56] = 0;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_60));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_60);
    }
    return;
}
