#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f230.h"
#include "americas/src/sub_story/game/streaming/streaming_14288f1c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fba50 *class_1462fba50::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v7;
    uint16_t v2;
    void *v3, *v6;

    this->vt = ((struct class_1462fba50_vtbl *)((void *)&g_1462fba50));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x12_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x8_64;
        v4 = (uint64_t)((uint32_t)v2 << 3) * 3;
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (*(uint16_u *)(((char *)(v6)) + 18) == 0) goto continue_b8;
            v7 = *(uint64_u *)(((char *)(v6)) + 8);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b8:
            v5 = v5 + 24;
        } while (v4 != v5);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
