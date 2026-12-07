#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_1400053d0(struct s_1400053d0_0 *a1)
{
    struct class_1465a74a0 *v1;

    v1 = (struct class_1465a74a0 *)a1->f0x4b8_64;
    if (v1 != NULL) {
        ((struct class_1465a74a0 *)(v1))->sub_1450fa760();
        ((struct class_1465a74a0 *)((struct class_1465a74a0 *)a1->f0x4b8_64))->vf4();
    }
    a1->f0x4b8_64 = 0;
    return;
}

void class_1465a74a0::vf4()
{
    this->f0xb8_32 = 0;
    return;
}
