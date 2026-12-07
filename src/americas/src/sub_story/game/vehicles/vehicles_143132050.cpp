#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143132050.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/task/ai_143131e70.h"
#include "americas/src/sub_story/game/task/ai_143c43f10.h"
#include "americas/src/sub_story/game/renderer/renderer_14488fc60.h"

uint64_t class_1463ce0c0::vf9()
{
    struct s_143132050_34 *v1;
    void *v2, *v3;
    struct s_1410daf60_1 *v4;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    if (this->f0x28_64 != 0) {
        return ((struct class_1463cdd50 *)((struct class_1463cdd50 *)this))->vf9();
    }
    sub_1402499a0(((struct class_1463cd830 *)(*(uint64_u *)(this->f0x18_64 + 72))), &local_60, *(uint32_u *)(this->f0x8_64 + 88), 1, 0);
    v1 = (struct s_143132050_34 *)local_60;
    if (v1 == NULL) {
        this->f0x20_8 = this->f0x20_8 | 1;
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   == 36) {
        if ((uint8_t)sub_14488fff0(((struct s_14488fc60_0 *)(v1))) == 0) {
            return 0;
        }
        v1->f0x10c_32 = v1->f0x10c_32 + 1;
        local_38 = *(uint128_u *)(((char *)((void *)this)) + 48);
        sub_140ddef10(((struct class_1463cdd50 *)(this)), ((struct s_14007c4d0_32 *)(&local_38)));
        return 0;
    }
    VCALL(v1, 39)(v1, &local_68);
    v2 = (void *)local_68;
    if (v2 == NULL) {
        this->f0x20_8 = this->f0x20_8 | 1;
        return 0;
    }
    local_71 = 0;
    if ((uint8_t)sub_143c44ae0(v2, *(uint32_u *)(this->f0x8_64 + 96), &local_71) == 0) {
        if (local_71 != 1) {
            return 0;
        }
    } else {
        VCALL(v1, 39)(v1, &local_70);
        v3 = (void *)local_70;
        local_48 = *(uint128_u *)(((char *)((void *)this)) + 48);
        this->vt->vf17(this, local_58);
        v4 = (struct s_1410daf60_1 *)sub_143c44a50(v3, *(uint32_u *)(this->f0x8_64 + 96), *(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 8) + 56), local_58, ((uint64_t)(&local_48)));
        if (v4 != NULL) {
            this->f0x28_64 = sub_140667370(((struct s_140667370_0 *)(*(uint64_u *)&g_149fd6650)), v4);
            return 0;
        }
    }
    this->f0x20_8 = this->f0x20_8 | 1;
    return 0;
}
