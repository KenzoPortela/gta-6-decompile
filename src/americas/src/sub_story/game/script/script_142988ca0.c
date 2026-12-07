#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142988ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

int8_t sub_142988ca0(struct s_142988ca0_0 *a1, struct s_142988ca0_1 *a2)
{
    int32_t v1;
    uint32_t v2, v5;
    void *v3;
    struct s_142988ca0_32 *v4;

    v1 = (uint32_t)sub_142988d50((void *)a1 + 1040);
    if (v1 < 0) {
        v2 = a1->f0x414_32;
        if (v2 == a1->f0x410_32) {
            return 0;
        }
        v3 = (void *)a1 + (uint64_t)v2 * 40;
        v4 = v3 + 1048;
        a1->f0x414_32 = v2 + 1;
        *(uint64_u *)v4 = 2;
        *(uint32_u *)(v3 + 1060) = 10;
        *(uint128_u *)(v3 + 1064) = 0;
        *(uint16_u *)(v3 + 1080) = 512;
    } else {
        v4 = (void *)a1 + (uint64_t)(uint32_t)v1 * 40 + 1048;
    }
    v5 = a2->f0x0_32;
    v4->f0x0_32 = v5;
    if (v5 == 2 || v5 == 1) {
        v4->f0x4_32 = a2->f0x4_32;
    } else if (v5 == 0) {
        v4->f0x4_64 = a2->f0x4_64;
    }
    v4->f0x1a_64 = a2->f0x1a_64;
    *(uint128_u *)((void *)v4 + 12) = *(uint128_u *)((void *)a2 + 12);
    return 1;
}

int32_t sub_142988d50(struct s_142988d50_0 *a1)
{
    uint32_t v1, v9, v10, v11;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v5;
    struct s_142988d50_32 *v7;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_48;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 8;
    if (v1 == 0) {
        v3 = 0;
        v4 = v2;
    } else {
        v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v6 = (void *)a1 + v5 + 8;
        v7 = (void *)a1 + 12;
        v4 = v2;
        for (;;) {
            v8 = (void *)v7 - 4;
            v9 = *(uint32_u *)v8;
            if (v9 != 2) {
                if (v9 != 1) {
                    local_60 = (uint64_t)a1;
                    if (v9 == 0) {
                        *(uint64_u *)local_68 = *(uint32_u *)&g_14ab4344c;
                        sub_145213ee0(v7, local_58);
                        if (*(uint32_u *)local_58 - 1 <= 0xfffffffc) {
                            *(uint64_u *)local_58 = *(uint64_u *)local_68 | 0xffffffff00000000;
                            sub_145213ee0(local_58, &local_48);
                            *(uint32_u *)local_68 = local_48;
                            sub_145213ee0(v7, &local_50);
                            a1 = (struct s_142988d50_0 *)local_60;
                            if (*(uint32_u *)local_68 != local_50) goto continue_b4;
                            v4 = v8;
                            break;
                        }
                    }
                    a1 = (struct s_142988d50_0 *)local_60;
                    break;
                }
                v10 = v7->f0x0_32;
                if (v10 + 2 < 3) break;
                if (v10 == *(uint32_u *)&g_14ab4344c) break;
            } else if (v7->f0x0_32 == 0) break;
        continue_b4:
            if (v5 == 40) {
                v4 = v6;
                break;
            }
            v7 = (void *)v7 + 40;
            v4 = v4 + 40;
            v5 = v5 - 40;
        }
        v3 = a1->f0x4_32;
    }
    if ((uint64_t)v4 == (uint64_t)v2 + v3 * 40) {
        v11 = 0xffffffff;
    } else {
        v11 = (uint32_t)(((uint64_t)v4 - (uint64_t)v2) >> 3) * 0xcccccccd;
    }
    return v11;
}

int8_t sub_142988ea0(struct s_142988ea0_0 *a1, struct s_142988ea0_1 *a2)
{
    int32_t v1;
    uint32_t v2, v5;
    void *v3;
    struct s_142988ea0_32 *v4;

    v1 = (uint32_t)sub_142988d50((void *)a1 + 6168);
    if (v1 < 0) {
        v2 = a1->f0x181c_32;
        if (v2 == a1->f0x1818_32) {
            return 0;
        }
        v3 = (void *)a1 + (uint64_t)v2 * 40;
        v4 = v3 + 6176;
        a1->f0x181c_32 = v2 + 1;
        *(uint64_u *)v4 = 2;
        *(uint32_u *)(v3 + 6188) = 10;
        *(uint128_u *)(v3 + 6192) = 0;
        *(uint16_u *)(v3 + 6208) = 512;
    } else {
        v4 = (void *)a1 + (uint64_t)(uint32_t)v1 * 40 + 6176;
    }
    v5 = a2->f0x0_32;
    v4->f0x0_32 = v5;
    if (v5 == 2 || v5 == 1) {
        v4->f0x4_32 = a2->f0x4_32;
    } else if (v5 == 0) {
        v4->f0x4_64 = a2->f0x4_64;
    }
    v4->f0x1a_64 = a2->f0x1a_64;
    *(uint128_u *)((void *)v4 + 12) = *(uint128_u *)((void *)a2 + 12);
    return 1;
}
