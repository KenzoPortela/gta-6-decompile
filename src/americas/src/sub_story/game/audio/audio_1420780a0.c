#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420780a0.h"
#include "americas/src/sub_story/game/camera/camera_1407e9090.h"

void sub_1420780a0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a1 + 34);
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 28) != 0), 0)) {
        sub_1407e9100(a1 + 96, 0);
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1407e9100(a1 + 96, 1); return;
    }
    return;
}
