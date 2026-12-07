#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f62390.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/script/script_1400c7b00.h"

void sub_144f62390(void *a1, uint32_t a2)
{
    sub_144f623a0(*(uint64_u *)(a1 + ((uint64_t)a2 << 3) + 16)); return;
}

void sub_144f623a0(struct s_144f623a0_0 *a1)
{
    int32_t v1;
    struct s_1400c7b00_0 *v2;

    v1 = a1->f0x10_32;
    a1->f0x14_32 = v1;
    if (v1 < 0) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 32);
    }
    sub_1400c7b00(v2);
    a1->f0x14_32 = 0xffffffff;
    return;
}
