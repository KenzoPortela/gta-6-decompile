#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c25040.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd0420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e60c0.h"

struct class_14634cd40 *class_14634cd40::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_14634cd40_vtbl *)((void *)&g_14634cd40));
    v1 = this->f0x22_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            sub_1459e60c0(((void *)(*(uint64_u *)(((char *)(v5)) + 16))), *(uint16_u *)(((char *)(v5)) + 26));
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
