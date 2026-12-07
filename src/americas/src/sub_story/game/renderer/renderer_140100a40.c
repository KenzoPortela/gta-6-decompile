#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140100a40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8ab40.h"

uint64_t sub_140100a40(void *a1, uint32_t a2, struct s_140100a40_2 *a3, void *a4)
{
    uint16_t v1, v8, v17;
    struct s_140100a40_32 *v2, *v4;
    uint64_t v3, v5, v11, v13, v20, v21;
    void *v6, *v14, *v22, *v24;
    uint32_t v7, v10, v15, v19, v23;
    struct s_140100a40_33 *v9, *v12, *v18;
    struct s_140100a40_34 *v16;

    *(uint64_u *)a4 = 0;
    v1 = *(uint16_u *)&g_14a9b3e78;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9b3e70;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + v5 * 40;
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_140100a40_32 *)(v7 < a2 ? (uint64_t)v6 + 40 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 40 || v4->f0x0_32 != a2) {
        return 0;
    }
    v8 = v4->f0x20_16;
    if (v8 != 0) {
        v9 = (struct s_140100a40_33 *)v4->f0x18_64;
        v10 = a3->f0x24_32;
        v11 = v8;
        v12 = v9;
        do {
            v13 = v11 >> 1;
            v14 = (void *)v12 + (v13 << 4);
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v10 ? v13 : ~v13 + v11;
            v12 = (struct s_140100a40_33 *)(v15 < v10 ? (uint64_t)v14 + 16 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        if ((uint64_t)v12 != (uint64_t)v9 + ((uint32_t)v8 << 4) && v12->f0x0_32 == v10) goto L_b17;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0xed54a967)   == 0) {
        return 0;
    }
    v16 = (struct s_140100a40_34 *)sub_140100030(a3);
    if (v16 == NULL) {
        return 0;
    }
    v17 = v4->f0x20_16;
    if (v17 == 0) {
        return 0;
    }
    v18 = (struct s_140100a40_33 *)v4->f0x18_64;
    v19 = v16->f0x8_32;
    v20 = v17;
    v12 = v18;
    do {
        v21 = v20 >> 1;
        v22 = (void *)v12 + (v21 << 4);
        v23 = *(uint32_u *)v22;
        v20 = v23 >= v19 ? v21 : ~v21 + v20;
        v12 = (struct s_140100a40_33 *)(v23 < v19 ? (uint64_t)v22 + 16 : (uint64_t)v12);
    } while ((int64_t)v20 > 0);
    if ((uint64_t)v12 == (uint64_t)v18 + ((uint32_t)v17 << 4) || v12->f0x0_32 != v19) {
        return 0;
    }
L_b17:
    v24 = (void *)v12->f0x8_64;
    if ((uint8_t)sub_141a8ab40(v24, a1, a3) != 0) {
        *(ptr_u *)a4 = (void *)v4 + 8;
        return (uint64_t)v24;
    }
    return 0;
}
