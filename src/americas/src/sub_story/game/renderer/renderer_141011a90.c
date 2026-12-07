#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141011a90.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"

uint64_t sub_141011a90(struct s_141011a90_0 *a1, uint32_t a2)
{
    uint64_t rax;
    struct class_1463ce850 *v1;

    if (a2 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = *(ptr_u *)&g_14a9b1b48;
    return v1->vt->vf49(v1, *(uint64_u *)(a1->f0x38_64 + 152), a2);
}
