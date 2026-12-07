#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e650.h"
#include "americas/src/sub_story/game/renderer/renderer_1407713a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"
#include "americas/src/sub_story/game/system/system_1454dbd10.h"

int32_t sub_14575e650(void *a1, void *a2, void *a3)
{
    uint16_t v1, v7;
    uint8_t v2;
    void *v3, *v4;
    uint64_t v5, v6;
    bool v8;
    uint16_t local_4a;
    uint128_t local_48;
    uint128_t local_38;

    sub_1454dbd10(&g_14a9af030, &local_4a);
    v1 = local_4a;
    if (v1 == 0xffff) {
        return 0;
    }
    local_38 = *(uint128_t *)a2;
    local_48 = *(uint128_t *)a1;
    v2 = (uint8_t)sub_1407713a0(&local_48, &local_38, 2, 14, 0);
    if (v2 != 255) {
        v3 = *(ptr_u *)&g_14a9af038;
        if (v3 != NULL) {
            v4 = v3 + v1 * *(uint32_u *)&g_14a9af044;
            *(ptr_u *)v4 = a3;
            *(uint8_t *)(v4 + 8) = v2;
        }
        v5 = *(uint16_u *)&g_14a9af048;
        for (;;) {
            v6 = *(uint64_u *)&g_14a9af050;
            *(uint16_u *)(v6 + ((uint64_t)v1 << 1)) = v5;
            v7 = atomic_cas16((uint64_t)&g_14a9af048, (uint16_t)v5, v1);
            v8 = (uint16_t)v5 == v7;
            if ((uint16_t)v5 == v7) {
                return (v6 & 0xffffffffffffff00) | 1;
            }
            v5 = v8 ? v5 : (v5 & 0xffffffffffff0000) | v7;
        }
    }
    sub_1454b5490(&g_14a9af030, v1);
    return 0;
}
