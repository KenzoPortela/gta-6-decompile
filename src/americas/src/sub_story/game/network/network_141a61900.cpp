#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a61900.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/network/network_141a61a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14651eb20::sub_141a61900(uint32_t a2, void *a3)
{
    struct s_141a61900_32 *v1;
    void *v2, *v7;
    uint16_t v3;
    uint64_t v4, v5, v6, v8, v9;

    if (a2 > 36) {
        return;
    }
    v1 = ((struct s_1401467f0_0 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)a2 << 3) + 48)));
    if (v1 == NULL) {
        return;
    }
    if (v1 == a3) {
        sub_141a61a00(a3, this); return;
    }
    v2 = (void *)v1->f0x48_64;
    v3 = v1->f0x50_16;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 3;
        v5 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v2)) + v5) == (uint64_t)a3) {
                sub_141a61a00(a3, this); return;
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    if (v3 != v1->f0x52_16) {
        v6 = v3;
        v7 = v2;
        v8 = v3;
    } else {
        v9 = (uint64_t)v3 << 3;
        v7 = (void *)sub_144d9c140(8, v9 + 128);
        memcpy(v7, v2, v9);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v1->f0x52_16 = v3 + 16;
        v1->f0x48_64 = (uint64_t)v7;
        v6 = v1->f0x50_16;
        v8 = v6;
    }
    v1->f0x50_16 = (uint32_t)v6 + 1;
    *(ptr_u *)(((char *)(v7)) + (v8 << 3)) = a3;
    sub_141a61a00(a3, this); return;
}
