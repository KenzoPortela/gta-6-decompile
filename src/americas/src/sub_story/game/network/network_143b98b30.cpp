#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143b98b30.h"
#include "americas/src/sub_story/game/network/network_143b98b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534f50 *class_146534f50::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    this->vt = ((struct class_146534f50_vtbl *)((void *)&g_146534f50));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
