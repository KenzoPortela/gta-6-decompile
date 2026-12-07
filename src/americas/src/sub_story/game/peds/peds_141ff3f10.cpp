#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ff3f10.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"

uint64_t class_1463c1270::vf31()
{
    struct s_141ff3f10_33 *v1;
    uint64_t v2, v5;
    void *v3, *v6, *v7;
    uint8_t v4;
    struct s_140a8f830_0 *v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_141ff3f10_33 *)sub_144f12500(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = this->f0x3c8_64;
        v3 = (void *)v1->f0x30_64;
        v4 = v3 == NULL;
        if ((v4 | (v2 == 0)) == 0) {
            if ((uint8_t)sub_144f12550(v3, 0) != 0) {
                sub_140a8fa00(((struct s_140212920_0 *)(sub_144f124c0(v3, 0))), v2, 0.0);
            }
        }
        v5 = this->f0x428_64;
        if (((v5 == 0) | v4) == 0) {
            if ((uint8_t)sub_144f12550(v3, 0) != 0) {
                v6 = ((char *)((void *)this)) + 984;
                sub_140e47f60(((struct s_1400016d0_33 *)(this->f0x10_64)), v5);
                sub_1450e0910(((struct s_1400196d0_0 *)(v6)));
            }
        }
    }
    if (this->f0x488_64 != 0) {
        v7 = ((char *)((void *)this)) + 1080;
        sub_140568550(this);
        sub_1450e0910(((struct s_1400196d0_0 *)(v7)));
    }
    v8 = (struct s_140a8f830_0 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v8 != NULL) {
        sub_140a8f830(v8);
        sub_140a8f7c0(((struct s_1402bbcf0_0 *)(((char *)((void *)v8)) + 8144)));
    }
    sub_140c30d20(((struct class_14632f570 *)(this)));
    return ((uint64_t)(sub_144ecf9b0()));
}
