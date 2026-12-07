#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142886ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_142886f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fbdd0 *class_1462fbdd0::deleting_dtor(uint32_t a2)
{
    void *v1, *v3, *v6, *v8;
    uint32_t v2, v4, v5, v7, v9, v10;

    this->vt = ((struct class_1462fbdd0_vtbl *)((void *)&g_1462fbdd0));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = v2;
        for (;;) {
            if (*(uint64_u *)v3 != 0) {
                v5 = v4 - 1;
                *(uint64_u *)v3 = 0;
                this->f0x1c_32 = v5;
                v4 = v5;
            }
            v3 = ((char *)(v3)) + 16;
            if (v4 == 0) break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v6 = (void *)this->f0x10_64;
    v7 = this->f0xc_32;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            *(uint32_u *)v8 = 0;
            v10 = this->f0xc_32 - 1;
            this->f0xc_32 = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 8;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
