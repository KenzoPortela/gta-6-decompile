#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f1dc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1426526f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_142f1dc50(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    void *v7, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24;
    struct s_142653160_0 *v9;
    struct s_1450cb0e0_0 *v11;
    struct s_142653160_0 *v13;
    struct s_1450cb0e0_0 *v15;
    struct s_142653160_0 *v17;
    struct s_1450cb0e0_0 *v19;
    struct s_142653160_0 *v21;
    struct s_1450cb0e0_0 *v23;
    struct s_142653160_0 *v25;
    struct s_1450cb0e0_0 *v26;

    v1 = (uint64_t)a2 * 0xffffffffffffffa8;
    v2 = 8;
    v3 = 72;
    v4 = 56;
    v5 = 40;
    v6 = 24;
    for (;;) {
        v7 = a1 + v2;
        v8 = v7 + 72;
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            sub_142653160(v9);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 144);
            *(uint64_u *)v8 = 0;
        }
        v10 = v7 + 64;
        v11 = *(ptr_u *)v10;
        if (v11 != NULL) {
            sub_1450cb0e0(v11, a1 + v3);
        }
        *(uint64_u *)v10 = 0;
        v12 = v7 + 56;
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            sub_142653160(v13);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 144);
            *(uint64_u *)v12 = 0;
        }
        v14 = v7 + 48;
        v15 = *(ptr_u *)v14;
        if (v15 != NULL) {
            sub_1450cb0e0(v15, a1 + v4);
        }
        *(uint64_u *)v14 = 0;
        v16 = v7 + 40;
        v17 = *(ptr_u *)v16;
        if (v17 != NULL) {
            sub_142653160(v17);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 144);
            *(uint64_u *)v16 = 0;
        }
        v18 = v7 + 32;
        v19 = *(ptr_u *)v18;
        if (v19 != NULL) {
            sub_1450cb0e0(v19, a1 + v5);
        }
        *(uint64_u *)v18 = 0;
        v20 = v7 + 24;
        v21 = *(ptr_u *)v20;
        if (v21 != NULL) {
            sub_142653160(v21);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 144);
            *(uint64_u *)v20 = 0;
        }
        v22 = v7 + 16;
        v23 = *(ptr_u *)v22;
        if (v23 != NULL) {
            sub_1450cb0e0(v23, a1 + v6);
        }
        *(uint64_u *)v22 = 0;
        v24 = v7 + 8;
        v25 = *(ptr_u *)v24;
        if (v25 != NULL) {
            sub_142653160(v25);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 144);
            *(uint64_u *)v24 = 0;
        }
        v26 = *(ptr_u *)v7;
        if (v26 != NULL) {
            sub_1450cb0e0(v26, v7);
        }
        *(uint64_u *)v7 = 0;
        if (v1 + v5 != -48) {
            v2 = v2 + 88;
            v3 = v3 + 88;
            v4 = v4 + 88;
            v5 = v5 + 88;
            v6 = v6 + 88;
        } else {
            break;
        }
    }
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
