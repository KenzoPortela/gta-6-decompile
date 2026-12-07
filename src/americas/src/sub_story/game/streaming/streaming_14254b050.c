#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_14254b1b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_14254b050(struct s_14254b050_0 *a1, struct s_14254b050_1 *a2)
{
    uint64_t rdi;
    void *v1, *v2;
    uint32_t v3, v5;
    struct s_14254b050_32 *v4;
    uint32_t local_3c;
    uint8_t local_38[32];

    if (a1->f0x1058_8 != 5) {
        if ((a1->f0x11ca_8 & 4) == 0 && a1->f0x11cc_8 == 0) {
            return 0;
        }
    }
    v1 = (void *)a1->f0x348_64;
    if (v1 != NULL) {
        VCALL(v1, 11)(v1);
        v2 = (void *)a1->f0x348_64;
        if (v2 != NULL) {
            VCALL(v2, 11)(v2);
        }
    }
    if ((a1->f0x11ca_8 & 2) == 0 && a1->f0x11cd_8 == 0) {
        return 0;
    }
    sub_14254b140(a1, a2);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (a2->f0x30_8 != 3) {
        return v3;
    }
    v4 = *(ptr_u *)&g_14abbe940;
    v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    local_3c = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    *(ptr_u *)local_38 = &local_3c;
    *(ptr_u *)&local_38[8] = (void *)sub_14254b1b0;
    *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_38);
    return v3;
}

void sub_14254b140(struct s_14254b140_0 *a1, void *a2)
{
    void *v1;
    int32_t v2;

    if ((uint8_t)sub_1450e1330(a1->f0x28_64, 130) != 0) {
        v1 = (void *)a1->f0x348_64;
        if (v1 != NULL) {
            VCALL(v1, 11)(v1, 130);
        }
        a1->f0x11c9_8 = a1->f0x11c9_8 & 0x7f;
    }
    a1->f0x1059_8 = (uint8_t)sub_140dfa830(a1, a2);
    a1->f0x11cc_8 = 0;
    v2 = a1->f0x1044_32;
    if (v2 >= 0) {
        a1->f0x1044_32 = v2 + 1;
    }
    return;
}
