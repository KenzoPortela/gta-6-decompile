#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c8c900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_140326540.h"
#include "americas/src/sub_story/game/system/system_140327000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59440.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_1451e51d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e80.h"

int32_t sub_140c8c900(void *a1, uint32_t a2, struct s_140c8c900_2 *a3)
{
    int32_t v1;
    uint32_t v2, v4, v5, v6;
    struct s_140c8c900_32 *v3;
    void *v7;
    uint64_t v8, v9, v10, v11;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a3->f0x4_32;
    v2 = v1 + 1;
    a3->f0x4_32 = v2;
    if (v1 > 30) {
        return v2;
    }
    v3 = (struct s_140c8c900_32 *)sub_144dd3550(sub_144ddb100(0), a2, 238);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = a3->f0x4_32;
    if (v3->f0x9_8 == 0) {
        v5 = a3->f0x0_32 & ~((uint32_t)1 << (v4 & 0x1f));
        a3->f0x0_32 = v5;
        if (v3->f0xb_8 == 0) {
            return 0xffffffff;
        }
        v6 = v4 + 1;
        a3->f0x0_32 = v5 & ~((uint32_t)1 << (v6 & 0x1f));
        v7 = (void *)v3 + 11;
        v8 = v6;
    } else {
        if (v3->f0xb_8 == 0) {
            return 0xffffffff;
        }
        v7 = (void *)v3 + 11;
        v8 = v4 + 1;
    }
    sub_144dd3330(v3->f0xc_32, &local_48);
    v9 = sub_140c8ca40(a1, local_48, a3);
    if ((uint32_t)v9 != -1) {
        return v9;
    }
    if (*(uint8_t *)v7 <= 1) {
        return 0xffffffff;
    }
    v10 = 1;
    for (;;) {
        if (v3->f0x9_8 == 0) {
            sub_144dd3330(*(uint32_u *)((void *)v3 + (v10 << 3) + 4), &local_44);
            v11 = sub_1451e57e0(local_44);
            a3->f0x0_32 = a3->f0x0_32 & rol32(0xfffffffe, (uint8_t)(v11 + v8) & 0x1f);
        }
        sub_144dd3330(*(uint32_u *)((void *)v3 + (v10 << 3) + 12), &local_48);
        v9 = sub_140c8ca40(a1, local_48, a3);
        if ((uint32_t)v9 != -1) break;
        v10 = v10 + 1;
        if (v10 >= *(uint8_t *)v7) {
            return 0xffffffff;
        }
    }
    return v9;
}

uint64_t sub_140c8ca40(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_140c8ca40_2 *a3)
{
    uint32_t v1, v4;
    int32_t v2, v3;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(0), a2, local_38) == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = (uint32_t)sub_144dd3460(*(uint64_u *)local_38, *(uint64_u *)&local_38[8]);
        if (v2 < 238) {
            if (v2 == 209) {
                return sub_140c8cb80(a1, a2, a3);
            }
            if (v2 == 237) {
                return sub_140c8cdc0(a1, a2, a3);
            }
        } else if (v2 > 246) {
            if (v2 == 247) {
                return sub_140c8ce30(a1, a2, a3);
            }
            if (v2 == 260) {
                return sub_140c8ced0(a1, a2, a3);
            }
            if (v2 == 304) {
                return sub_140c8d2b0(a1, a2, a3);
            }
        } else if (v2 == 238) {
            return sub_140c8c900(a1, a2, a3);
        }
        v3 = a3->f0x4_32;
        v4 = v3 + 1;
        a3->f0x4_32 = v4;
        v1 = v2 != 236 ? v4 : (v3 > 30 ? v4 : 0xffffffff);
    }
    return v1;
}

