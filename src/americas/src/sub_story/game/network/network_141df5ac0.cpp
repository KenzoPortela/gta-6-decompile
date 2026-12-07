#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df5ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_140324ec0.h"
#include "americas/src/sub_story/game/text/text_1403dfee0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111a6a0.h"
#include "americas/src/sub_story/game/audio/audio_14128ddb0.h"
#include "americas/src/sub_story/game/system/system_141cffb80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_145852920.h"
#include "americas/src/sub_story/game/animation/animation_145be6160.h"
#include "americas/src/sub_story/game/vfx/vfx_145c321f0.h"
#include "americas/src/sub_story/game/audio/audio_145d21ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0540.h"

void class_146398d60::ctor()
{
    struct s_145c321f0_0 *v1;
    struct s_141df5ac0_32 *v2;
    uint32_t v3, v5, v6, v7, v9, v33, v36;
    uint64_t v4, v8, v10, v13, v14, v20, v23, v24, v26, v27, v28, v29, v30, v31, v32, v35, v38, v39, v40;
    bool v11;
    void *v12, *v22, *v25;
    struct s_141df5ac0_33 *v15, *v16, *v17;
    struct s_1452e2b10_0 *v18;
    struct s_1452e2b10_0 *v19;
    uint16_t v21;
    struct s_14501e9e0_0 *v34;
    struct s_1452d56f0_0 *v37;

    this->vt = ((struct class_146398d60_vtbl *)((void *)&g_146398d60));
    this->f0x8_64 = (uint64_t)"pH";
    this->sub_145d21ef0();
    this->sub_14128e230();
    this->sub_14128e890();
    this->sub_14128ec70();
    if (this->f0x2b70_64 != 0) {
        this->sub_145852920();
    }
    sub_14111a730(this);
    v1 = (struct s_145c321f0_0 *)this->f0x2ab8_64;
    if (v1 != NULL) {
        sub_145c321f0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed5f68));
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = v2->f0x20_64;
        v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
        v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v8 = v6 & 0xffffff;
        v9 = v6 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
            v11 = v4 == v10;
            if (v4 != v10) {
                v4 = v11 ? v4 : v10;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    this->f0x2ab8_64 = 0;
    v12 = (void *)this->f0x2aa0_64;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1);
    }
    this->f0x2aa0_64 = 0;
    v13 = this->f0x18_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x2c_32 = 0;
    v14 = this->f0x30_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x30_64 = 0;
    this->f0x28_32 = 0;
    v15 = (struct s_141df5ac0_33 *)this->f0x2b80_64;
    if (v15 != NULL) {
        VCALL(v15, 0)(v15, 1);
        if (this->f0x2b80_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v16 = (struct s_141df5ac0_33 *)this->f0x2b80_64;
            if (v16 != NULL) {
                sub_1452dfd90(v16, ((char *)((void *)this)) + 0x2b80);
            }
            this->f0x2b80_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 0x2ca8)));
    v17 = (struct s_141df5ac0_33 *)this->f0x2b80_64;
    if (v17 != NULL) {
        sub_1450cb0e0(v17, ((char *)((void *)this)) + 0x2b80);
    }
    this->f0x2b80_64 = 0;
    v18 = (struct s_1452e2b10_0 *)this->f0x2a58_64;
    if (v18 != NULL) {
        sub_1452e2b10(v18, this->f0x2a50_16);
    }
    this->f0x2a58_64 = 0;
    v19 = (struct s_1452e2b10_0 *)this->f0x2a48_64;
    if (v19 != NULL) {
        sub_1452e2b10(v19, this->f0x2a40_16);
    }
    this->f0x2a48_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2a18)));
    if (this->f0x2a12_16 != 0) {
        v20 = this->f0x2a08_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    v21 = this->f0x29fa_16;
    if (v21 != 0) {
        v22 = (void *)this->f0x29f0_64;
        v23 = (uint32_t)v21 << 4;
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            if (*(uint16_u *)(((char *)(v25)) + 10) == 0) goto continue_b29;
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
        continue_b29:
            v24 = v24 + 16;
        } while (v23 != v24);
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
    }
    sub_145be6160(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x29e0)));
    v27 = this->f0x29e8_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    this->f0x29e0_32 = 0;
    this->f0x29e8_64 = 0;
    if (this->f0x29da_16 != 0) {
        v28 = this->f0x29d0_64;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    if (this->f0x29ca_16 != 0) {
        v29 = this->f0x29c0_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
    }
    sub_1403dfee0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x29b0)));
    v30 = this->f0x29b8_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    this->f0x29b8_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 0x29a0)));
    v31 = this->f0x29a8_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    this->f0x29a8_64 = 0;
    this->f0x2900_64 = 1;
    this->f0x2538_64 = 24;
    this->f0x23b0_64 = 24;
    this->f0x23a4_32 = 0;
    v32 = this->f0x23a8_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    this->f0x23a0_32 = 0;
    this->f0x23a8_64 = 0;
    this->f0x2380_64 = 5;
    sub_145ed0540(((struct s_1405a6a00_1 *)(((char *)((void *)this)) + 368)));
    v33 = this->f0x6c_32;
    if (v33 != 0) {
        v34 = ((struct s_140324ed0_0 *)(((char *)((void *)this)) + 112));
        v35 = (uint64_t)v33 << 4;
        do {
            sub_14501e9e0(v34);
            v34 = ((struct s_140324ed0_0 *)(((char *)((void *)v34)) + 16));
            v35 = v35 - 16;
        } while (v35 != 0);
    }
    this->f0x68_64 = 16;
    v36 = this->f0x3c_32;
    if (v36 != 0) {
        v37 = ((struct s_1404dfad0_0 *)(((char *)((void *)this)) + 64));
        v38 = (uint64_t)v36 << 1;
        do {
            sub_1452d56f0(v37);
            v37 = ((struct s_1404dfad0_0 *)(((char *)((void *)v37)) + 2));
            v38 = v38 - 2;
        } while (v38 != 0);
    }
    this->f0x38_64 = 20;
    this->f0x2c_32 = 0;
    v39 = this->f0x30_64;
    if (v39 != 0) {
        sub_144d9c130(v39);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (this->f0x22_16 != 0) {
        v40 = this->f0x18_64;
        if (v40 != 0) {
            sub_144d9c130(v40); return;
        }
    }
    return;
}
