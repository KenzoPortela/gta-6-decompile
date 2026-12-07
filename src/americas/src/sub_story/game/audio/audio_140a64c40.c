#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a64c40.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int32_t class_1465b6780__vf31(void)
{
    struct s_140a64c40_32 *v1;
    uint32_t local_c;

    local_c = 0;
    v1 = (struct s_140a64c40_32 *)sub_145073c10();
    sub_140a64c80(v1->f0x308_8, v1->f0x310_32, &local_c);
    return local_c;
}

void sub_140a64c80(uint8_t a1, uint32_t a2, void *a3)
{
    if (__builtin_expect(!!(a1 != 255), 0)) {
        *(uint32_u *)a3 = a2;
    }
    return;
}
