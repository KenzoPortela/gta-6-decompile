#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"
#include "americas/src/sub_story/game/peds/peds_143996410.h"

int8_t sub_1452d3dc0(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint8_t v1;
    uint64_t v2, v3;
    int8_t v4;
    uint32_t v5;
    void *v6;

    if (__builtin_expect(!!((uint8_t)a2 > 30), 0)) {
        *(uint8_t *)a3 = 255;
        v1 = 255;
    } else {
        if ((uint8_t)a2 == 0) {
            v2 = 0;
        } else {
            v3 = (uint8_t)a2;
            for (;;) {
                v4 = *(uint8_t *)(g_14651e630 + v3);
                if (*(int8_t *)(a1 + v4 + 1633) > *(int8_t *)(a1 + (int8_t)a2 + 1633)) {
                    v5 = v4;
                } else {
                    v5 = (uint8_t)a2;
                }
                if (v3 == 19 || v3 == 1) {
                    break;
                } else {
                    v3 = v4;
                    a2 = v5;
                }
            }
            v2 = (int8_t)v5;
        }
        v6 = a1 + v2;
        *(uint8_t *)a3 = *(uint8_t *)(v6 + 1633);
        v1 = *(uint8_t *)(v6 + 1726);
    }
    *(uint8_t *)a4 = v1;
    return v1;
}
