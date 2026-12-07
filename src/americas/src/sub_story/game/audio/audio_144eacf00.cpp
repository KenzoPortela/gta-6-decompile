#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eacf00.h"
#include "americas/src/sub_story/game/audio/audio_14211f3f0.h"

void class_146683ce0::vf7()
{
    uint64_t v1;

    v1 = 240;
    do {
        sub_144eacf30(((char *)((void *)this)) + v1);
        v1 = v1 + 752;
    } while (v1 != 0x178f0);
    return;
}

void sub_144eacf30(void *a1)
{
    void *v1, *v3;
    uint8_t v2, v4;

    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 737) != 1), 1)) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 735) == 0), 0)) {
        v1 = ((char *)(a1)) + 732;
        v2 = *(uint8_t *)v1 + 1;
        *(uint8_t *)v1 = v2;
        if (v2 >= 2) {
            *(uint8_t *)(((char *)(a1)) + 734) = 1;
        }
    }
    v3 = ((char *)(a1)) + 733;
    v4 = *(uint8_t *)v3;
    if (v4 != 255) {
        *(uint8_t *)v3 = v4 + 1;
        return;
    }
    return;
}
