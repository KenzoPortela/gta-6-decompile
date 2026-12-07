#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea4960.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_140137c30.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144ea49f0.h"

void class_146675920::vf2(struct s_140014c20_0 *a2)
{
    struct s_144ea4960_34 *v1;
    uint32_t v2;
    struct s_144ea4960_35 *v3, *v4;
    uint32_t local_2c;
    uint8_t local_28[12];

    if (__builtin_expect(!!(a2->f0x8_32 != 0x10003), 1)) {
        return;
    }
    sub_144ea49f0(((struct s_140034d40_0 *)(*(uint64_u *)(*(uint64_u *)(this->f0x8_64 + 40) + 16))), this->f0x30_32, 1);
    v1 = (struct s_144ea4960_34 *)this->f0x28_64;
    if (v1 == NULL) {
        sub_144ea36a0(((struct class_146675d60 *)(this)));
        return;
    }
    v2 = this->f0x30_32;
    *(ptr_u *)local_28 = &local_2c;
    *(uint32_u *)&local_28[8] = 0x10013;
    local_2c = v2;
    v3 = (struct s_144ea4960_35 *)v1->f0x30_64;
    while (v3 != NULL) {
        v4 = (struct s_144ea4960_35 *)v3->f0x10_64;
        VCALL(v3, 2)(v3, local_28);
        v3 = v4;
    }
    sub_144ea36a0(((struct class_146675d60 *)(this)));
    return;
}
