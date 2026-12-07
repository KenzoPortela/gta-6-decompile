#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449842e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/animation/animation_141d57170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1449842e0(void)
{
    uint16_t v1, v7, v13, v19, v25;
    void *v2, *v5, *v8, *v11, *v14, *v17, *v20, *v23, *v26, *v29;
    uint64_t v3, v4, v6, v9, v10, v12, v15, v16, v18, v21, v22, v24, v27, v28, v30;

    *(ptr_u *)&g_14a020a70 = (void *)&g_1466a4cb0;
    v1 = *(uint16_u *)&g_14a020b9a;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a020b90;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 24;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = *(uint16_u *)&g_14a020b8a;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_14a020b80;
        v9 = (uint64_t)((uint32_t)v7 << 3) * 3;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (*(uint16_u *)(((char *)(v11)) + 10) == 0) goto continue_b13;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b13:
            v10 = v10 + 24;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    v13 = *(uint16_u *)&g_14a020b7a;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_14a020b70;
        v15 = (uint64_t)((uint32_t)v13 << 3) * 3;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (*(uint16_u *)(((char *)(v17)) + 10) == 0) goto continue_b21;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        continue_b21:
            v16 = v16 + 24;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    }
    v19 = *(uint16_u *)&g_14a020b6a;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_14a020b60;
        v21 = (uint64_t)((uint32_t)v19 << 3) * 3;
        v22 = 0;
        do {
            v23 = ((char *)(v20)) + v22;
            if (*(uint16_u *)(((char *)(v23)) + 10) == 0) goto continue_b29;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
        continue_b29:
            v22 = v22 + 24;
        } while (v21 != v22);
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
    }
    v25 = *(uint16_u *)&g_14a020b5a;
    if (v25 == 0) {
        ((struct class_146727710 *)((struct class_146727710 *)&g_14a020a70))->dtor(); return;
    }
    v26 = *(ptr_u *)&g_14a020b50;
    v27 = (uint64_t)((uint32_t)v25 << 3) * 3;
    v28 = 0;
    do {
        v29 = ((char *)(v26)) + v28;
        if (*(uint16_u *)(((char *)(v29)) + 10) == 0) goto continue_b37;
        v30 = *(uint64_u *)v29;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    continue_b37:
        v28 = v28 + 24;
    } while (v27 != v28);
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a020a70))->dtor(); return;
}
