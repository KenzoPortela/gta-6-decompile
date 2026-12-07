#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14012b420.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"

void *sub_14012b420(struct s_14012b420_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint8_t v4;

    if ((uint8_t)sub_14501bbd0(a1->f0x11c0_32, a1->f0x1210_8) != 0) {
        v1 = 9;
        v2 = (void *)a1 + 4448;
    } else if ((uint8_t)sub_14501bbd0(a1->f0x10a0_32, a1->f0x10f0_8) != 0) {
        v1 = 8;
        v2 = (void *)a1 + 4160;
    } else if ((uint8_t)sub_14501bbd0(a1->f0xf80_32, a1->f0xfd0_8) != 0) {
        v1 = 7;
        v2 = (void *)a1 + 3872;
    } else if ((uint8_t)sub_14501bbd0(a1->f0xe60_32, a1->f0xeb0_8) != 0) {
        v1 = 6;
        v2 = (void *)a1 + 3584;
    } else if ((uint8_t)sub_14501bbd0(a1->f0xd40_32, a1->f0xd90_8) != 0) {
        v1 = 5;
        v2 = (void *)a1 + 3296;
    } else if ((uint8_t)sub_14501bbd0(a1->f0xc20_32, a1->f0xc70_8) != 0) {
        v1 = 4;
        v2 = (void *)a1 + 3008;
    } else if ((uint8_t)sub_14501bbd0(a1->f0xb00_32, a1->f0xb50_8) != 0) {
        v1 = 3;
        v2 = (void *)a1 + 2720;
    } else if ((uint8_t)sub_14501bbd0(a1->f0x9e0_32, a1->f0xa30_8) != 0) {
        v1 = 2;
        v2 = (void *)a1 + 2432;
    } else if ((uint8_t)sub_14501bbd0(a1->f0x8c0_32, a1->f0x910_8) != 0) {
        v1 = 1;
        v2 = (void *)a1 + 2144;
    } else {
        v3 = (void *)a1 + 1856;
        v4 = (uint8_t)sub_14501bbd0(a1->f0x7a0_32, a1->f0x7f0_8);
        v1 = (uint64_t)v4 - 1;
        v2 = v4 != 0 ? v3 : NULL;
    }
    *(uint32_u *)a2 = v1;
    return v2;
}
