#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141985c90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/camera/camera_145cb84e0.h"

int16_t sub_141985c90(struct class_1462b03e0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v11;
    uint64_t v2, v7, v8, v12, v13, v14, v15, v20, v21;
    struct s_141985c90_32 *v3;
    uint16_t v4, v18;
    void *v5, *v6, *v9, *v10, *v19;
    struct s_141985c90_33 *v16;
    struct s_141985c90_34 *v17;

    v1 = a1->f0xa18_32;
    if (v1 == 0) {
        sub_145810bd0((void *)a1 + 2576);
        v2 = a1->f0xa18_32;
    } else {
        v3 = *(ptr_u *)(a1->f0xa10_64 + ((uint64_t)(a2 % v1) << 3));
        for (; v3 != NULL; v3 = v3->f0x18_64) {
            if (v3->f0x0_32 != a2) continue;
            v4 = v3->f0x10_16;
            if (v4 != 0) {
                v5 = (void *)v3->f0x8_64;
                v6 = v5;
                v7 = (uint64_t)v4 << 3;
                do {
                    if (*(uint64_u *)v6 != (uint64_t)a3) goto continue_141985cee;
                    if ((uint32_t)(~((uint64_t)v6 - (uint64_t)v5) >> 3) == 0) break;
                    return (uint64_t)v4;
                continue_141985cee:
                    v6 = v6 + 8;
                    v7 = v7 - 8;
                } while (v7 != 0);
            }
            if (v4 == v3->f0x12_16) {
                sub_14582c260((void *)v3 + 8, (uint64_t)v4 + 16, v4);
                v8 = v3->f0x10_16;
            } else {
                v8 = v4;
            }
            v9 = (void *)v3 + 16;
            v10 = (void *)v3->f0x8_64;
            goto L_b10;
        }
        v2 = v1;
    }
    v11 = a1->f0xa20_32 + 1;
    a1->f0xa20_32 = v11;
    if (v11 == (uint32_t)v2 && a1->f0xa27_8 != 0) {
        v12 = sub_1400f6200(v2);
        sub_145cb84e0((void *)a1 + 2576, (uint32_t)v12);
        v2 = a1->f0xa18_32;
    }
    v13 = (uint64_t)(a2 % (uint32_t)v2) << 3;
    v14 = a1->f0xa10_64 + v13;
    v15 = *(uint64_u *)v14;
    v16 = (struct s_141985c90_33 *)sub_144f97130(32);
    if (v16 != NULL) {
        v16->f0x0_32 = a2;
        v16->f0x8_64 = 0;
        v16->f0x10_32 = 0;
        v16->f0x18_64 = v15;
    }
    *(ptr_u *)v14 = v16;
    v17 = *(ptr_u *)(a1->f0xa10_64 + v13);
    v18 = v17->f0x10_16;
    v19 = (void *)v17->f0x8_64;
    if (v18 != v17->f0x12_16) {
        v8 = v18;
        v10 = v19;
    } else {
        v20 = (uint64_t)v18 << 3;
        v10 = (void *)sub_144d9c140(8, v20 + 128);
        memcpy(v10, v19, v20);
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
        v17->f0x12_16 = v18 + 16;
        v17->f0x8_64 = (uint64_t)v10;
        v8 = v17->f0x10_16;
    }
    v9 = (void *)v17 + 16;
L_b10:
    v21 = (uint16_t)v8;
    *(uint16_u *)v9 = v8 + 1;
    *(ptr_u *)(v10 + (v21 << 3)) = a3;
    return v21;
}
