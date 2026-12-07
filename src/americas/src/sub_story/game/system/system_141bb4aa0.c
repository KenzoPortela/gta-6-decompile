#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141bb4aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_141bb4c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

void sub_141bb4aa0(void)
{
    uint16_t v1;
    void *v2, *v3, *v5, *v7;
    uint64_t v4, v8, v9, v10;
    uint32_t v6;

    v1 = *(uint16_u *)&g_14abbef10;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbef08;
    v3 = *(ptr_u *)&g_14abbef18;
    v4 = 0;
    do {
        v5 = v2 + v4 * 144;
        if (v3 == v5) {
            *(uint64_u *)(v5 + 128) = 0;
        } else {
            v6 = *(uint32_u *)(v5 + 8);
            if (v6 != 0) {
                v7 = v2;
                v8 = v1;
                while (*(uint32_u *)v7 != v6) {
                    if (v8 == 1) {
                        v7 = NULL;
                        goto L_b5;
                    }
                    v7 = v7 + 144;
                    v8 = v8 - 1;
                }
            } else {
                v7 = NULL;
            }
        L_b5:
            *(ptr_u *)(v5 + 128) = v7;
        }
        v4 = v4 + 1;
    } while (v4 != v1);
    v9 = 0;
    v10 = 0;
    do {
        sub_141bb4b50(*(uint64_u *)&g_14abbef08 + v9);
        v10 = v10 + 1;
        v9 = v9 + 144;
    } while (v10 < *(uint16_u *)&g_14abbef10);
    return;
}

void sub_141bb4b50(struct s_141bb4b50_0 *a1)
{
    struct s_141bb4b50_33 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_141bb4b50_34 *v5, *v6;
    uint64_t local_40;
    uint8_t local_38[24];

    a1->f0x88_32 = 0;
    local_40 = (uint64_t)a1;
    *(uint8_t *)&local_38[23] = 0;
    *(uint128_t *)local_38 = 0;
    *(uint32_u *)&local_38[16] = 0;
    *(uint8_t *)(sub_141bb4c30(local_38, &local_40) + 8) = 1;
    v1 = (struct s_141bb4b50_33 *)a1->f0x80_64;
    local_40 = (uint64_t)v1;
    if (v1 != NULL) {
        for (;;) {
            if ((uint8_t)sub_145eb3420(local_38, &local_40) == 0) break;
            v1 = (struct s_141bb4b50_33 *)v1->f0x80_64;
            local_40 = (uint64_t)v1;
            a1->f0x88_32 = a1->f0x88_32 + 1;
            if (v1 == NULL) break;
        }
    }
    v2 = *(uint32_u *)&local_38[8];
    v3 = *(ptr_u *)local_38;
    if (v2 == 0) {
        if (v3 == NULL) {
            return;
        }
        sub_144d9c130(v3); return;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 == NULL) goto continue_b4;
        for (;;) {
            v6 = (struct s_141bb4b50_34 *)v5->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
            if (v6 == NULL) break;
            v5 = v6;
        }
    continue_b4:
        v4 = v4 + 1;
    } while (v4 < v2);
    if (v3 == NULL) {
        return;
    }
    sub_144d9c130(v3); return;
}
