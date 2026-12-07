#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb490.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140cacb50.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4410.h"
#include "americas/src/sub_story/game/control/control_142a560c0.h"

uint64_t class_1462f30b0::vf7()
{
    return sub_1456fb4f0(((struct s_142a560c0_0 *)(((char *)((void *)this)) + 48)));
}

void class_1462f30b0::vf8()
{
    sub_1456fb4c0(((struct s_142a560c0_0 *)(((char *)((void *)this)) + 48))); return;
}

void sub_1456fb4b0(struct s_1456fb4b0_0 *a1, void *a2)
{
    uint32_t v1;

    if (a2 != NULL) {
        v1 = a1->f0x40_32;
        *(uint32_u *)a2 = v1;
        a1->f0x40_32 = v1 + 1;
    }
    return;
}

void sub_1456fb4c0(struct s_1456fb4c0_0 *a1)
{
    if (a1->f0x24_8 != 1) {
        return;
    }
    VCALL(a1, 7)(a1); return;
}

uint64_t sub_1456fb4e0(void *a1)
{
    return sub_140cacb50(((struct s_140cacb50_0 *)(((char *)(a1)) + 88)));
}

uint64_t sub_1456fb4f0(struct s_1456fb4f0_0 *a1)
{
    if (a1->f0x24_8 != 1) {
        return 0;
    }
    return VCALL(a1, 8)(a1);
}
