#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c9b6f0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a3b0.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"

int32_t class_14631d310::vf16(void *a2)
{
    struct s_14036a3b0_0 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_18;
    uint32_t local_14;

    *(uint32_u *)a2 = 0;
    if ((int32_t)this->f0x54_32 >= 5) {
        v1 = (struct s_14036a3b0_0 *)sub_14546afb0(((struct s_1403222f0_0 *)(this->f0x260_64)));
        if (v1 != NULL) {
            v2 = sub_14036a3b0(v1, &local_14, &local_18);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            *(uint32_u *)a2 = local_18 - local_14;
            return v2;
        }
    }
    v3 = *(uint32_u *)&g_14aa31a7c - this->f0x34_32;
    *(uint32_u *)a2 = v3;
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}
