#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455be290.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/script/script_140e5f870.h"

int8_t sub_1455be290(uint32_t a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v8, v11, v14, v17;
    uint32_t v5, v7, v10, v13, v16;
    uint8_t v9, v12, v15, v18, v19;

    v1 = *(uint32_u *)&g_149e6ffc8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        for (;;) {
            v4 = *(uint64_u *)(g_149e6fec8 + v3);
            v5 = *(uint32_u *)v4;
            if (v5 == a1) {
                *(uint64_u *)a2 = v4;
                break;
            }
            v6 = *(uint64_u *)&g_149e6fc60 + (uint64_t)v5 * 576;
            v7 = *(uint32_u *)(v6 + 40);
            if (v7 != 0) {
                v8 = sub_140e5fb90(v7);
                v9 = (uint32_t)v8 == a1;
                if ((((uint32_t)v8 != -1) & v9) != 0) {
                    v4 = (v8 & 0xffffffffffffff00) | v9;
                    break;
                }
            }
            v10 = *(uint32_u *)(v6 + 44);
            if (v10 != 0) {
                v11 = sub_140e5fb90(v10);
                v12 = (uint32_t)v11 == a1;
                if ((((uint32_t)v11 != -1) & v12) != 0) {
                    v4 = (v11 & 0xffffffffffffff00) | v12;
                    break;
                }
            }
            v13 = *(uint32_u *)(v6 + 48);
            if (v13 != 0) {
                v14 = sub_140e5fb90(v13);
                v15 = (uint32_t)v14 == a1;
                if ((((uint32_t)v14 != -1) & v15) != 0) {
                    v4 = (v14 & 0xffffffffffffff00) | v15;
                    break;
                }
            }
            v16 = *(uint32_u *)(v6 + 52);
            if (v16 != 0) {
                v17 = sub_140e5fb90(v16);
                v18 = (uint32_t)v17 == a1;
                if ((((uint32_t)v17 != -1) & v18) != 0) {
                    v4 = (v17 & 0xffffffffffffff00) | v18;
                    break;
                }
            }
            v3 = v3 + 8;
            if (v2 == v3) {
                return 0;
            }
        }
        v19 = 1;
    } else {
        v19 = 0;
    }
    return v19;
}
