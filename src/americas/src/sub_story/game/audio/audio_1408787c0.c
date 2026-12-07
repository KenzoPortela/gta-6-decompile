#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408787c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/text/text_144ed4a70.h"

void sub_1408787c0(void *a1)
{
    struct s_1408787c0_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_1408787c0_32 *)VCALL(a1, 16)(a1);
    v2 = a1 + 16;
    v3 = 0;
    for (;;) {
        if (v3 >= (uint32_t)sub_144ed4b00(v1->f0x18_16, v1->f0x5c_32)) break;
        sub_140878810(v2 + ((int64_t)(int32_t)v3 << 4));
        v3 = v3 + 1;
    }
    return;
}

void sub_140878810(struct s_140878810_0 *a1)
{
    uint64_t v1;
    struct class_1463ce850 *v2;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_14a9b1b48;
        v2->vt->vf23(v2, v1);
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}
