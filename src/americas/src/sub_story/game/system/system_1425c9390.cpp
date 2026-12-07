#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c9390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_1456a2c20.h"
#include "americas/src/sub_story/game/system/system_14594bd00.h"

void sub_1425c9390(uint64_t a1, struct s_1425c93a0_0 *a2)
{
    sub_1425c93a0(a2); return;
}

void sub_1425c93a0(struct s_1425c93a0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    uint16_t v6;
    void *v7, *v14, *v15, *v17, *v19, *v21;
    uint64_t v8, v9, v10, v11, v12, v13;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    uint64_t local_50;
    uint64_t local_48;

    sub_144e3af50(((char *)((void *)a1)) + 9200);
    sub_144e3af50(((char *)((void *)a1)) + 8224);
    sub_144e3af50(((char *)((void *)a1)) + 7248);
    sub_144e3af50(((char *)((void *)a1)) + 6272);
    sub_144e3af50(((char *)((void *)a1)) + 5296);
    sub_1456a30f0(((struct s_140073760_0 *)(((char *)((void *)a1)) + 4568)));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x11d8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 4568);
    }
    a1->f0x11d8_64 = 0;
    sub_1456a30f0(((struct s_140073760_0 *)(((char *)((void *)a1)) + 4544)));
    v2 = (struct s_1450cb0e0_0 *)a1->f0x11c0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 4544);
    }
    a1->f0x11c0_64 = 0;
    sub_1456a30f0(((struct s_140073760_0 *)(((char *)((void *)a1)) + 4520)));
    v3 = (struct s_1450cb0e0_0 *)a1->f0x11a8_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 4520);
    }
    a1->f0x11a8_64 = 0;
    sub_1456a30f0(((struct s_140073760_0 *)(((char *)((void *)a1)) + 4496)));
    v4 = (struct s_1450cb0e0_0 *)a1->f0x1190_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 4496);
    }
    a1->f0x1190_64 = 0;
    sub_1456a30f0(((struct s_140073760_0 *)(((char *)((void *)a1)) + 4472)));
    v5 = (struct s_1450cb0e0_0 *)a1->f0x1178_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 4472);
    }
    a1->f0x1178_64 = 0;
    v6 = a1->f0x97a_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0x970_64;
        v8 = (uint64_t)v6 * 0xfffffffffffffe20;
        local_50 = (uint64_t)a1;
        local_48 = v8;
        v9 = 16;
        v10 = 336;
        v11 = 256;
        v12 = 176;
        v13 = 96;
        for (;;) {
            v14 = ((char *)(v7)) + v9;
            v15 = ((char *)(v14)) + 320;
            v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)v15));
            if (v16 != NULL) {
                sub_1450cb0e0(v16, ((char *)(v7)) + v10);
            }
            *(uint64_u *)v15 = 0;
            v17 = ((char *)(v14)) + 240;
            v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)v17));
            if (v18 != NULL) {
                sub_1450cb0e0(v18, ((char *)(v7)) + v11);
            }
            *(uint64_u *)v17 = 0;
            v19 = ((char *)(v14)) + 160;
            v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)v19));
            if (v20 != NULL) {
                sub_1450cb0e0(v20, ((char *)(v7)) + v12);
            }
            *(uint64_u *)v19 = 0;
            v21 = ((char *)(v14)) + 80;
            v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
            if (v22 != NULL) {
                sub_1450cb0e0(v22, ((char *)(v7)) + v13);
            }
            *(uint64_u *)v21 = 0;
            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
            if (v23 != NULL) {
                sub_1450cb0e0(v23, v14);
            }
            *(uint64_u *)v14 = 0;
            if (v8 + v12 != -304) {
                v9 = v9 + 480;
                v10 = v10 + 480;
                v11 = v11 + 480;
                v12 = v12 + 480;
                v13 = v13 + 480;
            } else {
                break;
            }
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    ((struct class_146187af0 *)((struct class_146187af0 *)((uint64_t)a1 + 208)))->dtor();
    sub_142216ee0(((struct s_142216c10_0 *)(((char *)((void *)a1)) + 56)));
    sub_142216d90(((struct s_142216d90_0 *)(a1))); return;
}
