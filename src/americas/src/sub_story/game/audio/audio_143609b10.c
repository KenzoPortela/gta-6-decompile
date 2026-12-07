#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143609b10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402d95b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4730.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4750.h"
#include "americas/src/sub_story/game/task/ai_141626860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_146479c20__vf1(uint64_t a1, void *a2, struct s_143609b10_2 *a3)
{
    struct s_143609b10_32 *v1;
    struct s_143609b10_33 *v2;
    uint32_t v3, v6;
    void *v4;
    struct s_143609b10_34 *v5;
    uint16_t v7;
    int32_t v8;
    struct s_143609b10_35 *v9;
    uint8_t local_51[1];
    uint8_t local_50[32];

    v1 = (struct s_143609b10_32 *)sub_144f96a30(a3->f0x80_64);
    v2 = (struct s_143609b10_33 *)sub_144f96a30(a3->f0x88_64);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v4 = (void *)v1->f0x18_64;
    if (v4 == NULL) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    *(ptr_u *)local_50 = local_51;
    *(ptr_u *)&local_50[8] = (void *)sub_141626860;
    *(ptr_u *)&local_50[16] = (void *)sub_140004380;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    v5 = (struct s_143609b10_34 *)VCALL(v4, 22)(v4, local_50, sub_140004380, sub_140004380);
    if (v5 == NULL) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xc7d3cbaa)   == 0) {
        v3 = 0;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v6 = v2->f0x54_32;
    for (;;) {
        v7 = v5->f0x10_16;
        v8 = (uint32_t)sub_140ce4730(v2, v6);
        if (v8 >= v7) {
            v3 = 0;
            break;
        }
        v9 = *(ptr_u *)(v5->f0x8_64 + ((uint64_t)(uint32_t)v8 << 3));
        if (v9 != NULL) {
            v3 = v9->f0x8_32;
            break;
        }
        sub_140ce4750(v2, v6);
    }
    *(uint32_u *)a2 = v3;
    return a2;
}
