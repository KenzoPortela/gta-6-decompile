#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14080ea80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140a7b480.h"
#include "americas/src/sub_story/game/system/system_141511190.h"
#include "americas/src/sub_story/game/audio/audio_141f74530.h"
#include "americas/src/sub_story/game/audio/audio_14245ba80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_145eb1b30.h"

void class_1461da120::vf9()
{
    if (this->f0x94_32 != 2) {
        if ((uint32_t)this->vf7() == 1) {
            this->vf8(((char *)((void *)this)) + 80); return;
        }
    }
    return;
}

int32_t class_1461da120::vf8(void *a2)
{
    void *v1, *v2, *v4;
    struct s_14080eac0_32 *v3;
    struct s_14080eac0_33 *v5;

    v1 = ((char *)((void *)this)) + 720;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)((void *)this)) + 832;
    v3 = (struct s_14080eac0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v2)));
    if (v3 != NULL) {
        sub_144ddb0e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0) + v3->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1578)), *(uint16_u *)a2);
        sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v2))))));
    }
    v4 = ((char *)((void *)this)) + 840;
    v5 = (struct s_14080eac0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
    if (v5 != NULL) {
        sub_144ddb0e0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0) + v5->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1578)), *(uint16_u *)a2);
        sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v4))))));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return 1;
}

int32_t class_1461da120::vf7()
{
    uint32_t v1, v2, v5, v6, v7, v11, v14, v17;
    struct s_14245ba80_3 *v3;
    struct s_14080ebb0_33 *v4;
    bool v8;
    double v9, v10, v13, v15;
    struct s_14245ba80_3 *v12;
    uint64_t v16, v18;

    v1 = *(uint32_u *)(*(uint64_u *)this->f0x78_64 + 1564);
    if (v1 == -1) {
        this->vf15();
        v2 = 1;
    } else if ((uint8_t)sub_141511190(this) == 0) {
        v2 = 1;
    } else {
        v3 = (struct s_14245ba80_3 *)this->f0x318_64;
        if (v3 == NULL) {
            v2 = 1;
        } else {
            v4 = (struct s_14080ebb0_33 *)this->f0x2f0_64;
            v5 = v1 + 91;
            if (v4 == NULL) {
                v6 = 0xffffffff;
                v7 = v5;
            } else {
                v8 = (v4->f0x18_8 & 0x10) != 0;
                v6 = (uint64_t)v8 * 3 - 1;
                v7 = v8 ? v1 + 99 : v5;
            }
            v9 = this->f0x80_f64;
            v10 = as_f64((uint64_t)sub_141511320(v9, ((struct s_140b18890_32 *)(this->f0x328_64)))) - v9;
            v11 = (uint32_t)sub_14245ba80(this, *(uint32_u *)(this->f0x2f8_64 + 12), ((struct s_140837590_37 *)(((char *)((void *)this)) + 832)), v3, v10, v7, v6, ((uint64_t)(((char *)((void *)this)) + 156)));
            if (v11 > 1) {
                this->f0x9c_32 = 0xffffffff;
                return 2;
            }
            v2 = v11;
        }
        v12 = (struct s_14245ba80_3 *)this->f0x330_64;
        if (v12 != NULL) {
            v13 = this->f0x80_f64;
            v14 = v1 + 91;
            v15 = as_f64((uint64_t)sub_145eb1b30(v13, ((struct s_140b18890_32 *)(this->f0x328_64)))) - v13;
            v16 = sub_14245ba80(this, *(uint32_u *)(this->f0x320_64 + 12), ((struct s_140837590_37 *)(((char *)((void *)this)) + 840)), v12, v15, v14, 0xffffffff, 0);
            if ((uint32_t)v16 == 0) {
                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 832))) != 0) {
                    return 0;
                }
                v17 = 0;
                goto L_b14;
            }
            if ((uint32_t)v16 == 2) {
                return v16;
            }
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 832))) != 0) {
        if (v2 == 1) {
            this->f0x94_32 = 2;
            return 1;
        }
        return 0;
    }
    v17 = v2;
L_b14:
    v18 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 840)));
    v16 = v17;
    if (v17 != 1 || v18 == 0) {
        return v16;
    }
    this->f0x94_32 = 2;
    return 1;
}
