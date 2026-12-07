#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515cf0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"

int8_t sub_144515cf0(uint32_t a1, uint32_t a2)
{
    struct s_144515cf0_32 *v1;
    struct s_144515cf0_33 *v2;

    if ((int32_t)a1 < 0 || *(uint16_u *)&g_14a951d10 <= a1) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)a1 << 3));
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)a2 < 0 || v1->f0x8_16 <= a2) {
        return 0;
    }
    v2 = *(ptr_u *)(v1->f0x0_64 + ((uint64_t)a2 << 3));
    if (v2 != NULL) {
        return v2->f0x19_8 & 1;
    }
    return 0;
}
