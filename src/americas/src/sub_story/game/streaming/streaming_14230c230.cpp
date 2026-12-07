#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c230.h"
#include "americas/src/sub_story/game/control/control_1417f2890.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"

int8_t class_1461af3b0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_14230c2c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = sub_1422f3830(__noarg, &local_18);
    }
    return v2;
}

void *class_1461af3b0__vf1(uint64_t a1, void *a2)
{
    sub_14230c2c0(a2);
    return a2;
}

void class_1461af3b0::vf8(struct class_1461af3b0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461af3b0_vtbl *)((void *)&g_1461af3b0));
        a2->f0x8_32 = this->f0x8_32;
        a2->f0xc_32 = this->f0xc_32;
        a2->f0x10_32 = this->f0x10_32;
        a2->f0x14_32 = this->f0x14_32;
        a2->f0x18_64 = this->f0x18_64;
    }
    return;
}

void sub_14230c2c0(void *a1)
{
    *(uint32_u *)a1 = 0x4dc7bc41;
    return;
}
