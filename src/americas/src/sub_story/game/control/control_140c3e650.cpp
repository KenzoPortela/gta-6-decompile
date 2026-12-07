#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140c3e650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/control/control_14102a910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_1466d2670 *class_1466d2670::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void class_1466d2670::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    struct s_1450cb0e0_0 *v4;
    uint16_t v5;
    uint64_t v6, v7, v8;

    this->vt = ((struct class_1466d2670_vtbl *)((void *)&g_1466d2670));
    v1 = this->f0x88_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            if (*(uint32_u *)(((char *)((void *)this)) + (v2 << 2) + 96) != 0) {
                sub_140255b70();
                v3 = this->f0x88_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x88_32 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x98_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 152);
    }
    this->f0x98_64 = 0;
    v5 = this->f0x5a_16;
    if (v5 == 0) {
        return;
    }
    v6 = this->f0x50_64;
    v7 = (uint64_t)((uint32_t)v5 << 3) * 3;
    v8 = 0;
    do {
        sub_140c3e740(((struct s_14020bbd0_32 *)(v6 + v8)));
        v8 = v8 + 24;
    } while (v7 != v8);
    if (v6 != 0) {
        sub_144d9c130(v6); return;
    }
    return;
}

void sub_140c3e740(struct s_14102b6e0_0 *a1)
{
    sub_14102b6e0(a1); return;
}
