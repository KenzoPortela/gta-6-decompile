#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c75740.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"

void *class_146399310::vf65(void *a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 0x2fe0;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)v1;
    } else {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf65(a2);
    }
    return a2;
}

void *class_146398d60::vf65(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 0x2ae0);
    return a2;
}
