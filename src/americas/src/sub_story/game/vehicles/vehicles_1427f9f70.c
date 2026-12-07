#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1427f9f70(void)
{
    uint64_t v1, v3;
    struct s_1427f9f70_32 *v2, *v7;
    bool v4;
    struct s_1427f9f70_33 *v5;
    struct s_1427f9f70_34 *v6;

    v1 = *(uint64_u *)&g_1478b0090;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478b0080;
    do {
        if (v2 != NULL) {
            v3 = atomic_cas64((uint64_t)&v2->f0x20_64, (uint64_t)&g_1478b0080, 0);
            v4 = v3 == (uint64_t)&g_1478b0080;
            if ((v4 ? (uint64_t)&g_1478b0080 : v3) != (uint64_t)&g_1478b0080) continue;
            v5 = *(ptr_u *)&g_1478b0098;
            for (; v5 != NULL; v5 = v5->f0x0_64) {
                v6 = (struct s_1427f9f70_34 *)v5->f0x8_64;
                if ((void *)v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1427f9f70_32 *)v2->f0x10_64;
            *(ptr_u *)&g_1478b0080 = v7;
            v2->f0x10_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v7 == NULL ? (uint64_t)&g_1478b0088 : (uint64_t)v7 + 24) = 0;
            *(uint64_u *)&g_1478b0090 = v1;
            v2 = v7;
        }
    } while (v1 != 0);
    return;
}

void sub_1427fa010(void)
{
    uint64_t v1, v3;
    struct s_1427fa010_32 *v2, *v7;
    bool v4;
    struct s_1427fa010_33 *v5;
    struct s_1427fa010_34 *v6;

    v1 = *(uint64_u *)&g_1478b00b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478b00a0;
    do {
        if (v2 != NULL) {
            v3 = atomic_cas64((uint64_t)&v2->f0x20_64, (uint64_t)&g_1478b00a0, 0);
            v4 = v3 == (uint64_t)&g_1478b00a0;
            if ((v4 ? (uint64_t)&g_1478b00a0 : v3) != (uint64_t)&g_1478b00a0) continue;
            v5 = *(ptr_u *)&g_1478b00b8;
            for (; v5 != NULL; v5 = v5->f0x0_64) {
                v6 = (struct s_1427fa010_34 *)v5->f0x8_64;
                if ((void *)v6 == v2 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1427fa010_32 *)v2->f0x10_64;
            *(ptr_u *)&g_1478b00a0 = v7;
            v2->f0x10_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v7 == NULL ? (uint64_t)&g_1478b00a8 : (uint64_t)v7 + 24) = 0;
            *(uint64_u *)&g_1478b00b0 = v1;
            v2 = v7;
        }
    } while (v1 != 0);
    return;
}
