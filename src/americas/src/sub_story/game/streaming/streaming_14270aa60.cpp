#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14270aa60.h"
#include "americas/src/sub_story/game/peds/peds_141310470.h"

int32_t class_146255580::vf7(void *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = ((char *)((void *)this)) + 160;
    *(uint128_u *)v1 = *(uint128_u *)(((char *)((void *)this)) + 192);
    this->f0xb0_64 = this->f0xd0_64;
    this->f0xb8_8 = this->f0xd8_8;
    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 28) {
        v2 = 2;
    } else {
        v3 = *(uint128_u *)v1;
        *(uint128_u *)(((char *)(a2)) + 12) = *(uint128_u *)(((char *)((void *)this)) + 172);
        *(uint128_u *)a2 = v3;
        v2 = 0;
    }
    return v2;
}
