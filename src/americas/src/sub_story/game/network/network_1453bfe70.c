#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453bfe70.h"
#include "americas/src/sub_story/game/control/control_1402bc5b0.h"

int32_t sub_1453bfe70(struct s_1453bfe70_0 *a1, uint32_t a2)
{
    uint8_t v1, v21;
    uint64_t v2, v8, v9, v12, v15, v16, v19, v20, v23, v24;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v13, v14, v17, v18, v22, v25, v26;

    v1 = *(uint8_t *)(g_146637920 + a2);
    if (v1 > 4) {
        v2 = a1->f0x10_64;
        v3 = 0;
        a1->f0x10_64 = v2 + 1;
        v4 = 0;
    } else {
        v5 = a1->f0x18_32;
        v6 = a2 + v5;
        v7 = ~((uint32_t)0xffffffff << ((8 - (uint8_t)v5) & 0x1f));
        switch ((uint64_t)v1) {
        case 0:
            return (uint32_t)v1;
        case 1:
            v8 = a1->f0x10_64;
            v9 = a1->f0x0_64 + v8;
            v10 = *(uint8_t *)v9 & v7;
            if (v6 >= 9) {
                v11 = *(uint8_t *)(v9 + 1);
                v12 = v8 + 1;
                a1->f0x10_64 = v12;
                v3 = v11 | (v10 << 8);
                if (v6 != 16) {
                    v13 = 16 - v6;
                    v4 = 8 - v13;
                    v3 = v3 >> ((uint8_t)v13 & 0x1f);
                    a1->f0x18_32 = v4;
                    return v3;
                }
                a1->f0x10_64 = v12 + 1;
                v4 = 0;
                a1->f0x18_32 = v4;
                return v3;
            }
            v14 = 8;
            v3 = v10;
            break;
        case 2:
            v15 = a1->f0x10_64;
            v16 = a1->f0x0_64 + v15;
            v17 = *(uint8_t *)v16 & v7;
            if (__builtin_expect(!!(v6 > 16), 1)) {
                v8 = v15 + 2;
                v3 = *(uint8_t *)(v16 + 2) | (((uint32_t)*(uint8_t *)(v16 + 1) << 8) | (v17 << 16));
                a1->f0x10_64 = v8;
                v14 = 24;
            } else {
                v18 = *(uint8_t *)(v16 + 1);
                v8 = v15 + 1;
                a1->f0x10_64 = v8;
                v14 = 16;
                v3 = v18 | (v17 << 8);
            }
            break;
        case 3:
            v19 = a1->f0x10_64;
            v20 = a1->f0x0_64 + v19;
            v21 = *(uint8_t *)(v20 + 1);
            v22 = *(uint8_t *)v20 & v7;
            if (__builtin_expect(!!(v6 > 24), 1)) {
                v8 = v19 + 3;
                v3 = *(uint8_t *)(v20 + 3) | (((uint32_t)*(uint8_t *)(v20 + 2) << 8) | (((uint32_t)v21 << 16) | (v22 << 24)));
                a1->f0x10_64 = v8;
                v14 = 32;
            } else {
                v8 = v19 + 2;
                v3 = *(uint8_t *)(v20 + 2) | (((uint32_t)v21 << 8) | (v22 << 16));
                a1->f0x10_64 = v8;
                v14 = 24;
            }
            break;
        case 4:
            v23 = a1->f0x10_64;
            v24 = a1->f0x0_64 + v23;
            v25 = ((uint32_t)*(uint8_t *)(v24 + 2) << 8) | (((uint32_t)*(uint8_t *)(v24 + 1) << 16) | ((*(uint8_t *)v24 & v7) << 24));
            if (v6 > 32) {
                v26 = v25 | *(uint8_t *)(v24 + 3);
                a1->f0x10_64 = v23 + 4;
                v4 = v6 - 32;
                v3 = ((uint32_t)*(uint8_t *)(v24 + 4) >> ((40 - (uint8_t)v6) & 0x1f)) | (v26 << ((uint8_t)v6 & 0x1f));
                a1->f0x18_32 = v4;
                return v3;
            }
            v8 = v23 + 3;
            v3 = v25 | *(uint8_t *)(v24 + 3);
            a1->f0x10_64 = v8;
            v14 = 32;
            break;
        default:
            __unreachable();
        }
        if (v14 == v6) {
            a1->f0x10_64 = v8 + 1;
            v4 = 0;
        } else {
            v13 = v14 - v6;
            v4 = 8 - v13;
            v3 = v3 >> ((uint8_t)v13 & 0x1f);
        }
    }
    a1->f0x18_32 = v4;
    return v3;
}
