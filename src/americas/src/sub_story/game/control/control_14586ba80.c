#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14586ba80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"

void sub_14586ba80(uint64_t a1, struct s_14586ba80_1 *a2, struct s_141126550_0 *a3, struct s_1412c7770_0 *a4)
{
    struct s_14586ba80_33 *v1;
    struct s_14586ba80_34 *v2;
    uint32_t v3, v5;
    struct s_14586ba80_35 *v4;
    uint64_t local_20;
    uint8_t local_18[8];

    v1 = *(ptr_u *)(a2->f0x10_64 + 536);
    local_20 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    sub_141126550(a3, local_18, &local_20);
    if (*(uint8_t *)local_18 == 1) {
        v2 = (struct s_14586ba80_34 *)sub_14586bb10(&local_20);
        *(ptr_u *)local_18 = v2;
        v2->f0x18_32 = v2->f0x18_32 + 1;
        sub_1412c7770(a4, local_18);
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
    }
    v4 = (struct s_14586ba80_35 *)local_20;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, __noarg); return;
    }
    return;
}

void *sub_14586bb10(void *a1)
{
    struct s_14586bb10_32 *v1, *v3;
    void *v2;

    v1 = *(ptr_u *)a1;
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        sub_141725690(v1);
        v3 = *(ptr_u *)a1;
        v2 = (void *)v3->f0x10_64;
        if (v2 == NULL) {
            v2 = (void *)(v3->f0x8_64 + 72);
        }
    }
    return v2;
}
