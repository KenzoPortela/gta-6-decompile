#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14305c970.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"

void sub_14305c970(struct s_14305c970_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = (void *)a1 + 80;
        v2 = 0;
        do {
            v3 = a1->f0x4c_32;
            v4 = v1 + ((uint64_t)v3 << 4);
            a1->f0x4c_32 = v3 + 1;
            sub_1452f06f0(v4);
            sub_1402d9100(v4, *(uint32_u *)((void *)a1 + (v2 << 2) + 8), a1->f0x150_32, 0, 0xffff);
            v2 = v2 + 1;
        } while (v2 < a1->f0x4_32);
    }
    return;
}
