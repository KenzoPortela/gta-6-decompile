#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b96610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/scene/scene_140c17f80.h"
#include "americas/src/sub_story/game/network/network_140c2b090.h"
#include "americas/src/sub_story/game/network/network_140d34a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/scene/scene_141dab100.h"
#include "americas/src/sub_story/game/scene/scene_141dab110.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/physics/physics_144890840.h"
#include "americas/src/sub_story/game/frontend/frontend_144c73520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"

int32_t class_1467117f0::vf15(struct s_14023cbc0_0 *a2)
{
    void *v1;
    struct s_145b96610_32 *v2;
    uint32_t v3, v4;
    struct s_145b96610_33 *v5;
    struct s_145b96610_34 *v6;
    struct s_14059ed50_1 *v7;
    struct s_140c17fb0_0 *v8;
    uint64_t v9;
    uint64_t local_40;
    uint64_t local_38;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        return 5;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_40);
    v2 = (struct s_145b96610_32 *)local_40;
    if (v2 == NULL) {
        return 5;
    }
    v3 = (uint32_t)sub_14023f610(v2, ((struct s_140069d60_32 *)(this)), 0);
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), &local_40);
        v5 = (struct s_145b96610_33 *)local_40;
        if (v5 == NULL) {
            v6 = (struct s_145b96610_34 *)this->f0x110_64;
            if (v6 != NULL) goto L_b13;
            v7 = NULL;
        } else {
            if ((uint32_t)sub_14023f610(v5, ((struct s_140069d60_32 *)(this)), 0) == 2) {
                return 2;
            }
            v6 = (struct s_145b96610_34 *)this->f0x110_64;
            if (v6 != NULL) goto L_b13;
            v7 = (struct s_14059ed50_1 *)sub_1453d5d80(v5->f0x110_32);
        }
        if ((uint8_t)this->sub_145b96780(a2, ((struct s_1400016d0_33 *)(sub_1450fb340(v2->f0x110_32))), v7) == 0) {
            v4 = 5;
        } else {
            *(uint32_u *)(this->f0x110_64 + 1440) = *(uint32_u *)(this->f0x8_64 + 120);
            v4 = 2;
        }
    }
    return v4;
L_b13:
    v8 = (struct s_140c17fb0_0 *)sub_1450fb340(v2->f0x110_32);
    sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), &local_38);
    v9 = sub_140241990(a2, 0, ((struct s_140241990_2 *)(local_38)));
    ((struct class_1463c0040 *)(v6))->sub_141dab100((uint32_t)v9, v8);
    v4 = (uint32_t)((uint8_t)sub_140d34a30(((struct class_1463c0040 *)(this->f0x110_64)), 0) ^ 1) << 1;
    return v4;
}

int8_t class_1467117f0::sub_145b96780(struct s_14023cbc0_0 *a2, struct s_1400016d0_33 *a3, struct s_1400016d0_33 *a4)
{
    uint64_t v1;
    struct s_145b96780_32 *v2;
    struct class_1463c0040 *v3;
    uint8_t local_88[76];

    this->sub_145b96880(a4);
    v1 = ((uint64_t)(sub_14058c230(this->f0x108_32)));
    if (v1 != 0) {
        *(uint64_u *)&local_88[4] = 0;
        *(uint64_u *)&local_88[24] = 0;
        *(uint32_u *)&local_88[52] = 0xffffffff;
        *(uint16_u *)&local_88[63] = 256;
        *(uint32_u *)&local_88[68] = 0xbf800000;
        *(uint64_u *)&local_88[16] = v1;
        *(uint8_t *)&local_88[61] = 1;
        v2 = (struct s_145b96780_32 *)this->f0x8_64;
        *(uint32_u *)&local_88[48] = v2->f0x58_32;
        *(ptr_u *)&local_88[32] = a4;
        *(uint32_u *)&local_88[56] = (uint32_t)sub_140241990(a2, 0, 0);
        *(uint64_u *)&local_88[40] = v2->f0x80_64;
        *(uint32_u *)local_88 = v2->f0x88_32;
        *(uint8_t *)&local_88[60] = 4;
        *(uint8_t *)&local_88[62] = v2->f0xa6_8;
        *(uint32_u *)&local_88[72] = v2->f0xa0_32;
        v3 = (struct class_1463c0040 *)sub_144f97130(1664);
        ((struct class_1463c0040 *)(v3))->ctor(a3, ((struct s_1413e6540_2 *)(local_88)));
        this->f0x110_64 = (uint64_t)v3;
        ((struct class_1463c0040 *)(v3))->sub_141dab110();
    }
    return v1 != 0;
}

void class_1467117f0::sub_145b96880(struct s_1400016d0_33 *a2)
{
    struct s_145b96880_32 *v1;
    uint32_t v2, v3;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[55];

    v1 = (struct s_145b96880_32 *)this->f0x8_64;
    if (a2 == NULL || v1->f0xa7_8 == 0) {
        this->f0x108_32 = v1->f0x6c_32;
        return;
    }
    sub_14059ed50(&local_54, a2);
    v2 = local_54;
    if (v2 != 0) {
        *(uint64_u *)local_50 = sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        *(uint128_u *)&local_50[16] = 0;
        *(uint32_u *)&local_50[32] = 0xffffffff;
        *(uint32_u *)&local_50[36] = v2;
        *(uint64_u *)&local_50[45] = 0;
        *(uint64_u *)&local_50[40] = 0;
        *(uint16_u *)&local_50[53] = 1;
        *(ptr_u *)&local_50[8] = a2;
        *(uint8_t *)&local_50[49] = 1;
        *(uint8_t *)&local_50[44] = 1;
        sub_1424af720(&local_58, ((struct s_140a2edc0_3 *)(local_50)));
        v3 = local_58;
        if (v3 != 0) {
            this->f0x108_32 = v3;
            return;
        }
    }
    v1 = (struct s_145b96880_32 *)this->f0x8_64;
    this->f0x108_32 = v1->f0x6c_32;
    return;
}
