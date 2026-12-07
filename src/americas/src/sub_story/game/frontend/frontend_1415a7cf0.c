#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7d20.h"

int8_t sub_1415a7cf0(struct class_146194c40 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_1474fa598;
    v2 = VCALL(v1, 4)(v1);
    v3 = (uint8_t)sub_1415a7d40((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x30_8) & (uint8_t)v2;
    return v3;
}
