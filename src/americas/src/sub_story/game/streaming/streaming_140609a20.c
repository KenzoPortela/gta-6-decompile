#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe5960.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b8b50.h"

uint64_t sub_140609a20(struct s_140609c80_0 *a1, struct s_140609a20_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_140609a20_32 *v1;
    uint32_t v2, v4, v11, v14, v19;
    uint16_t v3, v13;
    uint64_t v5, v7, v8, v12, v16, v17;
    void *v6, *v9, *v15, *v18;
    uint8_t v10;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint8_t local_4c[12];

    if (__builtin_expect(!!(a4 == 0), 0)) {
        v1 = (struct s_140609a20_32 *)sub_140609d00(a2, a1);
        if (v1->f0x0_32 != 0) {
            v2 = v1->f0x4_32;
        } else {
            v2 = (uint8_t)sub_140609c60(*(uint64_u *)&g_14a922f90, a2->f0x0_32);
        }
        v3 = a2->f0x10_16;
        local_5c = v2;
        if (v3 == 0) {
            if (a3 == 0) {
                v4 = 0;
                v5 = v3;
            } else {
                v4 = 0;
                v5 = v3;
                v2 = v2 | 0x80;
            }
        } else {
            v6 = (void *)a2->f0x8_64;
            *(uint64_u *)local_58 = 0;
            v7 = (uint64_t)((uint32_t)v3 << 2) * 3;
            v8 = 0;
            v4 = 0;
            do {
                v9 = v6 + v8;
                v5 = sub_140609bc0(a1, *(uint32_u *)(v9 + 8));
                if ((uint8_t)v5 == 0) goto continue_b16;
                v10 = (uint8_t)sub_140609c10(*(uint32_u *)v9);
                if (__builtin_expect(!!(*(uint8_t *)(v9 + 4) != 1), 0)) {
                    v5 = v10;
                    v2 = ~(uint32_t)v10 & v2;
                    v4 = v4 | v10;
                } else if ((v2 & v10) == 0) {
                    *(uint64_u *)local_58 = 1;
                    v5 = 1;
                    v2 = v2 | v10;
                    v4 = v4 | v10;
                } else {
                    v5 = v10;
                }
            continue_b16:
                v8 = v8 + 12;
            } while (v7 != v8);
            if (__builtin_expect(!!(a3 != 0), 0)) {
                v2 = v2 | 0x80;
            } else if (v4 != 0) {
                v11 = v2 & 0xffffff7f;
                v2 = (*(uint8_t *)local_58 & 1) != 0 ? v11 : v2;
                v5 = v11;
            }
        }
        if (local_5c == v2) {
            return v5;
        }
        *(uint32_u *)local_4c = a2->f0x0_32;
        *(uint32_u *)&local_4c[4] = v2;
        *(uint32_u *)&local_4c[8] = v4;
        v12 = (uint64_t)local_4c;
    } else {
        v13 = a2->f0x10_16;
        if (v13 == 0) {
            v14 = 128;
        } else {
            v15 = (void *)a2->f0x8_64;
            v16 = (uint64_t)((uint32_t)v13 << 2) * 3;
            v17 = 0;
            v14 = 128;
            do {
                v18 = v15 + v17;
                if ((uint8_t)sub_140609bc0(a1, *(uint32_u *)(v18 + 8)) != 0) {
                    v19 = (uint8_t)sub_140609c10(*(uint32_u *)v18);
                    v14 = v14 | (*(uint8_t *)(v18 + 4) == 0 ? 0 : v19);
                }
                v17 = v17 + 12;
            } while (v16 != v17);
        }
        *(uint32_u *)local_4c = a2->f0x0_32;
        *(uint32_u *)&local_4c[4] = v14;
        *(uint32_u *)&local_4c[8] = v14;
        v12 = (uint64_t)local_4c;
    }
    v5 = sub_140609c80(a1, v12);
    return v5;
}

uint64_t sub_140609bc0(struct s_140609d00_1 *a1, uint32_t a2)
{
    return sub_140609bd0(a1, a2);
}

uint64_t sub_140609bd0(struct s_140609d00_1 *a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;
    struct s_140609bd0_32 *v2;
    struct s_142ebf910_1 *v3;

    if (a2 == 0) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_140609bd0_32 *)sub_1433399c0(a2);
        if (v2 != NULL) {
            v3 = (struct s_142ebf910_1 *)v2->f0x8_64;
            if (v3 != NULL) {
                return sub_142ebf910(a1, v3);
            }
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_140609c10(int32_t a1)
{
    uint8_t v1;

    if (a1 >= 39362290) {
        if (__builtin_expect(!!(a1 == 39362290), 0)) {
            return 2;
        }
        if (a1 == 1697918470) {
            v1 = 1;
        } else {
            if (__builtin_expect(!!(a1 != 1961370149), 0)) {
                return (a1 == -46293627) << 7;
            }
            v1 = 8;
        }
        return v1;
    }
    if (a1 == -1185636952) {
        return 16;
    }
    if (a1 == -664197965) {
        return 4;
    }
    return (a1 == -46293627) << 7;
}

int8_t sub_140609c60(struct s_14093e950_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14093e950(a1, a2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)v1;
    }
    return v2;
}

void *sub_140609c80(struct s_140609c80_0 *a1, struct s_140609c80_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    a1->f0x59_8 = 1;
    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 == a1->f0x28_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_141fe5960((void *)a1 + 40, v2);
        v3 = a1->f0x2c_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x30_64;
    a1->f0x2c_32 = v3 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v3 * 12;
    *(uint32_u *)(v5 + 8) = a2->f0x8_32;
    *(uint64_u *)v5 = a2->f0x0_64;
    return v4;
}

void *sub_140609d00(void *a1, struct s_140609d00_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_144fa9ad0_0 *v3;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint8_t local_e8[15];
    uint8_t local_d9[89];
    uint8_t local_80[15];
    uint8_t local_71[89];

    v1 = (uint64_t)local_71 & 0xfffffffffffffff0;
    *(ptr_u *)local_100 = &local_f0;
    local_f0 = 0;
    *(ptr_u *)&local_100[8] = a1;
    if (v1 != 0) {
        *(uint128_u *)v1 = *(uint128_u *)local_100;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_142ebf810;
    *(ptr_u *)&local_71[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_1455b8b50(a2, local_80);
    v2 = *(uint64_u *)&local_71[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    v3 = *(ptr_u *)(a2->f0x48_64 + 16);
    v4 = (uint64_t)local_d9 & 0xfffffffffffffff0;
    if (v4 != 0) {
        *(ptr_u *)v4 = local_100;
        *(ptr_u *)(v4 + 8) = a2;
    }
    *(ptr_u *)&local_d9[65] = (void *)sub_142ebf830;
    *(ptr_u *)&local_d9[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_d9[81] = (void *)sub_140004380;
    sub_144fa9ad0(v3, local_e8, 128, sub_1408d04c0);
    v5 = local_f0;
    return (void *)(v5 != 0 ? v5 : (uint64_t)&g_147ed55a0);
}
