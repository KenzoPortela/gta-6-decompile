#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f9dfe0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void sub_141f9dfe0(uint64_t a1, uint32_t a2, void *a3, struct s_141f9dfe0_3 *a4, uint64_t a5)
{
    struct s_1406b8d70_0 *v1;
    struct s_141f9dfe0_33 *v2;
    int32_t v3;
    uint64_t v4, v6, v8;
    struct s_141f9dfe0_34 *v5, *v9;
    uint8_t v7;
    void *v10, *v11, *v12;
    uint32_t local_2c;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a2);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(sub_1406b8d70(v1) + 49) != 1) {
        return;
    }
    v2 = (struct s_141f9dfe0_33 *)a5;
    sub_140302820(&local_2c, a1);
    v3 = local_2c;
    if (v3 > 43374839) {
        if (v3 == 862184825 || v3 == 86943994) goto L_141f9e098;
        if (v3 != 43374840) {
            return;
        }
    } else {
        if (v3 == -1533297341) goto L_141f9e098;
        if (v3 != -1285899645 && v3 != -1274431331) {
            return;
        }
    }
    if (v2->f0x118_16 == 0) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)v2->f0x110_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)(v5->f0x10_64 + 28);
        }
    }
    v6 = sub_140dbc1b0(v4, 0);
    v7 = 2;
    goto L_b19;
L_141f9e098:
    if (v2->f0x118_16 == 0) {
        v8 = 0;
    } else {
        v9 = *(ptr_u *)v2->f0x110_64;
        if (v9 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint32_u *)(v9->f0x10_64 + 28);
        }
    }
    v6 = sub_140dbc1b0(v8, 0);
    v7 = 1;
L_b19:
    if ((uint8_t)v6 != 0) {
        v10 = a3 + 10;
        *(uint8_t *)v10 = *(uint8_t *)v10 | v7;
        v11 = a3 + 11;
        *(uint8_t *)v11 = *(uint8_t *)v11 | 0x10;
        a4->f0x2_8 = a4->f0x2_8 | 0x40;
        v12 = a3 + 12;
        *(uint8_t *)v12 = *(uint8_t *)v12 | 1;
    }
    return;
}
