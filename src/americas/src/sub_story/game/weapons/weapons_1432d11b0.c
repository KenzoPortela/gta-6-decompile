#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d11b0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c6b570.h"

void sub_1432d11b0(struct s_1432d11b0_0 *a1)
{
    void *v1, *v2, *v6, *v7, *v9, *v11;
    uint16_t v3;
    uint64_t v4, v5, v8, v10, v12;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(8, 1024);
    if (v2 != NULL) {
        sub_145c6b570(v2);
        sub_145c6b570(v2 + 64);
        sub_145c6b570(v2 + 128);
        sub_145c6b570(v2 + 192);
        sub_145c6b570(v2 + 256);
        sub_145c6b570(v2 + 320);
        sub_145c6b570(v2 + 384);
        sub_145c6b570(v2 + 448);
        sub_145c6b570(v2 + 512);
        sub_145c6b570(v2 + 576);
        sub_145c6b570(v2 + 640);
        sub_145c6b570(v2 + 704);
        sub_145c6b570(v2 + 768);
        sub_145c6b570(v2 + 832);
        sub_145c6b570(v2 + 896);
        sub_145c6b570(v2 + 960);
    }
    v3 = a1->f0xa_16;
    if (v3 != 0) {
        v4 = (uint32_t)v3 << 6;
        v5 = 0;
        do {
            v6 = v1 + v5;
            *(uint32_u *)(v6 + 36) = 0;
            v7 = v6 + 40;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 32) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v6 + 20) = 0;
            v9 = v6 + 24;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v6 + 16) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v6 + 4) = 0;
            v11 = v6 + 8;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)v6 = 0;
            *(uint64_u *)v11 = 0;
            v5 = v5 + 64;
        } while (v4 != v5);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = 16;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
