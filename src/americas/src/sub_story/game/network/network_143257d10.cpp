#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143257d10.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463deea0 *class_1463deea0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v8, v10, v11, v12;
    void *v2, *v5, *v6, *v7, *v9;
    uint32_t v3;

    this->vt = ((struct class_1463deea0_vtbl *)((void *)&g_1463deea0));
    this->f0x1c_32 = 0;
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v2 = (void *)this->f0x10_64;
    v3 = this->f0xc_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 440;
        v5 = ((char *)(v2)) + 143;
        v6 = ((char *)(v2)) + 247;
        v7 = ((char *)(v2)) + 351;
        v8 = 0;
        do {
            v9 = ((char *)(v2)) + v8;
            v10 = *(uint64_u *)(((char *)(v9)) + 432);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v7 + v8) & 0xfffffffffffffff0);
            }
            v11 = *(uint64_u *)(((char *)(v9)) + 328);
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v6 + v8) & 0xfffffffffffffff0);
            }
            v12 = *(uint64_u *)(((char *)(v9)) + 224);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v5 + v8) & 0xfffffffffffffff0);
            }
            v8 = v8 + 440;
        } while (v4 != v8);
        v2 = (void *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
