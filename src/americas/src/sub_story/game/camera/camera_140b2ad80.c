#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b2ad80.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

int8_t sub_140b2ad80(uint64_t a1, void *a2, struct s_140b2ad80_2 *a3)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2;
    uint8_t v6, v7, v8, v9, v11;
    uint32_t v10;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = VCALL(a2, 111)(a2, v1);
    if ((uint8_t)v2 == 2) {
        return (uint8_t)v2 != 2;
    }
    if ((uint8_t)v2 == 1) {
        v3 = (void *)VCALL(a2, 1)(a2);
        if (v3 != NULL) {
            *(uint8_t *)(v3 + 152) = 1;
            v4 = v3 + 40;
            *(uint8_t *)v4 = *(uint8_t *)v4 | 0x10;
            sub_140871790(*(uint32_u *)(v1 + 156), v3);
        }
        v5 = v1 + 156;
        if (*(uint32_u *)v5 != a3->f0x0_32) {
            v6 = 16;
            v2 = (uint32_t)v2;
        } else {
            v7 = a3->f0x4_8;
            v8 = v7 | 0x10;
            a3->f0x4_8 = v8;
            a3->f0x0_32 = *(uint32_u *)v5;
            v2 = (uint32_t)v2;
            if ((v7 & 8) == 0) {
                v9 = v8;
                a3->f0x4_8 = v9 | 2;
                a3->f0x0_32 = *(uint32_u *)v5;
                return (uint8_t)v2 != 2;
            }
            v6 = v7 | 0x30;
        }
        a3->f0x4_8 = v6;
        a3->f0x0_32 = *(uint32_u *)v5;
        a3->f0x4_8 = v6 | 2;
    } else {
        v5 = v1 + 156;
        v10 = *(uint32_u *)v5;
        if (v10 != a3->f0x0_32) {
            a3->f0x4_8 = 2;
        } else {
            v11 = a3->f0x4_8;
            a3->f0x4_8 = v11 | 2;
        }
    }
    a3->f0x0_32 = *(uint32_u *)v5;
    return (uint8_t)v2 != 2;
}
