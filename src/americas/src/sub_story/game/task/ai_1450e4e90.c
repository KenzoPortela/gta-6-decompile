#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450e4e90.h"
#include "americas/src/sub_story/game/system/system_141cf44b0.h"

void *sub_1450e4e90(void *a1)
{
    struct s_1450e4e90_32 *v1;

    v1 = *(ptr_u *)&g_1471b6350;
    while (v1 != NULL) {
        if ((uint32_t)sub_1450e4ed0(v1->f0x0_64, a1) == 0) {
            return (void *)v1;
        }
        v1 = (struct s_1450e4e90_32 *)v1->f0x18_64;
    }
    return NULL;
}

int32_t sub_1450e4ed0(void *a1, void *a2)
{
    uint8_t v1, v2, v5, v6;
    uint32_t v3, v4;

    do {
        v1 = *(uint8_t *)a1;
        a1 = a1 + 1;
        v2 = *(uint8_t *)a2;
        v3 = (uint8_t)(v1 - 65) < 26 ? (uint32_t)v1 | 0x20 : (v1 == 61 ? 0 : (uint32_t)v1);
        a2 = a2 + 1;
        v4 = (uint8_t)(v2 - 65) < 26 ? (uint32_t)v2 | 0x20 : (v2 == 61 ? 0 : (uint32_t)v2);
    } while (v3 != 0 && v3 == v4);
    if (__builtin_expect(!!(v3 == 115), 0)) {
        v5 = *(uint8_t *)a1;
        if (__builtin_expect(!!((v5 == 0 || v5 == 61) && v4 == 0), 0)) {
            return 0;
        }
    } else if (v3 == 0 && v4 == 115) {
        v6 = *(uint8_t *)a2;
        if (v6 == 0) {
            return 0;
        }
        if (v6 == 61) {
            return 0;
        }
    }
    return v3 - v4;
}
