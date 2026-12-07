#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3fa90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/network/network_141df0370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146538610 *class_146538610::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146538610_vtbl *)((void *)&g_146538610));
    sub_145b3faf0(((void *)(this->f0x120_64)), this->f0x12a_16);
    sub_145b3fb50(((void *)(this->f0x100_64)), this->f0x10a_16);
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void sub_145b3faf0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a1)) + v2);
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        v2 = v2 + 24;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

void sub_145b3fb50(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a1)) + v2);
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        v2 = v2 + 24;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}