int32_t sub_140c8cb80(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_140c8cb80_2 *a3)
{
    uint64_t rbp;
    int32_t v1;
    uint32_t v2, v6, v8, v9;
    struct s_140c8cb80_32 *v3;
    uint64_t v4, v7;
    void *v5;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3->f0x4_32;
    v2 = v1 + 1;
    a3->f0x4_32 = v2;
    if (v1 > 30) {
        return v2;
    }
    v3 = (struct s_140c8cb80_32 *)sub_144dd3550(sub_144ddb100(0), a2, 209);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    sub_144dd3330(v3->f0x18_32, &local_5c);
    v4 = sub_140326540(local_5c);
    a3->f0xa_8 = a3->f0xa_8 | (uint8_t)v4;
    v5 = (void *)a3 + 8;
    v6 = (rbp & 0xffffffffffffff00) | a3->f0x9_8;
    sub_144dd3330(v3->f0x18_32, &local_60);
    if ((uint8_t)sub_140c8cca0(local_60, a1, v6, v5) != 0) {
        local_58 = 0;
        if ((uint8_t)sub_144e59620(v3->f0x1c_32, &local_58) == 0) {
            return 0xffffffff;
        }
        sub_144dd3330(v3->f0x1c_32, &local_64);
        v7 = sub_140326540(local_64);
        a3->f0xa_8 = a3->f0xa_8 | (uint8_t)v7;
        v8 = (rbp & 0xffffffffffffff00) | a3->f0x9_8;
        sub_144dd3330(v3->f0x1c_32, &local_68);
        v9 = local_68;
        local_48 = local_58;
        if ((uint8_t)sub_140c8cd20(&local_48, v9, a1, v8, v5) != 0) {
            return 0xffffffff;
        }
    }
    return a3->f0x4_32;
}

int32_t sub_140c8cca0(uint32_t a1, struct s_144dd2e20_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint128_t local_58;
    uint128_t local_48;

    local_58 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(0), a1, &local_58) == 0) {
        v1 = 0;
    } else {
        local_48 = local_58;
        v1 = (uint32_t)sub_140c8cd20(&local_48, a1, a2, a3, a4);
    }
    return v1;
}

int8_t sub_140c8cd20(void *a1, uint32_t a2, struct s_144dd2e20_1 *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v3, v7, v8;
    struct s_145414e80_1 *v2;
    void *v4, *v5, *v6;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a4;
    local_48 = *(uint128_u *)a1;
    v2 = (struct s_145414e80_1 *)sub_144dd2e20(&local_48, a3, v1);
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_145414e80)(a2, v2, v1,   &v3,   &v4,   &v5,   &v2);
        if (v2 != v5) {
            v6 = (void *)a5;
            local_58 = *(uint128_u *)v4;
            v7 = sub_140c8d030(&local_58, v5, (uint32_t)v3);
            v8 = (uint64_t)v6 + ((uint32_t)v7 >> 3);
            *(uint8_t *)v8 = *(uint8_t *)v8 | (uint8_t)((uint32_t)1 << ((uint8_t)v7 & 7));
        }
    }
    return v2 != NULL;
}

uint64_t sub_140c8cdc0(uint64_t a1, uint32_t a2, struct s_140c8cdc0_2 *a3)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140c8cdc0_32 *v4;
    uint32_t local_1c;

    v1 = a3->f0x4_32;
    v2 = v1 + 1;
    a3->f0x4_32 = v2;
    if (v1 > 30) {
        v3 = v2;
    } else {
        v4 = (struct s_140c8cdc0_32 *)sub_144dd3550(sub_144ddb100(0), a2, 237);
        if (v4 != NULL) {
            sub_144dd3330(v4->f0x8_32, &local_1c);
            return sub_140c8ca40(a1, local_1c, a3);
        }
        v3 = 0xffffffff;
    }
    return v3;
}

int32_t sub_140c8ce30(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_140c8ce30_2 *a3)
{
    uint64_t rbp;
    int32_t v1;
    uint32_t v2, v6;
    struct s_140c8ce30_32 *v3;
    uint64_t v4;
    void *v5;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a3->f0x4_32;
    v2 = v1 + 1;
    a3->f0x4_32 = v2;
    if (v1 > 30) {
        return v2;
    }
    v3 = (struct s_140c8ce30_32 *)sub_144dd3550(sub_144ddb100(0), a2, 247);
    if (v3 != NULL) {
        sub_144dd3330(v3->f0xc_32, &local_2c);
        v4 = sub_140326540(local_2c);
        a3->f0xa_8 = a3->f0xa_8 | (uint8_t)v4;
        v5 = (void *)a3 + 8;
        v6 = (rbp & 0xffffffffffffff00) | a3->f0x9_8;
        sub_144dd3330(v3->f0xc_32, &local_30);
        if ((uint8_t)sub_140c8cca0(local_30, a1, v6, v5) == 0) {
            return a3->f0x4_32;
        }
    }
    return 0xffffffff;
}

