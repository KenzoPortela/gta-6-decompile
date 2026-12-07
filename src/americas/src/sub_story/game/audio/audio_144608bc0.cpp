#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144608bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144204540.h"
#include "americas/src/sub_story/game/audio/audio_144608b20.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"

uint64_t class_1466445a0::vf4()
{
    void *v1;
    uint128_t v2;
    uint64_t v3;

    if (sub_145073c10() != 0) {
        v1 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
        if (v1 != NULL) {
            v2 = sub_144208cf0(((struct class_1465c0c10 *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(((char *)(v1)) + 408))))) + 6656)));
            v3 = (uint32_t)(v_fcmp_ole32x4(insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x10_f32), 0, 32), v2) & v_fcmp_ole32x4(v2, insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x14_f32), 0, 32)));
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
