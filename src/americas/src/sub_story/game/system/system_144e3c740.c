#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3c740.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41f0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_1451ac2b0.h"

void sub_144e3c740(void)
{
    uint64_t v1, v2;

    if (*(uint32_u *)&g_1476765e4 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144e3c790(*(uint64_u *)&g_1476765e8 + v1);
            v2 = v2 + 1;
            v1 = v1 + 56;
        } while (v2 < *(uint32_u *)&g_1476765e4);
    }
    return;
}

void sub_144e3c790(struct s_144e3c790_0 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0x34_8;
    if (__builtin_expect(!!(a1->f0x30_32 == 0), 0)) {
        if (v1 != 0) {
            sub_140037830(a1);
        }
    } else if (v1 == 0) {
        sub_140037790(a1);
    }
    v2 = a1->f0x29_8;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        a1->f0x29_8 = v2 - 1;
        return;
    }
    if (a1->f0x28_8 == 4) {
        sub_144e3c870(a1); return;
    }
    if ((a1->f0x18_32 & 0x1fffffff) == 0) {
        sub_140037750(a1); return;
    }
    sub_144e3c800(a1); return;
}

void sub_144e3c800(struct s_144e3c800_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!((v1 & 0x1fffffff) != 0), 0)) {
        v2 = sub_144e3c840(v1);
        v3 = a1->f0x28_8;
        if ((uint8_t)v2 != v3) {
            sub_1451ac2b0((void *)a1 + 24, v3);
            a1->f0x29_8 = 2;
        }
    }
    return;
}

int8_t sub_144e3c840(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_1498cc2c8;
    v2 = a1 & 0x1fffffff;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = 1;
    } else {
        v3 = v1 == NULL;
    }
    if (v3 != 0) {
        return 4;
    }
    return (*(uint8_t *)(v1 + ((uint64_t)(v2 - 1) << 4) + 13) >> 1) & 7;
}

void sub_144e3c870(struct s_144e3c870_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x18_32 & 0x1fffffff) != 0), 0)) {
        a1->f0x28_8 = 4;
        sub_144e3af50((void *)a1 + 24);
        a1->f0x29_8 = 2;
    }
    return;
}
