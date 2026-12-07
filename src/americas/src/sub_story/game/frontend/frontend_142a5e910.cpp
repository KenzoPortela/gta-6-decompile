#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a5e910.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_142a4c1b0.h"

int8_t class_146315fb0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a5e970(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4c2e0(v1);
    }
    return 1;
}

void *class_146315fb0__vf1(uint64_t a1, void *a2)
{
    sub_142a5e970(a2);
    return a2;
}

int32_t class_146315fb0::vf8(struct s_1400ff5d0_33 *a2)
{
    uint32_t v1;

    v1 = this->f0x8_32;
    a2->f0x2a8_32 = v1;
    return v1;
}

void sub_142a5e970(void *a1)
{
    *(uint32_u *)a1 = 0xfe555632;
    return;
}
