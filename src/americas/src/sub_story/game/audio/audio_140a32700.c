#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a32700.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/peds/peds_14021a2c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_1412deb60.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

void sub_140a32700(struct s_140a32710_0 *a1)
{
    sub_140a32710(a1); return;
}

void sub_140a32710(struct s_140a32710_0 *a1)
{
    uint64_t v1;

    if (a1->f0x0_64 != 0) {
        if (a1->f0x8_32 == -1) {
            v1 = sub_140a329c0();
            a1->f0x8_32 = v1;
            if ((uint32_t)v1 != -1) {
                sub_140a32750(a1->f0x0_64, (uint32_t)v1); return;
            }
        }
    }
    return;
}

void sub_140a32750(struct s_140a32750_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_10[4];
    uint8_t local_c[4];

    a1->f0x61c_32 = a2;
    v1 = sub_145086440(*(uint32_u *)(a1->f0x360_64 + 48), local_10, 13);
    if (v1 != 0) {
        sub_140a32800((void *)a1 + 392, v1, (uint32_t)*(int16_u *)(g_14aa341a8 + ((int64_t)(int32_t)a1->f0x61c_32 << 1)), 0);
    }
    v2 = sub_145086440(*(uint32_u *)(a1->f0x360_64 + 44), local_c, 13);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_140a32800((void *)a1 + 608, v2, (uint32_t)*(int16_u *)(g_14aa341d8 + ((int64_t)(int32_t)a1->f0x61c_32 << 1)), 0);
    }
    sub_140a32820(a1); return;
}

int8_t sub_140a32800(struct s_140a32800_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    a1->f0x20_64 = a2;
    a1->f0xd0_32 = a3;
    a1->f0x30_64 = a4;
    return sub_14083fab0(a1);
}

void sub_140a32820(struct s_140a32820_0 *a1)
{
    struct s_140a32820_32 *v1;
    uint64_t v2, v8;
    struct s_140a32820_33 *v3, *v6;
    struct s_144dd33e0_1 *v4;
    uint32_t v5, v7, v10, v13;
    struct s_140a32820_34 *v9;
    struct s_144dd3550_0 *v11;
    struct s_14099f740_0 *v12;
    struct s_144dd3550_0 *v14;
    struct s_14099f740_0 *v15;
    uint8_t local_288[44];
    uint32_t local_25c;
    uint8_t local_258[16];
    uint8_t local_248[536];

    if (a1->f0x656_8 != 0) {
        return;
    }
    *(uint128_t *)local_258 = 0;
    v1 = (struct s_140a32820_32 *)a1->f0x360_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x1c_32;
    }
    if ((uint8_t)sub_1412df150(v2, local_258) == 0) {
        a1->f0x656_8 = 1;
        return;
    }
    v3 = *(ptr_u *)local_258;
    v4 = *(ptr_u *)&local_258[8];
    v5 = (uint32_t)sub_144dd3460(v3, v4);
    if (__builtin_expect(!!(v5 != 56), 0)) {
        if (v5 != 31) {
            a1->f0x656_8 = 1;
            return;
        }
        v6 = (uint8_t)sub_144dd33e0(v3, v4, 31, 2) != 0 ? v3 : NULL;
        *(uint32_u *)&local_248[512] = 0;
        *(uint128_u *)&local_248[520] = 0;
        sub_1401cbb70(v6, local_248);
        v7 = *(uint32_u *)&local_248[512];
        if (v7 == 0) {
            a1->f0x656_8 = 1;
            return;
        }
        v8 = 0;
        do {
            v9 = (struct s_140a32820_34 *)sub_145086440(*(uint32_u *)*(uint64_u *)(local_288 + (v8 << 3) + 64), &local_25c, 56);
            if (v9 == NULL) goto continue_b15;
            v10 = v9->f0x8_32;
            v11 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v10, &local_25c);
            v12 = (struct s_14099f740_0 *)sub_144dd3550(v11, local_25c, 31);
            if (v12 != NULL) {
                sub_14099f740(v12);
            }
        continue_b15:
            v8 = v8 + 1;
        } while (v7 != v8);
    } else {
        v13 = *(uint32_u *)(((uint8_t)sub_144dd33e0(v3, v4, 56, 2) != 0 ? (uint64_t)v3 : 0) + 8);
        v14 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v13, local_248);
        v15 = (struct s_14099f740_0 *)sub_144dd3550(v14, *(uint32_u *)local_248, 31);
        if (v15 != NULL) {
            sub_14099f740(v15);
        }
    }
    a1->f0x656_8 = 1;
    return;
}