uint64_t sub_140c8ced0(struct s_144dd2e20_1 *a1, uint32_t a2, struct s_140c8ced0_2 *a3)
{
    uint64_t rbp;
    int32_t v1;
    uint32_t v2, v4, v6;
    struct s_140c8ced0_32 *v3;
    void *v5;
    uint64_t v7, v8, v9;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a3->f0x4_32;
    v2 = v1 + 1;
    a3->f0x4_32 = v2;
    if (v1 > 30) {
        return v2;
    }
    v3 = (struct s_140c8ced0_32 *)sub_144dd3550(sub_144ddb100(0), a2, 260);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = (rbp & 0xffffffffffffff00) | a3->f0x9_8;
    sub_144dd3330(v3->f0xc_32, &local_34);
    v5 = (void *)sub_144dd2dc0(local_34, a1, v4);
    if (v5 != NULL) {
        if (v5 != a1) {
            v6 = (rbp & 0xffffffffffffff00) | a3->f0x9_8;
            sub_144dd3330(v3->f0xc_32, &local_38);
            v7 = sub_140c8cfc0(local_38, a1, v6);
            v8 = (uint64_t)a3 + ((uint32_t)v7 >> 3) + 8;
            *(uint8_t *)v8 = *(uint8_t *)v8 | (uint8_t)((uint32_t)1 << ((uint8_t)v7 & 7));
        }
        sub_144dd3330(v3->f0x8_32, &local_3c);
        v9 = sub_140c8ca40(v5, local_3c, a3);
        if ((uint32_t)v9 != -1) {
            return v9;
        }
    }
    return 0xffffffff;
}

int32_t sub_140c8cfc0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = 0;
    if ((uint8_t)sub_144dd3360(sub_144ddb100(0), a1, &local_48) == 0) {
        v1 = 0xffffffff;
    } else {
        local_38 = local_48;
        v1 = sub_140c8d030(&local_38, a2, a3);
    }
    return v1;
}

int32_t sub_140c8d030(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    struct s_140c8d030_32 *v3;
    uint128_t local_28;

    if (a2 == NULL) {
        v1 = 0xffffffff;
    } else {
        v2 = (void *)VCALL(a2, 44)(a2);
        if (v2 == NULL) {
            v1 = 0xffffffff;
        } else {
            v3 = (struct s_140c8d030_32 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0x461e92af);
            if (v3 == NULL) {
                v1 = 0xffffffff;
            } else {
                local_28 = *(uint128_u *)a1;
                v1 = (uint32_t)sub_140c8d0a0(v3->f0x3898_32, &local_28, a3);
            }
        }
    }
    return v1;
}

