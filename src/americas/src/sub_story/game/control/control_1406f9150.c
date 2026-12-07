#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1406f9150.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_142429b70.h"

void sub_1406f9150(struct s_1406f9150_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    sub_142429b70(a1->f0x0_64, a2, a3, a4);
    if (__builtin_expect(!!(a4 != 2 || *(uint32_u *)a2 != 0 || a1->f0x20_32 == 0xcec8c881), 0)) {
        return;
    }
    sub_142429b70(a1->f0x0_64, a2, 0xcec8c881, 2); return;
}
