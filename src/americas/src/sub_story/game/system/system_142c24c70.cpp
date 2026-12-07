#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142c24c70.h"
#include "americas/src/sub_story/game/system/system_142c24c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634cd70 *class_14634cd70::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    this->vt = ((struct class_14634cd70_vtbl *)((void *)&g_14634cd70));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 26) == 0) goto continue_b5;
            v6 = *(uint64_u *)(((char *)(v5)) + 16);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
