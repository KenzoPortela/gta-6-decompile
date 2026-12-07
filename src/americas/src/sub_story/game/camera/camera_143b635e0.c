#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b635e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14652ceb0 *sub_143b635e0(void)
{
    struct class_14652ceb0 *v1;

    v1 = (struct class_14652ceb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14652ceb0;
        v1->f0x8_64 = 0;
        *(uint64_u *)((void *)v1 + 16) = 0x42aa000042c80000;
        *(uint64_u *)((void *)v1 + 24) = 0x42fa000042960000;
        v1->f0x20_64 = 0x42c8000042c80000;
    }
    return v1;
}

void sub_143b63630(uint64_t a1, struct class_14652ceb0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14652ceb0;
        a2->f0x8_64 = 0;
        *(uint64_u *)((void *)a2 + 16) = 0x42aa000042c80000;
        *(uint64_u *)((void *)a2 + 24) = 0x42fa000042960000;
        a2->f0x20_64 = 0x42c8000042c80000;
    }
    return;
}
