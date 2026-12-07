#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144767630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_140962fb0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceabd0.h"
#include "americas/src/sub_story/game/animation/animation_141db50a0.h"
#include "americas/src/sub_story/game/task/ai_1426470b0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427101e0.h"
#include "americas/src/sub_story/game/animation/animation_142dda950.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46800.h"

void class_146674730::vf2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_144767630_32 *v1;

    sub_144767770(a2, a3, this->f0x8_8);
    if ((uint8_t)sub_144ef6160(a2) != 0) {
        v1 = (struct s_144767630_32 *)sub_144ef6110(a2->f0x9c_32);
        if (v1 != NULL) {
            if (sub_144f81f90(v1->f0x128_32) != 0) {
                sub_141db50a0(a2, a3, 1, 1, 1);
            }
        }
    }
    return;
}

struct s_1447676a0_16 *class_146674750__vf2(uint64_t a1, struct s_1447676a0_1 *a2)
{
    struct s_1447676a0_16 *v1;
    uint32_t local_1c;

    v1 = (struct s_1447676a0_16 *)sub_141169b70(a2->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    sub_1401331f0(&local_1c, a2);
    return ((struct s_140007210_32 *)(sub_141ceabd0(v1->f0x8_64, local_1c, 0)));
}

void class_146674770::vf2(struct s_1400016d0_33 *a2, struct s_140001440_32 *a3)
{
    struct class_146674770 *self = this;
    struct s_142dda950_0 *v1;

    v1 = (struct s_142dda950_0 *)sub_144efb210(a2->f0x9c_32);
    if (((a3 == NULL) | (v1 != NULL)) == 0) {
        v1 = (struct s_142dda950_0 *)sub_144efb210(a3->f0x9c_32);
    }
    if (v1 != NULL) {
        sub_142dda950(v1, a2, 0);
    }
    if (self->f0x8_8 != 1) {
        return;
    }
    VCALL(&self->f0x10_64, 2)(((char *)((void *)self)) + 16, a2, a3); return;
}

void sub_144767770(struct s_144767770_0 *a1, struct s_144767770_1 *a2, uint8_t a3)
{
    struct s_145a46800_0 *v1;
    struct s_142f42a80_0 *v2;
    struct s_1450cb0e0_0 *v3;
    uint128_t local_1b8;
    uint8_t local_1a8[24];
    uint8_t local_190[56];
    uint64_t local_158;
    uint64_t local_58;

    if (a3 == 0) {
        v1 = (struct s_145a46800_0 *)sub_141169b70(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_145a46800(v1, 0, 0);
        }
        if (a2 == NULL) goto L_b8;
    } else {
        if (a2 == NULL) goto L_b8;
        v2 = (struct s_142f42a80_0 *)sub_140dc6230(a1, a2, 0);
        if (v2 != NULL) {
            local_1b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_1b8, local_1a8);
            sub_142f51750(v2, local_1a8, a1);
        }
    }
    if ((uint8_t)sub_144e52860(a2->f0x9c_32) != 0) {
        sub_1414029f0(a1, 87, a2);
    }
L_b8:
    ((struct class_14628aa10 *)((struct class_14628aa10 *)&local_158))->ctor_2(a1, a2);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
    local_158 = (uint64_t)&g_1467149b0;
    v3 = (struct s_1450cb0e0_0 *)local_58;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &local_58);
    }
    local_58 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
    return;
}
