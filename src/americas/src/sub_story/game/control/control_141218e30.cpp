#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141218e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140dc7190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_1466cd1d0 *class_1466cd1d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void class_1466cd1d0::dtor()
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4;
    struct s_1452e2b10_0 *v7;

    this->vt = ((struct class_1466cd1d0_vtbl *)((void *)&g_1466cd1d0));
    v1 = this->f0x3a_16;
    if (v1 == 0) {
        ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor(); return;
    }
    v2 = (void *)this->f0x30_64;
    v3 = (uint64_t)v1 * 56;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = ((char *)(v5)) + 8;
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            sub_1452e2b10(v7, *(uint16_u *)v5);
        }
        *(uint64_u *)v6 = 0;
        v4 = v4 + 56;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor(); return;
}
