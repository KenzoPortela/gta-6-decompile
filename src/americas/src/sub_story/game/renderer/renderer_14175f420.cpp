#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f420.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba70.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b270.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f4f0.h"
#include "americas/src/sub_story/game/task/ai_1419d16b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

int32_t class_1463c6360::vf20()
{
    uint64_t rbx;
    uint8_t v1;

    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    v1 = this->f0x85e_8;
    if (v1 == 0) {
        sub_14175f450(this);
    }
    return (rbx & 0xffffffffffffff00) | (v1 ^ 1);
}

void sub_14175f450(struct class_1463c6360 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    uint8_t local_19;

    if (a1->f0x280_64 == 0) {
        return;
    }
    v1 = ((uint64_t)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if ((*(uint8_t *)(v1 + 99) & 2) != 0) {
        return;
    }
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 - 1 > 1) {
        return;
    }
    if ((uint8_t)sub_1413de200(((struct s_1413de200_0 *)(a1->f0x290_64))) != 0) {
        local_19 = 0;
        a1->f0x84c_8 = (uint8_t)sub_1413ddff0(((struct class_1463c6ea0 *)(a1)), &local_19);
        if (v2 == 2 && local_19 != 0) {
            sub_1419d1790(a1);
        }
    }
    sub_14175f4f0(a1);
    if (a1->f0x803_8 == 1) {
        v3 = (void *)(v1 + 98);
        (void)(atomic_xchg8((uint64_t)v3, 1));
    }
    return;
}
