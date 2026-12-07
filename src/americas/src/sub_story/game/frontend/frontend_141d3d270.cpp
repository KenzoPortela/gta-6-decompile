#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d270.h"
#include "americas/src/sub_story/game/network/network_141b32fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae91d0.h"

uint64_t class_14653f738::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v10;
    uint32_t v7;
    void *v9;

    this->vt = ((struct class_14653f738_vtbl *)((void *)&g_14653f738));
    sub_145ae9510(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1344)));
    sub_145ae94b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1304)));
    sub_145ae9570(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1288)));
    sub_141b32fa0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1240)));
    sub_145ae9430(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 1200)));
    if (this->f0x4aa_16 != 0) {
        v1 = this->f0x4a0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x49a_16 != 0) {
        v2 = this->f0x490_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x48a_16 != 0) {
        v3 = this->f0x480_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x47a_16 != 0) {
        v4 = this->f0x470_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x46a_16 != 0) {
        v5 = this->f0x460_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x45a_16 != 0) {
        v6 = this->f0x450_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    this->f0xe0_64 = (uint64_t)&g_14653f760;
    v7 = this->f0x114_32;
    if (v7 == 0) {
        v8 = v7;
    } else {
        v9 = ((char *)((void *)this)) + 280;
        v10 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 6);
        do {
            v8 = VCALL(v9, 0)(v9, 0);
            v9 = ((char *)(v9)) + 96;
            v10 = v10 - 96;
        } while (v10 != 0);
    }
    this->f0x110_64 = 8;
    return v8;
}
