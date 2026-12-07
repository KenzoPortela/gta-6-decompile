#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422f8a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/text/text_140b5dc20.h"
#include "americas/src/sub_story/game/control/control_1422f8640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void class_146625350::dtor()
{
    uint16_t v1, v8;
    struct s_1422f8a10_32 *v2;
    uint32_t v3, v6;
    uint64_t v4, v5, v10, v13, v14;
    struct s_1422f8a10_33 *v7;
    void *v9;
    struct s_1422f8a10_34 *v11;
    int32_t v12;
    uint64_t local_18;

    this->vt = ((struct class_146625350_vtbl *)((void *)&g_146625350));
    v1 = this->f0x20_16;
    for (;;) {
        if (v1 == 0) break;
        v2 = ((struct s_140705c60_3 *)(*(ptr_u *)this->f0x18_64));
        if (v2 == NULL) goto continue_b8;
        v3 = (uint32_t)v1 - 1;
        if (v1 != 1) {
            v4 = 0;
            do {
                v5 = this->f0x18_64 + (v4 << 3);
                *(uint64_u *)v5 = *(uint64_u *)(v5 + 8);
                v4 = v4 + 1;
            } while (v3 != v4);
        }
        this->f0x20_16 = v3;
        this->vt->vf3(this);
        v2->f0x10_64 = 0;
        v6 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    continue_b8:
        v1 = this->f0x20_16;
    }
    v7 = (struct s_1422f8a10_33 *)this->f0x10_64;
    if (v7 != NULL) {
        v8 = v7->f0x20_16;
        if (v8 != 0) {
            v9 = (void *)v7->f0x18_64;
            v10 = 0;
            for (;;) {
                v11 = ((struct s_140001830_35 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
                if ((void *)v11 == this) break;
                v10 = v10 + 1;
                if (v8 == v10) goto L_b10;
            }
            v12 = (uint32_t)v8 - 1;
            if (v12 > (int32_t)v10) {
                do {
                    v13 = v7->f0x18_64 + (v10 << 3);
                    *(uint64_u *)v13 = *(uint64_u *)(v13 + 8);
                    v10 = v10 + 1;
                } while (v10 < (uint32_t)v12);
                v9 = (void *)(uint64_t)(uint32_t)v12;
            }
            v7->f0x20_16 = v12;
            VCALL(v7, 3)(v7, v11, v9);
            v11->f0x10_64 = 0;
        }
    }
L_b10:
    if (this->f0x22_16 != 0) {
        v14 = this->f0x18_64;
        sub_144fc9930(&local_18, 0);
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        sub_144fd9d80(local_18);
    }
    this->vt = ((struct class_146625350_vtbl *)((void *)&g_146625370));
    return;
}
