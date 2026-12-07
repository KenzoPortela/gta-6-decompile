#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449f2810.h"
#include "americas/src/sub_story/game/task/ai_142cc7c20.h"
#include "americas/src/sub_story/game/task/ai_142cc8430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466c7250 *class_1466c7250::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_1466c7250_vtbl *)((void *)&g_1466c7250));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 72;
            v3 = v3 - 72;
        } while (v3 != 0);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
