#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0fb0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"

uint64_t sub_1455c0fb0(void *a1, uint8_t a2)
{
    struct s_1455c0fb0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(a1 + ((uint32_t)a2 << 5) + 8);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x18_64 - *(uint64_u *)&g_14a943aa8) >> 5;
    }
    return v2;
}