int32_t sub_140a329c0(void)
{
    void *v1, *v5, *v7, *v9, *v11, *v13, *v15, *v17;
    uint64_t v2, v6, v8, v10, v12, v14, v16, v18;
    uint32_t v3, v4;

    if ((*(uint8_t *)&g_14aa341e8 & 1) == 0) {
        v1 = *(ptr_u *)&g_14a924088;
        v2 = *(int16_u *)&g_14aa341b8;
        if (*(uint32_u *)(v1 + (v2 << 2) + 48) == 0) {
            if (*(uint32_u *)(v1 + ((int64_t)*(int16_u *)&g_14aa341a8 << 2) + 48) == 0) {
                if ((uint32_t)sub_140a32db0(sub_144dccaf0(v2)) == 0) {
                    if ((uint32_t)sub_140a32db0(sub_144dccaf0((uint32_t)*(int16_u *)&g_14aa341a8)) == 0) {
                        v3 = 1;
                        v4 = 0;
                        *(uint32_u *)&g_14aa341e8 = *(uint32_u *)&g_14aa341e8 | v3;
                        return v4;
                    }
                }
            }
        }
    }
    if ((*(uint8_t *)&g_14aa341e8 & 2) == 0) {
        v5 = *(ptr_u *)&g_14a924088;
        v6 = *(int16_u *)&g_14aa341ba;
        if (*(uint32_u *)(v5 + (v6 << 2) + 48) == 0) {
            if (*(uint32_u *)(v5 + ((int64_t)*(int16_u *)&g_14aa341aa << 2) + 48) == 0) {
                if ((uint32_t)sub_140a32db0(sub_144dccaf0(v6)) == 0) {
                    if ((uint32_t)sub_140a32db0(sub_144dccaf0((uint32_t)*(int16_u *)&g_14aa341aa)) == 0) {
                        v3 = 2;
                        v4 = 1;
                        *(uint32_u *)&g_14aa341e8 = *(uint32_u *)&g_14aa341e8 | v3;
                        return v4;
                    }
                }
            }
        }
    }
    if ((*(uint8_t *)&g_14aa341e8 & 4) == 0) {
        v7 = *(ptr_u *)&g_14a924088;
        v8 = *(int16_u *)&g_14aa341bc;
        if (*(uint32_u *)(v7 + (v8 << 2) + 48) == 0) {
            if (*(uint32_u *)(v7 + ((int64_t)*(int16_u *)&g_14aa341ac << 2) + 48) == 0) {
                if ((uint32_t)sub_140a32db0(sub_144dccaf0(v8)) == 0) {
                    if ((uint32_t)sub_140a32db0(sub_144dccaf0((uint32_t)*(int16_u *)&g_14aa341ac)) == 0) {
                        v3 = 4;
                        v4 = 2;
                        *(uint32_u *)&g_14aa341e8 = *(uint32_u *)&g_14aa341e8 | v3;
                        return v4;
                    }
                }
            }
        }
    }
    if ((*(uint8_t *)&g_14aa341e8 & 8) == 0) {
        v9 = *(ptr_u *)&g_14a924088;
        v10 = *(int16_u *)&g_14aa341be;
        if (*(uint32_u *)(v9 + (v10 << 2) + 48) == 0) {
            if (*(uint32_u *)(v9 + ((int64_t)*(int16_u *)&g_14aa341ae << 2) + 48) == 0) {
                if ((uint32_t)sub_140a32db0(sub_144dccaf0(v10)) == 0) {
                    if ((uint32_t)sub_140a32db0(sub_144dccaf0((uint32_t)*(int16_u *)&g_14aa341ae)) == 0) {
                        v3 = 8;
                        v4 = 3;
                        *(uint32_u *)&g_14aa341e8 = *(uint32_u *)&g_14aa341e8 | v3;
                        return v4;
                    }
                }
            }
        }
    }
    if ((*(uint8_t *)&g_14aa341e8 & 0x10) == 0) {
        v11 = *(ptr_u *)&g_14a924088;
        v12 = *(int16_u *)&g_14aa341c0;
        if (*(uint32_u *)(v11 + (v12 << 2) + 48) == 0) {
            if (*(uint32_u *)(v11 + ((int64_t)*(int16_u *)&g_14aa341b0 << 2) + 48) == 0) {
                if ((uint32_t)sub_140a32db0(sub_144dccaf0(v12)) == 0) {
                    if ((uint32_t)sub_140a32db0(sub_144dccaf0((uint32_t)*(int16_u *)&g_14aa341b0)) == 0) {
                        v3 = 16;
                        v4 = 4;
                        *(uint32_u *)&g_14aa341e8 = *(uint32_u *)&g_14aa341e8 | v3;
                        return v4;
                    }
                }
            }
        }
    }
    if ((*(uint8_t *)&g_14aa341e8 & 0x20) == 0) {
        v13 = *(ptr_u *)&g_14a924088;
        v14 = *(int16_u *)&g_14aa341c2;
        if (*(uint32_u *)(v13 + (v14 << 2) + 48) == 0) {
            if (*(uint32_u *)(v13 + ((int64_t)*(int16_u *)&g_14aa341b2 << 2) + 48) == 0) {
                if ((uint32_t)sub_140a32db0(sub_144dccaf0(v14)) == 0) {
                    if ((uint32_t)sub_140a32db0(sub_144dccaf0((uint32_t)*(int16_u *)&g_14aa341b2)) == 0) {
                        v3 = 32;
                        v4 = 5;
                        *(uint32_u *)&g_14aa341e8 = *(uint32_u *)&g_14aa341e8 | v3;
                        return v4;
                    }
                }
            }
        }
    }
    if ((*(uint8_t *)&g_14aa341e8 & 0x40) == 0) {
        v15 = *(ptr_u *)&g_14a924088;
        v16 = *(int16_u *)&g_14aa341c4;
        if (*(uint32_u *)(v15 + (v16 << 2) + 48) == 0) {
            if (*(uint32_u *)(v15 + ((int64_t)*(int16_u *)&g_14aa341b4 << 2) + 48) == 0) {
                if ((uint32_t)sub_140a32db0(sub_144dccaf0(v16)) == 0) {
                    if ((uint32_t)sub_140a32db0(sub_144dccaf0((uint32_t)*(int16_u *)&g_14aa341b4)) == 0) {
                        v3 = 64;
                        v4 = 6;
                        *(uint32_u *)&g_14aa341e8 = *(uint32_u *)&g_14aa341e8 | v3;
                        return v4;
                    }
                }
            }
        }
    }
    if (*(int8_t *)&g_14aa341e8 < 0) {
        return 0xffffffff;
    }
    v17 = *(ptr_u *)&g_14a924088;
    v18 = *(int16_u *)&g_14aa341c6;
    if (*(uint32_u *)(v17 + (v18 << 2) + 48) != 0) {
        return 0xffffffff;
    }
    if (*(uint32_u *)(v17 + ((int64_t)*(int16_u *)&g_14aa341b6 << 2) + 48) != 0) {
        return 0xffffffff;
    }
    if ((uint32_t)sub_140a32db0(sub_144dccaf0(v18)) != 0) {
        return 0xffffffff;
    }
    if ((uint32_t)sub_140a32db0(sub_144dccaf0((uint32_t)*(int16_u *)&g_14aa341b6)) != 0) {
        return 0xffffffff;
    }
    v3 = 128;
    v4 = 7;
    *(uint32_u *)&g_14aa341e8 = *(uint32_u *)&g_14aa341e8 | v3;
    return v4;
}

int32_t sub_140a32db0(struct s_140a32db0_0 *a1)
{
    return a1->f0x7f4_32;
}
