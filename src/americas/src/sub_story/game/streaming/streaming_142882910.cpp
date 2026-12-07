#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142882910.h"
#include "americas/src/sub_story/game/script/script_1428828a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fafd0 *class_1462fafd0::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7;

    this->vt = ((struct class_1462fafd0_vtbl *)((void *)&g_1462fafd0));
    v1 = this->f0x12_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint64_t)v1 * 56;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 34) != 0) {
                v6 = *(uint64_u *)(((char *)(v5)) + 24);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            if (*(uint16_u *)(((char *)(v5)) + 18) == 0) goto continue_b8;
            v7 = *(uint64_u *)(((char *)(v5)) + 8);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b8:
            v4 = v4 + 56;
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