int32_t sub_140c8d0a0(uint32_t a1, struct s_140c8d0a0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7;
    struct s_140c8d0a0_33 *v2;
    void *v5, *v6, *v8, *v11, *v15, *v16;
    struct s_144dd33e0_1 *v9;
    uint64_t v10, v12, v13, v14;
    struct s_144dd3550_0 *v17;
    struct s_140c8d0a0_32 *v18;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
                v4 = v2->f0x30_32;
                if ((v3 & v4) == v4) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        v6 = v5 + v1 * v2->f0x8_32;
                        local_48 = *(uint128_u *)a2;
                        v7 = ((uint32_t)(uint8_t)sub_144e59440(v6, &local_48) - 1) | 7;
                        return v7;
                    }
                }
            }
        }
    }
    v8 = (void *)a2->f0x0_64;
    v9 = (struct s_144dd33e0_1 *)a2->f0x8_64;
    v10 = sub_144dd3460(v8, v9);
    if ((uint32_t)(v10 - 206) > 2) {
        if ((int32_t)v10 <= 234) {
            if ((uint32_t)v10 != 234) {
                return 0xffffffff;
            }
            if ((uint8_t)sub_144dd33e0(v8, v9, 234, 0) == 0) {
                v11 = NULL;
            } else {
                v11 = (void *)a2->f0x0_64;
            }
            *(uint128_t *)local_78 = 0;
            if ((uint8_t)sub_144e59620(*(uint32_u *)(v11 + 8), local_78) == 0) {
                return 0xffffffff;
            }
            local_58 = *(uint128_t *)local_78;
            v12 = a1;
            v13 = (uint64_t)&local_58;
            v7 = (uint32_t)sub_140c8d0a0(v12, v13, a3);
            return v7;
        }
        if ((uint32_t)v10 != 259) {
            if ((uint32_t)v10 == 235) {
                v14 = sub_144dd33e0(v8, v9, 235, 0);
                if ((uint8_t)a3 == 0) {
                    return 0xffffffff;
                }
                if ((uint8_t)v14 == 0) {
                    v15 = NULL;
                } else {
                    v15 = (void *)a2->f0x0_64;
                }
                local_68 = 0;
                sub_144e59620(*(uint32_u *)(v15 + ((uint64_t)((uint8_t)a3 == 2) << 2) + 8), &local_68);
                v12 = a1;
                v13 = (uint64_t)&local_68;
                v7 = (uint32_t)sub_140c8d0a0(v12, v13, a3);
                return v7;
            }
            if ((uint32_t)v10 != 283) {
                return 0xffffffff;
            }
        }
    }
    if ((uint8_t)sub_144dd33e0(v8, v9, 0xfffffff6, 0) == 0) {
        v16 = NULL;
    } else {
        v16 = (void *)a2->f0x0_64;
    }
    v17 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(*(uint32_u *)(v16 + 16), local_78);
    v18 = (struct s_140c8d0a0_32 *)sub_144dd3550(v17, *(uint32_u *)local_78, 252);
    if (v18 == NULL) {
        return 0xffffffff;
    }
    return (uint32_t)v18->f0x8_8;
}

uint64_t sub_140c8d2b0(void *a1, uint32_t a2, struct s_140c8d2b0_2 *a3)
{
    int32_t v1;
    uint32_t v2;
    struct s_140c8d2b0_32 *v3;
    uint64_t v4, v5, v6;
    uint8_t local_48[16];
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a3->f0x4_32;
    v2 = v1 + 1;
    a3->f0x4_32 = v2;
    if (v1 > 30) {
        return v2;
    }
    v3 = (struct s_140c8d2b0_32 *)sub_144dd3550(sub_144ddb100(0), a2, 304);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    sub_144dd3330(v3->f0x8_32, &local_24);
    v4 = sub_140c8ca40(a1, local_24, a3);
    *(uint128_t *)local_48 = 0;
    if ((uint32_t)v4 != -1) {
        return v4;
    }
    if ((uint8_t)sub_144e59620(v3->f0xc_32, local_48) != 0) {
        v5 = sub_144dd3460(*(uint64_u *)local_48, *(uint64_u *)&local_48[8]);
        if ((uint8_t)sub_140327000((uint32_t)v5) != 0) {
            sub_144dd3330(v3->f0xc_32, &local_28);
            v4 = sub_140c8ca40(a1, local_28, a3);
            if ((uint32_t)v4 != -1) {
                return v4;
            }
        }
    }
    if ((uint8_t)sub_144e59620(v3->f0x10_32, local_48) != 0) {
        v6 = sub_144dd3460(*(uint64_u *)local_48, *(uint64_u *)&local_48[8]);
        if ((uint8_t)sub_140327000((uint32_t)v6) != 0) {
            sub_144dd3330(v3->f0x10_32, &local_2c);
            v4 = sub_140c8ca40(a1, local_2c, a3);
            if ((uint32_t)v4 != -1) {
                return v4;
            }
        }
    }
    return 0xffffffff;
}
