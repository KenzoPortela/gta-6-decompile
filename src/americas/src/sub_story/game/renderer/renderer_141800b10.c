#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141800b10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"

int8_t sub_141800b10(uint32_t a1)
{
    struct s_141800b10_32 *v1;
    bool v2;

    v1 = (struct s_141800b10_32 *)sub_141800b30(a1);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v1->f0x30_8 = 1;
    }
    return v2;
}

void *sub_141800b30(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_141800b30_32 *v4;

    v1 = *(uint32_u *)&g_14929cf18;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(g_14929cf20 + v3);
            if (v4->f0x24_32 == a1) {
                return (void *)v4;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return NULL;
}
