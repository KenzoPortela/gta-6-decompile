#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e4080.h"
#include "americas/src/sub_story/game/control/control_14100c570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1422e4080(uint64_t a1, struct class_1461b1c30 *a2)
{
    a2->vt = ((struct class_1461b1c30_vtbl *)((void *)&g_1461b1c30));
    sub_1422e40a0(((struct s_1422e40a0_0 *)(((char *)((void *)a2)) + 16))); return;
}

void sub_1422e40a0(struct s_1422e40a0_0 *a1)
{
    void *v1, *v3, *v6;
    uint16_t v2;
    uint64_t v4, v5, v7;
    uint64_t local_28;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x8_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x0_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) + v5);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    if (a1->f0xa_16 != 0) {
        v7 = a1->f0x0_64;
        sub_144fc9930(&local_28, 0);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        sub_144fd9d80(local_28);
    }
    return;
}

struct class_1461b1c30 *class_1461b1c30::vf0(uint32_t a2)
{
    this->vt = ((struct class_1461b1c30_vtbl *)((void *)&g_1461b1c30));
    sub_1422e40a0(((struct s_1422e40a0_0 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
