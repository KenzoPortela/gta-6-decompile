#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14068bec0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"

int32_t class_1465ab550__vf1(struct class_1465ab550 *self, uint32_t a2, struct s_144f23810_0 *a3)
{
    uint32_t v1, v3, v6, v10, v11;
    void *v2, *v4, *v5, *v8, *v9;
    uint64_t v7;
    uint8_t local_88[28];

    if (__builtin_expect(!!(a2 != 27), 1)) {
        return 0;
    }
    *(uint64_u *)&local_88[16] = 0;
    *(uint32_u *)&local_88[24] = 0;
    sub_144f23810(a3, local_88);
    v1 = *(uint32_u *)&local_88[24];
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&local_88[16];
    v3 = self->f0x8_32;
    v4 = (void *)self + 16;
    v5 = v2 + ((uint64_t)v1 << 2);
    v6 = self->f0xc_32;
    do {
        v7 = (uint64_t)v6 << 2;
        v8 = v4 + v7;
        if (v6 == 0) {
            v9 = v4;
        } else {
            v10 = *(uint32_u *)v2;
            v9 = v4;
            while (*(uint32_u *)v9 != v10) {
                if (v7 == 4) {
                    v9 = v8;
                    break;
                }
                v9 = v9 + 4;
                v7 = v7 - 4;
            }
        }
        if (v9 == v8 && v6 != v3) {
            v11 = v6 + 1;
            self->f0xc_32 = v11;
            *(uint32_u *)v8 = *(uint32_u *)v2;
            v6 = v11;
        }
        v2 = v2 + 4;
    } while (v2 != v5);
    return 0;
}
