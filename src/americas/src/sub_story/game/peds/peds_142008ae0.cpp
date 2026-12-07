#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142008ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415adb50.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

int8_t class_1463da4d0::vf11()
{
    struct s_1415adb50_0 *v1;
    uint64_t v2;
    uint8_t v3;

    sub_14546b690(((char *)((void *)this)) + 560, ((struct s_1400016d0_33 *)(this->f0x278_64)));
    v1 = (struct s_1415adb50_0 *)this->f0x230_64;
    if (v1 != NULL) {
        if (this->f0x2b5_8 == 0) {
            sub_143231b30(this);
            v1 = (struct s_1415adb50_0 *)this->f0x230_64;
        }
        v2 = sub_1415adb50(v1);
        v3 = 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
    } else if (this->f0x25e_8 == 0 && this->f0x258_32 == 2) {
        return 1;
    }
    return 0;
}
