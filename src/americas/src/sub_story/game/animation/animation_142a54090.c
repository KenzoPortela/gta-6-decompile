#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a54090.h"
#include "americas/src/sub_story/game/system/system_140f2c220.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"

int8_t class_1463178b0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140f2c220(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}
