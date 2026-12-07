#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"

void *sub_144e4c850(uint32_t a1, uint8_t a2)
{
    void *v1;

    if (__builtin_expect(!!((a2 & 8) == 0), 0)) {
        if (__builtin_expect(!!((a2 & 7) != 1), 1)) {
            return NULL;
        }
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2585) == 0) {
            return NULL;
        }
    } else if ((a2 & 7) != 1) {
        return NULL;
    }
    v1 = *(ptr_u *)sub_14003b530(&g_14a92e8a0, a1);
    return v1;
}
