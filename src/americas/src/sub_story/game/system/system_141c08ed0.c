#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c08ed0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ef9a0.h"

void sub_141c08ed0(struct s_141c08ed0_0 *a1, void *a2, uint16_t a3)
{
    void *v1, *v5, *v8;
    uint64_t v2, v9, v12, v13;
    uint32_t v3, v4, v7, v14, v15;
    uint16_t v6, v11;
    struct s_141c08ed0_32 *v10;

    if (a3 == 0) {
        v1 = (void *)a1->f0x10_64;
    } else {
        v2 = (uint64_t)a3 * 56 + (uint64_t)a2;
        v3 = a1->f0x18_16;
        do {
            if ((uint16_t)v3 == a1->f0x1a_16) {
                sub_1458ef9a0((void *)a1 + 16, (uint64_t)(uint16_t)v3 + 16, (uint16_t)v3);
                v3 = a1->f0x18_16;
            }
            v1 = (void *)a1->f0x10_64;
            v4 = v3 + 1;
            a1->f0x18_16 = v4;
            v5 = v1 + ((uint32_t)(uint16_t)v3 << 4);
            *(ptr_u *)v5 = a2;
            v6 = a1->f0x8_16;
            if (v6 == 0) goto continue_b9;
            v7 = *(uint32_u *)(a2 + 48);
            v8 = (void *)a1->f0x0_64;
            v9 = 0;
            for (;;) {
                v10 = *(ptr_u *)(v8 + (v9 << 3));
                if (*(uint32_u *)v10->f0x20_64 == v7) break;
                v9 = v9 + 1;
                if (v6 == v9) goto continue_b9;
            }
            *(ptr_u *)(v5 + 8) = v10;
        continue_b9:
            a2 = a2 + 56;
            v3 = v4;
        } while ((uint64_t)a2 != v2);
    }
    v11 = a1->f0x18_16;
    if (v11 == 0) {
        return;
    }
    v12 = (uint32_t)v11 << 4;
    v13 = 0;
    v14 = 0;
    do {
        v15 = v14 + 1 - (*(uint32_u *)(*(uint64_u *)(v1 + v13) + 44) == 0);
        v13 = v13 + 16;
        v14 = v15;
    } while (v12 != v13);
    if (v15 == v11) {
        a1->f0x28_8 = 1;
    }
    return;
}
