#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436047f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436047d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a420 *class_14647a420::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6, *v8, *v10, *v12;
    uint32_t v2;
    uint64_t v3, v4, v7, v9, v11, v13;

    this->vt = ((struct class_14647a420_vtbl *)((void *)&g_14647a420));
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 52) = 0;
            v6 = ((char *)(v5)) + 56;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 48) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v5)) + 36) = 0;
            v8 = ((char *)(v5)) + 40;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v5)) + 32) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(((char *)(v5)) + 20) = 0;
            v10 = ((char *)(v5)) + 24;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            *(uint64_u *)v10 = 0;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v12 = ((char *)(v5)) + 8;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v12 = 0;
            v4 = v4 + 72;
        } while (v3 != v4);
        v1 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
