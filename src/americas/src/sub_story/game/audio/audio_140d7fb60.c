#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d7fb60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_140d7fb60(uint32_t a1, uint8_t a2, uint8_t a3)
{
    struct s_140d7fb60_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_140d7fb60_32 *)sub_144fa0d70(a1);
    if (v1 == NULL) {
        return;
    }
    if (a3 != 0) {
        sub_140d7fba0(v1, a2); return;
    }
    if (a2 == 0) {
        v2 = atomic_and8((uint64_t)&v1->f0x108_8, 254);
    } else {
        v3 = atomic_or8((uint64_t)&v1->f0x108_8, 1);
    }
    v1->f0xfc_32 = *(uint32_u *)&g_14abbef44;
    return;
}

void sub_140d7fba0(struct s_140d7fba0_0 *a1, uint8_t a2)
{
    uint8_t v1, v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = atomic_or8((uint64_t)&a1->f0x108_8, 2);
    } else {
        v2 = atomic_and8((uint64_t)&a1->f0x108_8, 253);
    }
    a1->f0x100_32 = *(uint32_u *)&g_14abbef44;
    return;
}
