#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14375ff70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1420551b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14375ff70(uint64_t a1, struct s_14375ff70_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v7, v8, v10, v11, v12, v14, v15, v16;
    struct s_14375ff70_32 *v4, *v5;
    uint16_t v9, v13;

    v1 = a2->f0x38_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a2->f0x30_64 + (v2 << 3));
            if (v4 == NULL) goto continue_b11;
            do {
                v5 = (struct s_14375ff70_32 *)v4->f0x30_64;
                if (v4->f0x22_16 != 0) {
                    v6 = v4->f0x18_64;
                    if (v6 != 0) {
                        sub_144d9c130(v6);
                    }
                }
                if (v4->f0x12_16 == 0) goto continue_b9;
                v7 = v4->f0x8_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            continue_b9:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a2->f0x38_32;
        continue_b11:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v8 = a2->f0x30_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a2->f0x30_64 = 0;
    a2->f0x40_32 = 0;
    a2->f0x38_32 = 0;
    v9 = a2->f0x2a_16;
    if (v9 != 0) {
        v10 = a2->f0x20_64;
        v11 = (uint32_t)v9 << 4;
        v12 = 0;
        do {
            sub_1403c9020(v10 + v12);
            v12 = v12 + 16;
        } while (v11 != v12);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    sub_1403c9020((void *)a2 + 16);
    v13 = a2->f0xa_16;
    if (v13 == 0) {
        return;
    }
    v14 = a2->f0x0_64;
    v15 = (uint64_t)v13 * 816;
    v16 = 0;
    do {
        sub_1420551b0(v14 + v16);
        v16 = v16 + 816;
    } while (v15 != v16);
    if (v14 != 0) {
        sub_144d9c130(v14); return;
    }
    return;
}
