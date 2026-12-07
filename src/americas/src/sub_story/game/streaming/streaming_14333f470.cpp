#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333f470.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14333f3e0.h"

int8_t class_1463f8fe0::vf10(struct s_140014c20_0 *a2)
{
    if (this->f0x8_32 != a2->f0x8_32) {
        return 0;
    }
    return eq1_256(*(v256_u *)(((char *)((void *)this)) + 16), *(v256_u *)(((char *)((void *)a2)) + 16));
}
