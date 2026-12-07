#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141525110.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140158b10.h"
#include "americas/src/sub_story/game/audio/audio_140276430.h"
#include "americas/src/sub_story/game/renderer/renderer_1402764a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402764b0.h"
#include "americas/src/sub_story/game/stats/stats_1404e5860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141525110(struct s_141525110_0 *a1)
{
    if ((a1->f0x68_8 & 1) == 0) {
        sub_141525140(&g_1476d51d8, a1);
        a1->f0x68_8 = a1->f0x68_8 | 1;
    }
    return;
}

void sub_141525140(struct s_141525140_0 *a1, void *a2)
{
    struct s_141525140_32 *v1, *v3, *v5, *v6;
    bool v2, v7;
    struct s_141525140_33 *v4;
    uint32_t v8;
    uint64_t local_28;

    local_28 = 0;
    v1 = (struct s_141525140_32 *)sub_144f97130(16);
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x0_64 = (uint64_t)a2;
        v1->f0x8_64 = 0;
    }
    for (;;) {
        v3 = (struct s_141525140_32 *)sub_1415251f0(a1, a2, &local_28);
        if (v3 != NULL) {
            if (v3->f0x0_64 == (uint64_t)a2) {
                if (v2) break;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16); return;
            }
            v4 = (struct s_141525140_33 *)local_28;
            v1->f0x8_64 = (uint64_t)v3;
            v5 = v3;
        } else {
            v4 = (struct s_141525140_33 *)local_28;
            v1->f0x8_64 = 0;
            v5 = NULL;
        }
        v6 = (struct s_141525140_32 *)atomic_cas64((uint64_t)&v4->f0x8_64, (uint64_t)v5, (uint64_t)v1);
        v7 = v5 == v6;
        if ((uint64_t)v3 == (v7 ? (uint64_t)v5 : (uint64_t)v6)) {
            v8 = atomic_add32((uint64_t)a1, 1);
            break;
        }
    }
    return;
}

void *sub_1415251f0(struct s_1415251f0_0 *a1, uint64_t a2, void *a3)
{
    struct s_1415251f0_32 *v1, *v2, *v3, *v4, *v7;
    bool v5, v8;
    uint64_t v6;

    v1 = (void *)a1 + 8;
    v2 = NULL;
    for (;;) {
        v3 = (struct s_1415251f0_32 *)a1->f0x10_64;
        v4 = v1;
        for (;;) {
            if ((uint8_t)sub_1402764a0(v3) == 0) {
                *(ptr_u *)a3 = v4;
                v2 = v3;
            }
            v4 = (struct s_1415251f0_32 *)sub_1402764b0(v3);
            v5 = v4 == NULL;
            if (__builtin_expect(!!(v5), 0)) {
                if (v2 != NULL) {
                    v4 = NULL;
                    break;
                }
                return NULL;
            }
            v3 = (struct s_1415251f0_32 *)v4->f0x8_64;
            if ((uint8_t)sub_1402764a0(v3) == 0 && v4->f0x0_64 >= a2) {
                if (v2 == v4) {
                    return (void *)v4;
                }
                break;
            }
        }
        v6 = *(uint64_u *)a3 + 8;
        v7 = (struct s_1415251f0_32 *)atomic_cas64(v6, (uint64_t)v2, (uint64_t)v4);
        v8 = v2 == v7;
        if ((uint64_t)v2 != (v8 ? (uint64_t)v2 : (uint64_t)v7)) continue;
        if (v2 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
        }
        if (v5) {
            v4 = NULL;
            break;
        }
        if ((uint8_t)sub_1402764a0(v4->f0x8_64) == 0) break;
    }
    return (void *)v4;
}

void sub_1415252c0(struct s_1415252c0_0 *a1, void *a2)
{
    struct s_1415252c0_32 *v1, *v2, *v3, *v4, *v8;
    bool v5, v9;
    uint32_t v6;
    uint64_t v7;
    uint64_t local_28;

    local_28 = 0;
    v1 = (struct s_1415252c0_32 *)sub_1415251f0(a1, a2, &local_28);
    if (v1 == NULL) {
        return;
    }
    do {
        if (v1->f0x0_64 != (uint64_t)a2) {
            return;
        }
        v2 = (struct s_1415252c0_32 *)v1->f0x8_64;
        if ((uint8_t)sub_1402764a0(v2) != 0) goto continue_141525354;
        v3 = (struct s_1415252c0_32 *)sub_141525380(v2);
        v4 = (struct s_1415252c0_32 *)atomic_cas64((uint64_t)&v1->f0x8_64, (uint64_t)v2, (uint64_t)v3);
        v5 = v2 == v4;
        if ((uint64_t)v2 != (v5 ? (uint64_t)v2 : (uint64_t)v4)) goto continue_141525354;
        v6 = atomic_add32((uint64_t)a1, 0xffffffff);
        v7 = local_28 + 8;
        v8 = (struct s_1415252c0_32 *)atomic_cas64(v7, (uint64_t)v1, (uint64_t)v2);
        v9 = v1 == v8;
        if (__builtin_expect(!!((uint64_t)v1 != (v9 ? (uint64_t)v1 : (uint64_t)v8)), 1)) {
            sub_1415251f0(a1, a2, &local_28);
            return;
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16); return;
    continue_141525354:
        v1 = (struct s_1415252c0_32 *)sub_1415251f0(a1, a2, &local_28);
    } while (v1 != NULL);
    return;
}

void *sub_141525380(void *a1)
{
    return (void *)((uint64_t)a1 | 1);
}
