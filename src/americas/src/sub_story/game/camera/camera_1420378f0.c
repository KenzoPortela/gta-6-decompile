#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420378f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_1401ef610.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4730.h"
#include "americas/src/sub_story/game/task/ai_141626860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_146479c20__vf2(uint64_t a1, struct s_1420378f0_1 *a2)
{
    struct s_1420378f0_32 *v1;
    struct s_1420378f0_33 *v2;
    void *v3;
    struct s_1420378f0_34 *v4;
    int32_t v5;
    uint8_t local_31[1];
    uint8_t local_30[32];

    v1 = (struct s_1420378f0_32 *)sub_144f96a30(a2->f0x80_64);
    v2 = (struct s_1420378f0_33 *)sub_144f96a30(a2->f0x88_64);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return 0;
    }
    v3 = (void *)v1->f0x18_64;
    if (v3 != NULL) {
        *(ptr_u *)local_30 = local_31;
        *(ptr_u *)&local_30[8] = (void *)sub_141626860;
        *(ptr_u *)&local_30[16] = (void *)sub_140004380;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        v4 = (struct s_1420378f0_34 *)VCALL(v3, 22)(v3, local_30, sub_140004380, sub_140004380);
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xc7d3cbaa)   != 0) {
                v5 = (uint32_t)sub_140ce4730(v2, v2->f0x54_32) + 1;
                return v5 < v4->f0x10_16;
            }
        }
    }
    return 0;
}
