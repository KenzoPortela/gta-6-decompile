#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0fe70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void class_14652df90::dtor()
{
    struct s_141d0fe70_32 *v1;
    struct s_1452e2b10_0 *v2;
    uint64_t v3, v7, v8, v11, v14, v15, v19, v20, v24, v25;
    void *v4, *v5, *v9, *v13, *v16, *v18, *v21, *v23;
    uint32_t v6, v22;
    struct s_1452e2b10_0 *v10;
    uint16_t v12, v17;

    this->vt = ((struct class_14652df90_vtbl *)((void *)&g_14652df90));
    this->f0x10_64 = (uint64_t)&g_14652e040;
    v1 = (struct s_141d0fe70_32 *)this->f0x2158_64;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1401086f0)(v1->f0x18_64, 64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    v2 = (struct s_1452e2b10_0 *)this->f0x6138_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x6130_16);
    }
    this->f0x6138_64 = 0;
    v3 = 0x60d0;
    v4 = ((char *)((void *)this)) + 0x5fb0;
    do {
        v5 = ((char *)((void *)this)) + v3;
        v6 = *(uint32_u *)(((char *)(v5)) - 300);
        if (v6 != 0) {
            v7 = (uint64_t)v6 << 4;
            v8 = 0;
            for (;;) {
                v9 = ((char *)(v4)) + v8;
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
                if (v10 != NULL) {
                    sub_1452e2b10(v10, *(uint16_u *)(((char *)(v9)) - 8));
                }
                *(uint64_u *)v9 = 0;
                v8 = v8 + 16;
                if (v7 == v8) break;
            }
        }
        *(uint64_u *)(((char *)(v5)) - 304) = 16;
        if (*(uint16_u *)(((char *)(v5)) - 310) != 0) {
            v11 = *(uint64_u *)(((char *)(v5)) - 320);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
        v12 = *(uint16_u *)(((char *)(v5)) - 326);
        if (v12 == 0) goto continue_b6;
        v13 = *(ptr_u *)(((char *)(v5)) - 336);
        v14 = (uint64_t)v12 * 240;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            VCALL(v16, 0)(v16, 0);
            v15 = v15 + 240;
        } while (v14 != v15);
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    continue_b6:
        v3 = v3 - 352;
        v4 = ((char *)(v4)) - 352;
    } while (v3 != 8592);
    v17 = this->f0x2172_16;
    if (v17 != 0) {
        v18 = (void *)this->f0x2168_64;
        v19 = (uint64_t)v17 * 240;
        v20 = 0;
        do {
            v21 = ((char *)(v18)) + v20;
            VCALL(v21, 0)(v21, 0);
            v20 = v20 + 240;
        } while (v19 != v20);
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
    }
    this->f0x10_64 = (uint64_t)&g_14652f188;
    this->f0x40_64 = (uint64_t)&g_14652f1c0;
    v22 = this->f0x74_32;
    if (v22 != 0) {
        v23 = ((char *)((void *)this)) + 128;
        v24 = (uint64_t)v22 * 464;
        for (;;) {
            VCALL(v23, 0)(v23, 0);
            v23 = ((char *)(v23)) + 464;
            v25 = v24 - 464;
            if (v24 == 464) break;
            v24 = v25;
        }
    }
    this->f0x70_64 = 16;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
