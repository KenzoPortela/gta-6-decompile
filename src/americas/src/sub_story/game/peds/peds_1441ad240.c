#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1441ad240.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1441ad240(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    struct s_1441ad240_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;
    void *v4, *v7;

    v1 = (struct s_1441ad240_32 *)sub_140521fa0(a1, a2, a3);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x34_32;
    if (v2 != v1->f0x30_32) {
        v3 = v2;
        v4 = (void *)v1->f0x38_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 3);
        v6 = v1->f0x34_32;
        if (v6 != 0) {
            v7 = (void *)v1->f0x38_64;
            if (v6 != 1) {
                memcpy(v4, v7, (uint64_t)v6 << 3);
            } else {
                *(uint64_u *)v4 = *(uint64_u *)v7;
            }
        }
        v8 = v1->f0x38_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v1->f0x38_64 = (uint64_t)v4;
        v1->f0x30_32 = v5;
        v3 = v1->f0x34_32;
    }
    v1->f0x34_32 = v3 + 1;
    *(uint64_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = *(uint64_u *)a4;
    return;
}
