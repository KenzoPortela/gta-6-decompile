#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ba1ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"
#include "americas/src/sub_story/game/network/network_143306010.h"

void class_1463f51d0::vf1(struct s_140309840_32 *a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3, *v7, *v13;
    uint32_t v5, v12;
    int32_t v6, v10;
    int64_t v8, v14;
    struct s_141ba1ec0_32 *v9;
    struct s_141ba1ec0_33 *v11;
    uint8_t local_58[47];

    v1 = this->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)v1 << 2;
    *(uint64_u *)&local_58[39] = 0;
    *(uint64_u *)&local_58[32] = 0;
    v3 = (void *)this->f0x20_64;
    v4 = 0;
    do {
        v5 = (uint32_t)sub_141ba1fa0(*(uint32_u *)(((char *)(v3)) + v4));
        if (v5 <= 14) {
            *(uint8_t *)(local_58 + v5 + 32) = 1;
        }
        v4 = v4 + 4;
    } while (v2 != v4);
    v6 = a2->f0x30_32;
    if (v6 < 1) {
        return;
    }
    v7 = (void *)a2->f0x28_64;
    v8 = 0;
    for (;;) {
        v9 = ((struct s_141ba1ec0_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
        if (v9 != NULL) {
            v10 = v6;
            break;
        }
        v8 = v8 + 1;
        if ((uint32_t)v6 == (uint64_t)v8) {
            return;
        }
    }
    for (;;) {
        v11 = (struct s_141ba1ec0_33 *)v9->f0x8_64;
        if (v11 != NULL) {
            if (v11->f0x14_8 == 1) {
                v12 = v11->f0x10_32;
                if (v12 <= 14 && *(uint8_t *)(local_58 + v12 + 32) == 1) {
                    ((struct class_1463f31c0 *)(this))->sub_140a0ef30(v11->f0x0_32);
                    v10 = a2->f0x30_32;
                }
            }
        }
        v9 = (struct s_141ba1ec0_32 *)v9->f0x10_64;
        if (v9 != NULL) continue;
        v13 = (void *)a2->f0x28_64;
        v14 = (int32_t)v8;
        for (;;) {
            v8 = v14 + 1;
            if (v8 >= v10) {
                return;
            }
            v9 = ((struct s_141ba1ec0_32 *)(*(ptr_u *)(((char *)(v13)) + (v14 << 3) + 8)));
            if (v9 != NULL) break;
            v14 = v8;
        }
    }
}

int32_t sub_141ba1fa0(uint32_t a1)
{
    return sub_143306010(a1);
}
