#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a31650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140a319b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void sub_140a31650(struct s_140a31650_0 *a1, uint32_t a2)
{
    uint32_t v1;

    *(uint32_u *)&g_14909705c = 0;
    sub_140a31680(a1, a2);
    v1 = *(uint32_u *)&g_14909705c;
    a1->f0x0_64 = (uint64_t)&g_149097060;
    a1->f0x8_32 = v1;
    return;
}

void sub_140a31680(uint64_t a1, uint64_t a2)
{
    struct s_144ef4040_0 *v1;
    uint32_t v2, v3, v5, v7, v10, v12, v14, v16, v18, v20, v26;
    struct s_144ef4040_0 *v4;
    struct s_144ef4040_0 *v6;
    struct s_140a31680_32 *v8;
    struct s_144ef4040_0 *v9;
    struct s_144ef4040_0 *v11;
    struct s_144ef4040_0 *v13;
    struct s_144ef4040_0 *v15;
    struct s_144ef4040_0 *v17;
    struct s_144ef4040_0 *v19;
    int32_t v21;
    uint64_t v22, v23, v24;
    struct s_144ef4040_0 *v25;

    v1 = (struct s_144ef4040_0 *)sub_14520d610();
    if (v1 != NULL) {
        if ((uint8_t)sub_144ef4040(v1) != 0) {
            a1 = __clobbered_rcx;
        } else {
            v2 = *(uint32_u *)&g_14909705c;
            v3 = v2 + 1;
            *(uint32_u *)&g_14909705c = v3;
            *(ptr_u *)(g_149097060 + ((uint64_t)v2 << 3)) = v1;
            a1 = (uint64_t)&g_149097058;
            a2 = v3;
        }
    }
    v4 = (struct s_144ef4040_0 *)sub_144f96b80();
    if (v4 != NULL) {
        if ((uint8_t)sub_144ef4040(v4) != 0) {
            a1 = __clobbered_rcx;
        } else {
            v5 = *(uint32_u *)&g_14909705c;
            *(uint32_u *)&g_14909705c = v5 + 1;
            *(ptr_u *)(g_149097060 + ((uint64_t)v5 << 3)) = v4;
            a1 = __clobbered_rcx;
            a2 = (uint64_t)&g_149097058;
        }
    }
    v6 = (struct s_144ef4040_0 *)sub_140a31980(a1, a2);
    if (v6 != NULL) {
        if ((uint8_t)sub_144ef4040(v6) == 0) {
            v7 = *(uint32_u *)&g_14909705c;
            *(uint32_u *)&g_14909705c = v7 + 1;
            *(ptr_u *)(g_149097060 + ((uint64_t)v7 << 3)) = v6;
        }
    }
    v8 = (struct s_140a31680_32 *)sub_144fce570();
    v9 = (struct s_144ef4040_0 *)v8->f0xa8_64;
    if (v9 != NULL) {
        if ((uint8_t)sub_144ef4040(v9) == 0) {
            v10 = *(uint32_u *)&g_14909705c;
            *(uint32_u *)&g_14909705c = v10 + 1;
            *(ptr_u *)(g_149097060 + ((uint64_t)v10 << 3)) = v9;
        }
    }
    v11 = (struct s_144ef4040_0 *)v8->f0xd8_64;
    if (v11 != NULL) {
        if ((uint8_t)sub_144ef4040(v11) == 0) {
            v12 = *(uint32_u *)&g_14909705c;
            *(uint32_u *)&g_14909705c = v12 + 1;
            *(ptr_u *)(g_149097060 + ((uint64_t)v12 << 3)) = v11;
        }
    }
    v13 = (struct s_144ef4040_0 *)v8->f0xb8_64;
    if (v13 != NULL) {
        if ((uint8_t)sub_144ef4040(v13) == 0) {
            v14 = *(uint32_u *)&g_14909705c;
            *(uint32_u *)&g_14909705c = v14 + 1;
            *(ptr_u *)(g_149097060 + ((uint64_t)v14 << 3)) = v13;
        }
    }
    v15 = (struct s_144ef4040_0 *)v8->f0xe8_64;
    if (v15 != NULL) {
        if ((uint8_t)sub_144ef4040(v15) == 0) {
            v16 = *(uint32_u *)&g_14909705c;
            *(uint32_u *)&g_14909705c = v16 + 1;
            *(ptr_u *)(g_149097060 + ((uint64_t)v16 << 3)) = v15;
        }
    }
    v17 = (struct s_144ef4040_0 *)v8->f0xf8_64;
    if (v17 != NULL) {
        if ((uint8_t)sub_144ef4040(v17) == 0) {
            v18 = *(uint32_u *)&g_14909705c;
            *(uint32_u *)&g_14909705c = v18 + 1;
            *(ptr_u *)(g_149097060 + ((uint64_t)v18 << 3)) = v17;
        }
    }
    v19 = (struct s_144ef4040_0 *)v8->f0x98_64;
    if (v19 != NULL) {
        if ((uint8_t)sub_144ef4040(v19) == 0) {
            v20 = *(uint32_u *)&g_14909705c;
            *(uint32_u *)&g_14909705c = v20 + 1;
            *(ptr_u *)(g_149097060 + ((uint64_t)v20 << 3)) = v19;
        }
    }
    v21 = v8->f0x188_32;
    if (v21 == 0) {
        return;
    }
    v22 = (int64_t)v21 << 4;
    v23 = 0;
    v24 = *(uint32_u *)&g_14909705c;
    for (;;) {
        v25 = *(ptr_u *)((void *)v8 + v23 + 272);
        if (v25 != NULL) {
            if ((uint8_t)sub_144ef4040(v25) == 0) {
                v26 = v24 + 1;
                *(uint32_u *)&g_14909705c = v26;
                *(ptr_u *)(g_149097060 + ((uint64_t)(uint32_t)v24 << 3)) = v25;
                v24 = v26;
            }
        }
        v23 = v23 + 16;
        if (v22 == v23) break;
    }
    return;
}

uint64_t sub_140a31980(uint64_t a1, uint64_t a2)
{
    struct s_140a319b0_0 *v1;

    v1 = (struct s_140a319b0_0 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    return sub_140a319b0(v1, (a2 & 0xffffffffffffff00) | 1, 0);
}
