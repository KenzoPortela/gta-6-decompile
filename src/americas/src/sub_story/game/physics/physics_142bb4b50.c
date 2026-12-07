#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bb4b50.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

void sub_142bb4b50(void *a1, void *a2, void *a3, void *a4)
{
    struct s_142bb4b50_32 *v1, *v6, *v7, *v10;
    struct s_142bb4b50_33 *v2, *v11;
    uint64_t v3, v5, v8, v12, v14;
    uint8_t v4, v9, v13;

    v1 = *(ptr_u *)a2;
    v2 = *(ptr_u *)a1;
    v3 = VCALL(v1, 1)(v1);
    if ((uint8_t)v3 != ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)) {
        v4 = *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1));
        if (v4 >= *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2))) goto L_b5;
    } else if ((int32_t)v1->f0x8_32 >= (int32_t)v2->f0x8_32) goto L_b5;
    v5 = *(uint64_u *)a2;
    *(uint64_u *)a2 = *(uint64_u *)a1;
    *(uint64_u *)a1 = v5;
L_b5:
    v6 = *(ptr_u *)a3;
    v7 = *(ptr_u *)a2;
    v8 = VCALL(v6, 1)(v6);
    if ((uint8_t)v8 != ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7)) {
        v9 = *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6));
        if (v9 >= *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7))) {
            return;
        }
    } else if ((int32_t)v6->f0x8_32 >= (int32_t)v7->f0x8_32) {
        return;
    }
    v10 = *(ptr_u *)a3;
    *(uint64_u *)a3 = *(uint64_u *)a2;
    *(ptr_u *)a2 = v10;
    v11 = *(ptr_u *)a1;
    v12 = VCALL(v10, 1)(v10);
    if ((uint8_t)v12 != ((uint8_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11)) {
        v13 = *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10));
        if (v13 >= *(uint8_t *)(a4 + ((uint8_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11))) {
            return;
        }
    } else if ((int32_t)v10->f0x8_32 >= (int32_t)v11->f0x8_32) {
        return;
    }
    v14 = *(uint64_u *)a2;
    *(uint64_u *)a2 = *(uint64_u *)a1;
    *(uint64_u *)a1 = v14;
    return;
}
