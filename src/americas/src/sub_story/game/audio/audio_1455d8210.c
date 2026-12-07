#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455d8210.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1455d8210(void *a1, struct s_1455d8210_1 *a2, float a3)
{
    void *v1;

    v1 = *(ptr_u *)((void *)a2 + ((uint64_t)((uint32_t)f32_to_i64_trunc(a3) % a2->f0x80_32) << 3));
    if (__builtin_expect(!!(v1 != a1), 0)) {
        memcpy(a1, v1, 1024); return;
    }
    return;
}
