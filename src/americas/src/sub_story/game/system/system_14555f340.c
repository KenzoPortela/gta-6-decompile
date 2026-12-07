#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555f340.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_14555f340(struct s_14555f340_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v8;
    v256_t v5, v6, v7;

    v1 = a1->f0x10_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 == a1->f0x12_16) {
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v3 + 128);
        if (v1 != 0) {
            if (v1 == 16) {
                v5 = *(v256_u *)v2;
                v6 = *(v256_u *)(v2 + 32);
                v7 = *(v256_u *)(v2 + 64);
                *(v256_u *)(v4 + 96) = *(v256_u *)(v2 + 96);
                *(v256_u *)(v4 + 64) = v7;
                *(v256_u *)(v4 + 32) = v6;
                *(v256_u *)v4 = v5;
                goto L_b8;
            }
            memcpy(v4, v2, v3);
        }
        if (v2 != NULL) {
        L_b8:
            sub_144d9c130(v2);
        }
        a1->f0x12_16 = v1 + 16;
        a1->f0x8_64 = (uint64_t)v4;
        v8 = a1->f0x10_16;
        v2 = v4;
    } else {
        v8 = v1;
    }
    a1->f0x10_16 = v8 + 1;
    *(uint64_u *)(v2 + ((uint64_t)(uint16_t)v8 << 3)) = a2;
    return 0;
}
