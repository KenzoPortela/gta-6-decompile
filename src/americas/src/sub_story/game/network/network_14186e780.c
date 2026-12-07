#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14186e780.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_14003bd50.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/physics/physics_1454524e0.h"

int8_t sub_14186e780(struct s_14186e780_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    void *v6, *v8;
    uint8_t v9;
    uint8_t local_278[48];
    uint8_t local_248[256];
    uint8_t local_148[264];

    *(v256_u *)&local_248[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    strncpy(local_148, a2, 256);
    if (__builtin_expect(!!(sub_14003bd50(local_148, &g_146789c21) != 0), 0)) {
        sub_140643cd0();
        *(uint8_t *)(local_278 + ((uint64_t)((sub_1454524e0(a2) - (uint64_t)a2))) + 304) = 0;
    }
    sub_14186e920(local_148);
    if (a1->f0xc_32 == 0) {
        return 0;
    }
    v1 = *(uint64_u *)_stricmp;
    *(uint64_u *)&local_278[40] = a3;
    v2 = 408;
    v3 = 0;
    do {
        v4 = a1->f0x10_64 + v2;
        v5 = *(uint64_u *)v4;
        v6 = (void *)(*(int8_t *)(v4 + 15) < 0 ? v4 : (v5 == 0 ? (uint64_t)&g_14678d1bb : v5));
        strncpy(local_248, v6, 256);
        if (__builtin_expect(!!(sub_14003bd50(local_248, &g_146789c21) != 0), 0)) {
            sub_140643cd0();
            *(uint8_t *)(local_278 + ((uint64_t)((sub_1454524e0(v6) - (uint64_t)v6))) + 48) = 0;
        }
        sub_14186e920(local_248);
        v7 = ((fn_t)v1)(local_148, local_248);
        if ((uint32_t)v7 != 0) goto continue_14186e8a9;
        v8 = *(ptr_u *)&local_278[40];
        v9 = 1;
        if (v8 == NULL) {
            return v9;
        }
        *(uint32_u *)v8 = v3;
        return v9;
    continue_14186e8a9:
        v3 = v3 + 1;
        v2 = v2 + 512;
    } while (v3 < a1->f0xc_32);
    return 0;
}

void sub_14186e920(void *a1)
{
    void *v1, *v2;
    uint8_t v3, v4, v5;

    v1 = a1;
    v2 = a1;
    v3 = 0;
    for (;;) {
        v4 = *(uint8_t *)v1;
        if (v4 != 47) {
            if (v4 == 0) {
                if (__builtin_expect(!!(((((uint64_t)v2 <= (uint64_t)a1) | v3) & 1) == 0 && *(uint8_t *)(v2 - 1) != 47), 0)) {
                    *(uint8_t *)v2 = 47;
                    v2 = v2 + 1;
                }
                *(uint8_t *)v2 = 0;
                return;
            }
            if (v4 != 92) {
                v3 = v3 | (v4 == 46);
                *(uint8_t *)v2 = v4;
                v1 = v1 + 1;
                goto continue_b5;
            }
        }
        *(uint8_t *)v2 = 47;
        for (;;) {
            v5 = *(uint8_t *)v1;
            if (v5 != 47 && v5 != 92) break;
            v1 = v1 + 1;
        }
    continue_b5:
        v2 = v2 + 1;
    }
}
