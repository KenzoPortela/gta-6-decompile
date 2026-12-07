#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8a80.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

int8_t class_1466a5af0::vf18()
{
    uint32_t v1, v4, v5;
    void *v2;
    uint8_t v3;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = *(ptr_u *)(((char *)(sub_144d9f7c0(v1))) + 7856);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&g_147c24d40;
        v5 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)(v4 >> 5) << 2) + 136);
        v3 = (v5 >> (v4 & 0x1f)) & 1;
    }
    return v3;
}
