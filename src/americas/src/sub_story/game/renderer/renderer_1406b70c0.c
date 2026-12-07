#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b70c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140810b30.h"

void sub_1406b70c0(void *a1)
{
    sub_1406b70d0(a1 + 384); return;
}

void sub_1406b70d0(struct s_1406b70d0_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x0_32;
    if ((~v1 & 0x3fffff) != 0) {
        sub_140810b30(v1);
        a1->f0x0_32 = 0x3fffff;
    }
    a1->f0x4c_32 = 0;
    a1->f0x1c_32 = 0;
    v2 = a1->f0x4_32;
    if ((~v2 & 0x3fffff) != 0) {
        sub_140810b30(v2);
        a1->f0x4_32 = 0x3fffff;
    }
    a1->f0x5c_32 = 0;
    a1->f0x2c_32 = 0;
    v3 = a1->f0x8_32;
    if ((~v3 & 0x3fffff) != 0) {
        sub_140810b30(v3);
        a1->f0x8_32 = 0x3fffff;
    }
    a1->f0x6c_32 = 0;
    a1->f0x3c_32 = 0;
    return;
}
