#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ed480.h"
#include "americas/src/sub_story/game/system/system_141848a70.h"
#include "americas/src/sub_story/game/network/network_141d29ab0.h"
#include "americas/src/sub_story/game/system/system_141e20f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463e5cc0::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5, v8, v9, v10, v11, v14, v15, v17, v18, v19;
    void *v4, *v7, *v13, *v16;
    uint16_t v6, v12;

    this->vt = ((struct class_1463e5cc0_vtbl *)((void *)&g_1463e5cc0));
    v1 = this->f0x434_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(ptr_u *)(this->f0x438_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 3)(v4, 1);
                v3 = this->f0x434_32;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    this->f0x434_32 = 0;
    v5 = this->f0x438_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x430_32 = 0;
    this->f0x438_64 = 0;
    v6 = this->f0x412_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x408_64;
        sub_141d29ab0(v7, v6);
    }
    this->f0x374_32 = 0;
    v8 = this->f0x378_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x370_32 = 0;
    this->f0x378_64 = 0;
    this->f0x214_32 = 0;
    v9 = this->f0x218_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x210_32 = 0;
    this->f0x218_64 = 0;
    this->f0x1f4_32 = 0;
    v10 = this->f0x1f8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x1f0_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x1e4_32 = 0;
    v11 = this->f0x1e8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    v12 = this->f0xea_16;
    if (v12 != 0) {
        v13 = (void *)this->f0xe0_64;
        v14 = (uint64_t)((uint32_t)v12 << 3) * 3;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            VCALL(v16, 3)(v16, 0);
            v15 = v15 + 24;
        } while (v14 != v15);
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    }
    if (this->f0x8a_16 != 0) {
        v17 = this->f0x80_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (this->f0x62_16 != 0) {
        v18 = this->f0x58_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    this->f0x14_32 = 0;
    v19 = this->f0x18_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
