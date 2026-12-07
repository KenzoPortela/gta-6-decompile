#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423340a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_141a3ef80.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/control/control_14232e360.h"
#include "americas/src/sub_story/game/control/control_142334010.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461b9200__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142334160)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b9200__vf4(uint64_t a1, void *a2)
{
    sub_142334160(a2);
    return a2;
}

void class_1461b9200::vf16(void *a2)
{
    struct class_1461b9200 *self = this;
    struct s_142334100_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_1c;

    if ((void *)&self->f0x40_32 == a2 && self->f0x40_32 != -1) {
        v1 = (struct s_142334100_32 *)sub_14530dc70(((struct s_140669d40_32 *)(self->f0x30_64)));
        sub_141a3efc0(&local_1c);
        v2 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v1->f0x78_64)), local_1c)));
        if (v2 != 0) {
            v3 = self->f0x40_32;
            sub_14232e3b0(((void *)(v2 + 88)), v3, v3); return;
        }
    }
    return;
}

void sub_142334160(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146867d18;
    return;
}
