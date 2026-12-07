#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416266e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4730.h"
#include "americas/src/sub_story/game/task/ai_141626860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t class_146479c20__vf3(uint64_t a1, struct s_1416266e0_1 *a2)
{
    struct s_1416266e0_32 *v1;
    struct s_1416266e0_33 *v2;
    void *v3;
    struct s_1416266e0_34 *v4;
    uint64_t v5, v7, v9;
    struct s_1416266e0_35 *v6;
    struct class_146600350 *v8;
    uint8_t local_39[1];
    uint8_t local_38[32];

    v1 = (struct s_1416266e0_32 *)sub_144f96a30(a2->f0x80_64);
    v2 = (struct s_1416266e0_33 *)sub_144f96a30(a2->f0x88_64);
    if (v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = (void *)v1->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    *(ptr_u *)local_38 = local_39;
    *(ptr_u *)&local_38[8] = (void *)sub_141626860;
    *(ptr_u *)&local_38[16] = (void *)sub_140004380;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v4 = (struct s_1416266e0_34 *)VCALL(v3, 22)(v3, local_38, sub_140004380, sub_140004380);
    if (v4 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xc7d3cbaa)   == 0) {
        return 0;
    }
    v5 = sub_140ce4730(v2, v2->f0x54_32);
    v6 = *(ptr_u *)(v4->f0x8_64 + ((uint64_t)(uint32_t)v5 << 3));
    if (v6 == NULL) {
        return 0;
    }
    v7 = VCALL(v6, 1)(v6, 0xad391d86);
    if ((uint8_t)v7 != 0) {
        v8 = (struct class_146600350 *)v6->f0x10_64;
        if (v8 == NULL) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
        v9 = sub_14519fae0(v8, a2);
        return v9;
    }
    return 0;
}
