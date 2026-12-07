#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14594a840.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1404582a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb7df0.h"
#include "americas/src/sub_story/game/audio/audio_1411d2f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286c030.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_14501be50.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14570ffe0.h"
#include "americas/src/sub_story/game/task/ai_14594aa20.h"

uint64_t class_14649e400::vf46(struct s_14594a840_1 *a2)
{
    uint64_t v1;
    uint16_t v2;
    uint8_t v3;
    uint8_t local_14[4];

    if (sub_1450718b0(((struct s_1400016d0_33 *)(a2->f0x0_64)), 1) != 0) {
        v1 = (uint64_t)(uint32_t)sub_14501be50() << 2;
        v2 = *(uint16_u *)(g_14ab7a320 + v1);
        v3 = *(uint8_t *)(g_14ab7a322 + v1);
        if (v2 != this->f0x2e8_16 || v3 != this->f0x2ea_8) {
            *(uint16_u *)local_14 = v2;
            *(uint8_t *)&local_14[2] = v3;
            *(uint8_t *)&local_14[3] = 0;
            sub_14570ffe0(((struct class_1464de9c0 *)(this)), ((struct s_140143bb0_42 *)(local_14)));
        }
    }
    return sub_14594a8c0(this, a2);
}

uint64_t sub_14594a8c0(struct class_14649e400 *a1, struct s_14594a8c0_1 *a2)
{
    struct s_14594a8c0_33 *v1;
    struct s_140fb8050_0 *v2;
    uint64_t v3;
    void *v4;
    uint8_t local_78[16];
    uint8_t local_68[44];

    v1 = (struct s_14594a8c0_33 *)sub_144da6540(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v1 == NULL) {
        a1->f0x980_32 = 0;
        return (uint64_t)v1;
    }
    v1 = (struct s_14594a8c0_33 *)v1->f0x1098_64;
    if (v1 == NULL) {
        a1->f0x980_32 = 0;
        return (uint64_t)v1;
    }
    v2 = (struct s_140fb8050_0 *)sub_1404582a0(*(uint32_u *)(((char *)((void *)v1)) + 1488), *(uint32_u *)(((char *)((void *)v1)) + 1496));
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    if (v2 != NULL) {
        if ((uint8_t)sub_14594aa20(v2) != 0) {
            sub_140fb8050(v2, ((struct s_1401013c0_1 *)(local_68)));
        }
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_68))) != 0) {
            v3 = sub_144dd0bd0(*(uint32_u *)&local_68[40]);
            if (v3 != 0) {
                v1 = (struct s_14594a8c0_33 *)sub_144dd0bd0(a1->f0x58_32);
                if (v3 == (uint64_t)v1) {
                    a1->f0x980_32 = 1;
                    return (uint64_t)v1;
                }
            }
            v1 = (struct s_14594a8c0_33 *)sub_1451ab600(((struct s_1401013c0_1 *)(local_68)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), 1.1920929e-7f);
            if ((uint8_t)(uint64_t)v1 != 0) {
                a1->f0x980_32 = 1;
                return (uint64_t)v1;
            }
        }
    }
    v1 = (struct s_14594a8c0_33 *)a2->f0x10_64;
    if (v1 == NULL) {
        a1->f0x980_32 = 0;
        return (uint64_t)v1;
    }
    v1 = (struct s_14594a8c0_33 *)sub_144de7c70(*(uint32_u *)(((char *)((void *)v1)) + 16));
    if (v1 == NULL) {
        a1->f0x980_32 = 0;
        return (uint64_t)v1;
    }
    a1->f0x980_32 = 2;
    v4 = ((char *)((void *)a1)) + 2440;
    sub_1403c9020(((struct s_140008d40_0 *)(v4)));
    v1 = (struct s_14594a8c0_33 *)sub_144de7c70(*(uint32_u *)(a2->f0x10_64 + 16));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_78)), 0, 0);
    if ((uint8_t)sub_14286c650(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(v1)), ((struct s_140008d40_0 *)(local_78))) != 0) {
        sub_14047eb00(((struct s_140008d40_0 *)(v4)), ((struct s_140008d40_0 *)(local_78)));
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_78,   &v1);
    return (uint64_t)v1;
}
