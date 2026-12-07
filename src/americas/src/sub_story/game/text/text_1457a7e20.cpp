#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1457a7e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/stats/stats_141d735e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146646ea0 *class_146646ea0::deleting_dtor(uint64_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_146646ea0_vtbl *)((void *)&g_146646ea0));
    this->f0x10_64 = (uint64_t)&g_14671a010;
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        VTCALL(v2, 0)(v1, 1, v2, &g_146646ea0);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
