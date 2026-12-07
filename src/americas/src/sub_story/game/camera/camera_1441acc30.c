#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441acc30.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1441acc30(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v5, *v6;
    struct s_1441acc30_32 *v2;
    uint32_t v3, v7, v8, v10, v11, v12;
    uint64_t v4, v9, v13;

    v1 = (void *)a5;
    v2 = (struct s_1441acc30_32 *)sub_140522800(a1, a2, a3);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x8_32 != a4) {
        if (v2->f0xc_32 != a4) {
            return;
        }
        v3 = v2->f0x24_32;
        if (v3 != v2->f0x20_32) {
            v4 = v3;
            v5 = (void *)v2 + 36;
            v6 = (void *)v2->f0x28_64;
        } else {
            v7 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v6 = (void *)sub_144d9c140(4, (uint64_t)v7 << 3);
            v8 = v2->f0x24_32;
            if (v8 != 0) {
                memcpy(v6, v2->f0x28_64, (uint64_t)v8 << 3);
            }
            v9 = v2->f0x28_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            v2->f0x28_64 = (uint64_t)v6;
            v2->f0x20_32 = v7;
            v4 = v2->f0x24_32;
            v5 = (void *)v2 + 36;
        }
    } else {
        v10 = v2->f0x14_32;
        if (v10 != v2->f0x10_32) {
            v4 = v10;
            v5 = (void *)v2 + 20;
            v6 = (void *)v2->f0x18_64;
        } else {
            v11 = (v10 > 1 ? v10 >> 1 : 1) + v10;
            v6 = (void *)sub_144d9c140(4, (uint64_t)v11 << 3);
            v12 = v2->f0x14_32;
            if (v12 != 0) {
                memcpy(v6, v2->f0x18_64, (uint64_t)v12 << 3);
            }
            v13 = v2->f0x18_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v2->f0x18_64 = (uint64_t)v6;
            v2->f0x10_32 = v11;
            v4 = v2->f0x14_32;
            v5 = (void *)v2 + 20;
        }
    }
    *(uint32_u *)v5 = v4 + 1;
    *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v4 << 3)) = *(uint64_u *)v1;
    return;
}
