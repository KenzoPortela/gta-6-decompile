#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450dd6f0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/renderer/renderer_140209c40.h"
#include "americas/src/sub_story/game/peds/peds_14020a170.h"
#include "americas/src/sub_story/game/peds/peds_14020a1a0.h"
#include "americas/src/sub_story/game/peds/peds_14020a1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_14020a7a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_1456ab970.h"

void class_146629a40::vf41()
{
    uint64_t v1, v5, v8;
    uint32_t v2;
    struct s_1450dd6f0_33 *v3;
    void *v4;
    int32_t v6;
    struct s_1456ab970_0 *v7;
    uint32_t local_74;
    uint8_t local_70[40];

    if (this->f0xa2_16 != 0xffff) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf34)(this, 0xfe6eda3b)   != 0) {
        v1 = this->vt->vf71(this);
        sub_140209cf0(((struct class_1465fb190 *)(this)), (uint32_t)v1);
        sub_14020a1c0(this);
    }
    sub_14020a340(*(uint32_u *)(this->f0xb0_64 + 156));
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_5();
    for (;;) {
        if ((uint8_t)sub_144e681a0(*(uint32_u *)(this->f0xb0_64 + 156), ((struct s_144e68240_1 *)(local_70))) == 0) break;
        sub_14020a1a0(((void *)(*(uint64_u *)&local_70[32])), &local_74);
        v2 = local_74;
        if (v2 == 0) continue;
        v3 = (struct s_1450dd6f0_33 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v2, 280);
        if (v3 == NULL) continue;
        sub_14020a7a0(((struct class_1465fb480 *)(this)), v3);
        if (v3->f0x6_8 == 0) continue;
        v4 = ((char *)((void *)v3)) + 8;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)v4;
            if (v6 < 806834882) {
                if (v6 == -726715541) {
                    sub_14020a340(*(uint32_u *)(this->f0xb0_64 + 156));
                } else {
                    if (v6 == -126498676) {
                        v7 = ((struct class_146629d10 *)(((char *)((void *)this)) + 432));
                        v8 = 0x63cb9f3e;
                    } else {
                        if (v6 != -280151798) goto L_b14;
                        v7 = ((struct class_146629d10 *)(((char *)((void *)this)) + 432));
                        v8 = 0x6285318f;
                    }
                    sub_1456ab970(v7, v8);
                }
            } else if (v6 == 806834882) {
                sub_14020a340(*(uint32_u *)(this->f0xb0_64 + 156));
            }
        L_b14:
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 16;
            if (v5 >= v3->f0x6_8) break;
        }
    }
    return;
}
