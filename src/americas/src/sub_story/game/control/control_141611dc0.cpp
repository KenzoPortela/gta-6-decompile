#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141611dc0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

void class_146401690::vf1(uint32_t a2)
{
    struct s_141611dc0_33 *v1;
    void *v2, *v4, *v6, *v8, *v10;
    struct s_141611dc0_34 *v3;
    struct s_141611dc0_35 *v5;
    struct s_141611dc0_36 *v7;
    struct s_141611dc0_37 *v9;

    if (a2 != 1) {
        return;
    }
    v1 = (struct s_141611dc0_33 *)sub_145146e60(((struct class_1462e6510 *)(*(uint64_u *)(this->f0x8_64 + 160))), 0);
    if (v1 != NULL) {
        v2 = *(ptr_u *)(v1->f0x8_64 + 80);
        if (v2 != NULL) {
            VCALL(v2, 23)(v2);
        }
    }
    v3 = (struct s_141611dc0_34 *)sub_145146e60(((struct class_1462e6510 *)(*(uint64_u *)(this->f0x8_64 + 160))), 1);
    if (v3 != NULL) {
        v4 = *(ptr_u *)(v3->f0x8_64 + 80);
        if (v4 != NULL) {
            VCALL(v4, 23)(v4);
        }
    }
    v5 = (struct s_141611dc0_35 *)sub_145146e60(((struct class_1462e6510 *)(*(uint64_u *)(this->f0x8_64 + 160))), 2);
    if (v5 != NULL) {
        v6 = *(ptr_u *)(v5->f0x8_64 + 80);
        if (v6 != NULL) {
            VCALL(v6, 23)(v6);
        }
    }
    v7 = (struct s_141611dc0_36 *)sub_145146e60(((struct class_1462e6510 *)(*(uint64_u *)(this->f0x8_64 + 160))), 3);
    if (v7 != NULL) {
        v8 = *(ptr_u *)(v7->f0x8_64 + 80);
        if (v8 != NULL) {
            VCALL(v8, 23)(v8);
        }
    }
    v9 = (struct s_141611dc0_37 *)sub_145146e60(((struct class_1462e6510 *)(*(uint64_u *)(this->f0x8_64 + 160))), 4);
    if (v9 != NULL) {
        v10 = *(ptr_u *)(v9->f0x8_64 + 80);
        if (v10 != NULL) {
            VCALL(v10, 23)(v10); return;
        }
    }
    return;
}
