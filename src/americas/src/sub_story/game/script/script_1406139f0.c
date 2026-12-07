#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1406139f0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

int8_t sub_1406139f0(struct s_1406139f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v6, v8, v9;
    uint8_t v5;
    void *v7;
    bool v10;

    v1 = a5;
    if (a2 == 0 || a3 == 0 || ((uint8_t)a3 & 0xf) != 0 || a4 == 0 || v1 == 0) {
        return 0;
    }
    if (a1->f0x10_64 == 0 || a1->f0x18_64 == 0) {
        return 0;
    }
    v2 = a1->f0x190_32;
    v3 = v2 == 0 ? (uint64_t)sub_14215fb5b : 0;
    v4 = v2 != 1 ? v3 : (uint64_t)sub_14215fc12;
    if (v2 > 1) {
        v5 = 91;
    } else {
        if ((uint32_t)a3 != 0) {
            v6 = (uint32_t)a3 >> 4;
            v7 = (void *)a1 + 64;
            v8 = v6 - 1 + (v6 == 0);
            for (;;) {
                v3 = ((fn_t)v4)(v7, a4, a2);
                v9 = v8 - 1;
                v10 = v8 != 0;
                v5 = (uint32_t)v3 == 0;
                if ((uint32_t)v3 != 0) {
                    return (v2 < 2) & v5;
                }
                if (!v10) {
                    return (v2 < 2) & v5;
                }
                a4 = a4 + 16;
                a2 = a2 + 16;
                v8 = v9;
            }
        }
        v5 = 1;
    }
    return (v2 < 2) & v5;
}
