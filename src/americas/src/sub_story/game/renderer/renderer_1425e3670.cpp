#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e3670.h"
#include "americas/src/sub_story/game/camera/camera_14002c970.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void class_1465210e0::dtor()
{
    uint16_t v1, v6, v7, v11, v18;
    void *v2, *v3, *v19, *v21, *v23;
    uint64_t v4, v5, v8, v9, v10, v12, v13, v14, v15, v16, v17, v20, v22, v24, v25, v27, v31;
    uint32_t v26, v28;
    struct s_1425e3670_32 *v29, *v30;

    this->vt = ((struct class_1465210e0_vtbl *)((void *)&g_1465210e0));
    v1 = *(uint16_u *)&g_1491ac9f0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1491ac9e8;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        while (*(uint64_u *)v3 != (uint64_t)this) {
            if (v4 == 8) goto L_b7;
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        }
        v5 = (uint64_t)v3 - (uint64_t)v2;
        if ((uint32_t)(~v5 >> 3) != 0) {
            v6 = v1 - 1;
            *(uint16_u *)&g_1491ac9f0 = v6;
            *(uint64_u *)(((char *)(v2)) + ((uint32_t)v5 & 0x7fff8)) = *(uint64_u *)(((char *)(v2)) + ((uint64_t)v6 << 3));
        }
    }
L_b7:
    v7 = this->f0xea_16;
    if (v7 != 0) {
        v8 = this->f0xe0_64;
        v9 = (uint32_t)v7 << 2;
        v10 = 0;
        do {
            sub_144fefc30(((void *)(v8 + v10)));
            v10 = v10 + 4;
        } while (v9 != v10);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    v11 = this->f0xda_16;
    if (v11 != 0) {
        v12 = this->f0xd0_64;
        v13 = (uint32_t)v11 << 2;
        v14 = 0;
        do {
            sub_144fefc30(((void *)(v12 + v14)));
            v14 = v14 + 4;
        } while (v13 != v14);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (this->f0xb2_16 != 0) {
        v15 = this->f0xa8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    }
    if (this->f0xa2_16 != 0) {
        v16 = this->f0x98_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    if (this->f0x92_16 != 0) {
        v17 = this->f0x88_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 120)));
    v18 = this->f0x72_16;
    if (v18 != 0) {
        v19 = (void *)this->f0x68_64;
        v20 = (uint64_t)v18 * 56;
        v21 = ((char *)(v19)) + 24;
        v22 = 0;
        do {
            v23 = ((char *)(v19)) + v22;
            if (*(uint16_u *)(((char *)(v23)) + 50) == 0) goto continue_b31;
            v24 = *(uint64_u *)(((char *)(v23)) + 40);
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
        continue_b31:
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v21)) + v22)));
            v22 = v22 + 56;
        } while (v20 != v22);
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
    }
    if (this->f0x62_16 != 0) {
        v25 = this->f0x58_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    v26 = this->f0x30_32;
    if (v26 != 0) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = ((struct s_1425e3670_32 *)(*(ptr_u *)(this->f0x28_64 + (v27 << 3))));
            if (v29 == NULL) goto continue_b42;
            do {
                v30 = (struct s_1425e3670_32 *)v29->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 16);
                v29 = v30;
            } while (v29 != NULL);
            v28 = this->f0x30_32;
        continue_b42:
            v27 = v27 + 1;
        } while (v27 < v28);
    }
    v31 = this->f0x28_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    this->f0x30_32 = 0;
    return;
}
