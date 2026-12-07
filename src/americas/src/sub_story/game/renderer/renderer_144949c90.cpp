#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144949c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1448fc960.h"
#include "americas/src/sub_story/game/renderer/renderer_144946a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144949c20.h"

void *class_1466981c0::vf1(void *a2, uint64_t a3, uint32_t a4)
{
    uint128_t local_18;

    if (a4 == 0xbaaf8c57) {
        sub_1448fe250(a2, this->f0x20_32);
    } else if (a4 == 0x8bb8a435) {
        sub_1448fe3a0(a2, this->f0x8_8);
    } else if (a4 != 0x88ed19bc) {
        *(uint128_t *)a2 = 0;
    } else {
        local_18 = *(uint128_t *)(((char *)((void *)this)) + 16);
        sub_144946a70(a2, &local_18);
    }
    return a2;
}
