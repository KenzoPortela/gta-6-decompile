#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e6ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/peds/peds_141492a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d9d80.h"
#include "americas/src/sub_story/game/animation/animation_1418e6c80.h"
#include "americas/src/sub_story/game/network/network_1419b3c10.h"
#include "americas/src/sub_story/game/network/network_141b254c0.h"
#include "americas/src/sub_story/game/animation/animation_1426f3ae0.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1418e6ab0(struct s_1418e6ab0_0 *a1, struct s_1418e6ab0_1 *a2)
{
    uint64_t v1, v3, v10;
    struct class_146400e18 *v2;
    struct s_1418e6ab0_32 *v4;
    void *v5;
    struct class_1462b0490 *v6;
    uint32_t v7, v8, v11;
    struct s_1418e6ab0_34 *v9;
    struct s_1418e6ab0_35 *v12;
    uint8_t local_118[16];
    uint8_t local_108[200];

    if (a2 == NULL) {
        return;
    }
    a1->f0x12_8 = a1->f0x12_8 | 4;
    a2->f0x73_8 = a2->f0x73_8 | 8;
    if ((a2->f0x5b_8 & 0x40) != 0) {
        a1->f0x12_8 = a1->f0x12_8 | 8;
    }
    if ((a2->f0x5e_8 & 0x10) != 0) {
        a1->f0x13_8 = a1->f0x13_8 | 1;
    }
    v1 = a1->f0x8_64;
    v2 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
    v3 = sub_144f1fce0(a2->f0x4c_16, 0);
    v4 = (struct s_1418e6ab0_32 *)sub_144f1ba00(v2->f0xc_32, ((void *)(v2->f0x10_64)), (uint16_t)v3);
    v5 = (void *)(v1 & 0xfffffffffffffff0);
    if (v5 != NULL) {
        if (v4 != NULL && (v4->f0x40_8 & 0x40) != 0) {
            v6 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7878));
            v7 = v4->f0x8_32;
            sub_141b258c0(a2->f0x10_64, ((struct s_140070be0_0 *)(local_118)));
            ((struct class_146224bb0 *)((struct class_146224bb0 *)local_108))->ctor(((struct s_1400016d0_33 *)(v5)), ((struct s_14007c4d0_32 *)(local_118)), v7);
            v6->vt->vf1(v6, local_108, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
        }
        sub_1415da3b0(((struct s_1404fbb70_48 *)(a2)));
    }
    v8 = *(uint32_u *)(((char *)(v5)) + 156);
    v9 = (struct s_1418e6ab0_34 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v8) + 1616))), 114);
    if (v9 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v8) != 0) {
        if (v4 == NULL) {
            sub_1418e6c50(((struct s_1400016d0_33 *)(v9->f0x10_64)));
            return;
        }
    } else {
        v10 = sub_144e72580(v8);
        if (v4 == NULL || (uint8_t)v10 == 0) {
            sub_1418e6c50(((struct s_1400016d0_33 *)(v9->f0x10_64)));
            return;
        }
    }
    v11 = (uint32_t)sub_140a875d0(a1);
    if (v11 < v4->f0x78_16) {
        v12 = ((struct s_140321750_0 *)(*(ptr_u *)(v4->f0x70_64 + ((uint64_t)v11 << 3))));
        if (v12 != NULL && v12->f0xc8_16 == 0) {
            sub_1433c32e0(v9, 1);
        }
    }
    sub_1418e6c50(((struct s_1400016d0_33 *)(v9->f0x10_64)));
    return;
}

void sub_1418e6c50(struct s_1418e6c80_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1418e6c80(a1)));
    if (v1 == 0) {
        return;
    }
    sub_1419b3c10(((struct s_1400aec80_1 *)(v1 + 16))); return;
}
