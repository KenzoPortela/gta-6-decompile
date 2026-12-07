#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144042860.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"

int8_t sub_144042860(uint8_t a1)
{
    struct class_146194cc0 *v1;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
        v2 = *(uint32_u *)(v1->vt->vf9(v1)   + 872) & 0xfffffffd;
        v3 = v2 == 1;
    } else {
        v3 = 1;
    }
    return v3;
}
