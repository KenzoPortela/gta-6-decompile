#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ace30.h"
#include "americas/src/sub_story/game/renderer/renderer_1423ce7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14655c9a0::dtor()
{
    uint16_t v1, v5, v10;
    uint64_t v2, v4, v7, v8, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v3, *v6, *v9, *v11, *v14;

    this->vt = ((struct class_14655c9a0_vtbl *)((void *)&g_14655c9a0));
    v1 = this->f0xd8_16;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(this->f0xd0_64 + (v2 << 3));
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 1;
            if (v1 == v2) break;
        }
    }
    v4 = this->f0xd0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    v5 = this->f0x162_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x158_64;
        v7 = (uint64_t)v5 * 416;
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            VCALL(v9, 0)(v9, 0);
            v8 = v8 + 416;
        } while (v7 != v8);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v10 = this->f0x152_16;
    if (v10 != 0) {
        v11 = (void *)this->f0x148_64;
        v12 = (uint64_t)v10 * 368;
        v13 = 0;
        do {
            v14 = ((char *)(v11)) + v13;
            VCALL(v14, 0)(v14, 0);
            v13 = v13 + 368;
        } while (v12 != v13);
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
    }
    if (this->f0x13a_16 != 0) {
        v15 = this->f0x130_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (this->f0x12a_16 != 0) {
        v16 = this->f0x120_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (this->f0x11a_16 != 0) {
        v17 = this->f0x110_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (this->f0x10a_16 != 0) {
        v18 = this->f0x100_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (this->f0xfa_16 != 0) {
        v19 = this->f0xf0_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    sub_145c3ac00(this->f0xe0_64, this->f0xea_16);
    if (this->f0xda_16 != 0) {
        v20 = this->f0xd0_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (this->f0x62_16 != 0) {
        v21 = this->f0x58_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    this->f0x1c_32 = 0;
    v22 = this->f0x20_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}

void sub_145c3ac00(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
    v2 = 0;
    do {
        sub_1423ce7d0(((struct s_140a4e3c0_0 *)(a1 + v2)));
        v2 = v2 + 24;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
