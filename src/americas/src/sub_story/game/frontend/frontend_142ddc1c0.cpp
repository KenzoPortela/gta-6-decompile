#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ddc1c0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411174c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"

int32_t class_14637bdf0::vf7()
{
    uint64_t v1;
    uint8_t local_138[12];
    uint8_t local_128[64];
    uint32_t local_e8;
    uint8_t local_68[72];

    sub_140ae4a50(((struct s_140ae4a50_0 *)(&local_e8)));
    sub_145071840(((struct s_1400ff690_0 *)(local_68)));
    sub_140ae40b0(((struct class_14637e0e0 *)(this)), ((struct s_140ae40b0_1 *)(&local_e8)));
    local_e8 = 0xc77f0ba6;
    v1 = sub_140ae45c0(((struct s_1400b9980_0 *)(&local_e8)), this->f0xf0_32);
    this->f0xf0_32 = v1;
    if (this->f0xf4_32 == 0) {
        sub_1411174c0(((struct s_1402e1a80_40 *)(local_138)));
        sub_145072400(((struct s_1400ff690_0 *)(local_128)), ((struct s_1404e9720_34 *)(local_68)));
        *(uint32_u *)&local_138[8] = 2;
        v1 = sub_140ae5f50(((struct s_140ae5f50_0 *)(local_138)));
        this->f0xf4_32 = v1;
    }
    return v1;
}
