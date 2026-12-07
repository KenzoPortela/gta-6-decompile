#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dac810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"

void sub_141dac810(struct s_141dac810_0 *a1, uint32_t a2)
{
    void *v1, *v6, *v7, *v11, *v12, *v15, *v16;
    uint32_t v2, v8, v9, v13, v18;
    uint64_t v3, v4, v5, v14, v17, v19;
    uint8_t v10;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    if (*(uint32_u *)v1 >= a2) {
        if (a1->f0x18_32 >= a2) {
            return;
        }
        sub_1455350b0((void *)a1 + 24, a2); return;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        if (a1->f0x18_32 >= a2) {
            return;
        }
        sub_1455350b0((void *)a1 + 24, a2); return;
    }
    v3 = a2 - 1;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
    v5 = 0;
    do {
        v6 = v1 + v5;
        if (*(uint32_u *)v6 >= a2) goto continue_b9;
        v7 = v6 + 20;
        v8 = *(uint32_u *)v7;
        if (v8 > 15) {
            v9 = a2;
        } else {
            v10 = 16 / (uint16_t)(uint8_t)v8;
            v9 = -(uint32_t)v10 & (uint32_t)(v3 + v10);
        }
        v11 = (void *)sub_144d9c140(*(uint32_u *)(v6 + 16), v9 * (uint64_t)v8);
        v12 = v6 + 4;
        v13 = *(uint32_u *)v12;
        if (v13 != 0) {
            v14 = *(uint32_u *)v7;
            v15 = *(ptr_u *)(v6 + 8);
            local_48 = (uint64_t)v11;
            memcpy(v11, v15, v14 * v13);
        }
        v16 = v6 + 8;
        v17 = *(uint64_u *)v16;
        if (v17 != 0) {
            local_48 = (uint64_t)v11;
            sub_144d9c130(v17);
        }
        *(ptr_u *)v16 = v11;
        *(uint32_u *)v6 = v9;
        v18 = *(uint32_u *)v12;
        v19 = *(uint32_u *)v7;
        memset(v11 + v19 * v18, 0, (v9 - v18) * v19);
    continue_b9:
        v5 = v5 + 40;
    } while (v4 != v5);
    if (a1->f0x18_32 >= a2) {
        return;
    }
    sub_1455350b0((void *)a1 + 24, a2); return;
}
