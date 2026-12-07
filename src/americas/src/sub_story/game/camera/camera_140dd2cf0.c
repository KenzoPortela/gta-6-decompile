#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140dd2cf0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/stats/stats_142098f10.h"
#include "americas/src/sub_story/game/network/network_142098fb0.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

void sub_140dd2cf0(struct s_140dd2cf0_0 *a1, uint64_t a2)
{
    uint32_t v1, v9;
    uint8_t v2, v3, v6, v8;
    struct s_140dd2cf0_0 *v4;
    struct s_140dd2cf0_33 *v5;
    uint64_t v7;
    struct s_140dd2cf0_32 *v10;
    uint32_t local_24;

    a1->f0x12_8 = a2;
    v1 = (uint32_t)a2 - 5;
    if ((uint8_t)v1 > 2) {
        return;
    }
    v2 = a1->f0x13_8;
    v3 = v2;
    if ((v2 & 1) != 0) {
        for (;;) {
            v4 = (struct s_140dd2cf0_0 *)a1->f0x20_64;
            if (*(uint32_u *)(v4->f0x0_64 + 28) == 0x80000014) {
                return;
            }
            v5 = (struct s_140dd2cf0_33 *)a1->f0x0_64;
            v6 = v5->f0x72_8;
            v7 = (uint64_t)a1 + (v6 == 3 ? 16 : (uint64_t)(uint8_t)((uint64_t)1 << (v6 & 0x3f))) + 24;
            ((void (*)(FD_ANYARGS))sub_140bccb60)(v4, v7, (uint16_t)(v5->f0x70_32 - v5->f0x73_8) + ((uint32_t)((uint64_t)a1 + 24) - (uint32_t)v7), __noarg);
            v4->f0x12_8 = a2;
            v8 = v4->f0x13_8;
            if ((v8 & 1) == 0) {
                v3 = v8;
                a1 = v4;
                break;
            }
            a1 = v4;
        }
    }
    if ((v3 & 0x10) == 0) {
        return;
    }
    sub_1454bfed0(&local_24, a1->f0x8_32);
    v9 = local_24;
    if (v9 != 0) {
        v10 = (struct s_140dd2cf0_32 *)sub_144f61f30(v9);
        if (v10 != NULL) {
            if (v10->f0x344_8 != 7) {
                sub_140dd2dd0(sub_144f61f30(local_24), a1);
            }
        }
    }
    return;
}

void sub_140dd2dd0(struct s_142098fb0_0 *a1, struct s_140dd2dd0_1 *a2)
{
    uint64_t v1, v3, v6;
    uint32_t v2;
    struct s_140dd2dd0_35 *v4;
    uint8_t v5;
    struct s_140dd2dd0_33 *v7;
    struct s_140dd2dd0_34 *v8;
    void *v9;
    struct s_143de05b0_1 *v10;
    uint32_t local_3c;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    local_3c = 0;
    *(uint32_u *)&local_38[8] = 0xffffffff;
    v1 = sub_142098f10(a2, &local_3c, local_38);
    v2 = local_3c;
    if (v2 == 0) {
        if (*(uint64_u *)local_38 == 0) {
            return;
        }
        sub_145171ef0(*(uint32_u *)&local_38[8]); return;
    }
    if (v2 != 1) {
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v1 + (v3 << 3));
            if (v4->f0x12_8 != 3 || v4->f0x18_64 == 0) goto continue_b15;
            v5 = a2->f0x13_8;
            if ((v5 & 0x40) == 0) {
                v6 = (__clobbered_rdx & 0xffffffffffffff00) | v5;
            } else {
                v4->f0x13_8 = v4->f0x13_8 | 0x40;
                v6 = (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x13_8;
            }
            sub_142098fb0(a1, v6, v4);
        continue_b15:
            v3 = v3 + 1;
            if (v2 == v3) {
                if (*(uint64_u *)local_38 == 0) {
                    return;
                }
                sub_145171ef0(*(uint32_u *)&local_38[8]); return;
            }
        }
    }
    v7 = *(ptr_u *)v1;
    if (v7->f0x12_8 != 3) {
        if (*(uint64_u *)local_38 == 0) {
            return;
        }
        sub_145171ef0(*(uint32_u *)&local_38[8]); return;
    }
    if (v7->f0x18_64 == 0) {
        if (*(uint64_u *)local_38 == 0) {
            return;
        }
        sub_145171ef0(*(uint32_u *)&local_38[8]); return;
    }
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v9 = (void *)v8 + 5240;
    if ((a2->f0x13_8 & 0x40) != 0) {
        v7->f0x13_8 = v7->f0x13_8 | 0x40;
    }
    v10 = *(ptr_u *)v9;
    if (v10 == NULL || v7->f0x20_64 != 0 || (v8->f0xb28_8 == 0 && (a2->f0x13_8 & 0x20) == 0)) {
        sub_142098fb0(a1, a2->f0x13_8, v7);
    } else {
        sub_143de05b0(a1, v10, v7);
    }
    if (*(uint64_u *)local_38 == 0) {
        return;
    }
    sub_145171ef0(*(uint32_u *)&local_38[8]); return;
}
