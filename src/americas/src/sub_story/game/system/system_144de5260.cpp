#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/system/system_144de5900.h"
#include "americas/src/sub_story/game/system/system_144de5b10.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/system/system_144e73f70.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38960.h"
#include "americas/src/sub_story/game/audio/audio_1455a5b80.h"
#include "americas/src/sub_story/game/network/network_1455d9920.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145edb850.h"

uint64_t class_1466d0cb0::vf8(uint64_t a2)
{
    uint64_t v1, v2, v5, v6, v7, v11, v12;
    uint32_t v3, v4, v8;
    uint8_t v9;
    v256_t v10;
    uint8_t local_38[32];

    v1 = (uint64_t)this->vt->vf5;
    if (v1 != (uint64_t)class_1466d0cb0__vf5) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_1466d0d20__vf5), 0)) {
            v2 = ((fn_t)v1)(this);
            v3 = v2;
        } else {
            v3 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 2) + 0x60ac);
        }
    } else {
        sub_144de5390(this, ((struct s_14001b020_1 *)(local_38)));
        v4 = *(uint32_u *)&local_38[8];
        v3 = v4;
    }
    if (v3 == 0) {
        return 0;
    }
    v5 = *(uint64_u *)(this->f0x90_64 + 384);
    if ((uint8_t)sub_144de53b0(v5) == 0) {
        return 0;
    }
    v6 = (uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)((void *)this)) + v6 + 754) != 0), 0)) {
        return 0;
    }
    v7 = (v6 & 0xffffffffffffff00) | 1;
    v8 = (v5 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&g_14a942d90 != 0);
    if (*(uint64_u *)&g_14a942d80 == 0) {
        v9 = v8;
    } else {
        v9 = 1;
    }
    if (v9 == 0) {
        return v7;
    }
    v10 = *(v256_u *)&g_14a942d80;
    *(v256_u *)local_38 = v10;
    v11 = *(uint64_u *)&local_38[24];
    if (v11 != (uint64_t)sub_145edb850) {
        v7 = ((fn_t)v11)(local_38, this, (uint32_t)a2);
    } else {
        v12 = *(uint64_u *)local_38;
        if (__builtin_expect(!!(v12 != (uint64_t)sub_144de5400), 0)) {
            v7 = ((fn_t)v12)(trunc128_256(v10), (uint32_t)a2);
        } else {
            v7 = ((uint64_t (*)(FD_ANYARGS))sub_144de5400)(this, 0);
        }
    }
    return v7;
}

int32_t sub_144de5390(void *a1, struct s_144de53c0_0 *a2)
{
    return sub_144de53c0(a2, ((char *)(a1)) + 912);
}

int8_t sub_144de53b0(uint32_t a1)
{
    return (a1 & 0x38000000) != 0;
}

int32_t sub_144de53c0(struct s_144de53c0_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = *(int32_u *)&g_146dcc3a0;
    a1->f0x8_32 = 0;
    v2 = ((char *)(a2)) + (v1 << 2);
    a1->f0x0_64 = (int64_t)*(int32_u *)v2 * 176 + *(uint64_u *)(g_146dcc390 + (v1 << 3));
    v3 = *(uint32_u *)(((char *)(v2)) + 8);
    a1->f0x8_32 = v3;
    return v3;
}

uint64_t sub_144de5400(struct s_144de5400_0 *a1)
{
    struct s_144de5400_33 *v1;
    uint64_t v2, v6, v11, v12, v15, v16, v26;
    uint8_t v3, v22, v25;
    void *v4, *v5, *v10, *v14, *v23;
    uint128_t v7;
    bool v8, v20, v21;
    uint32_t v9, v17, v18, v19, v24;
    uint16_t v13;
    uint8_t local_81[9];
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[12];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144de5400_33 *)a1->f0x90_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint64_u *)&g_14a943760;
    v3 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
    if (__builtin_expect(!!(a1->f0x380_32 == 0), 1)) {
        if ((uint8_t)sub_144de57e0(((void *)(v1->f0x370_64)), v1->f0x378_16, 4) == 0) {
            v4 = ((char *)((void *)a1)) + ((uint32_t)v3 << 7);
            v5 = ((char *)(v4)) + 704;
            if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424) - 5 < 3) {
                v6 = ((uint64_t)(sub_144de5b10()));
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v6 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
            }
            v7 = *(uint128_t *)v5;
            local_78 = *(uint128_t *)(((char *)(v4)) + 720);
            local_68 = v7;
            if ((uint32_t)sub_144de5900(((struct s_140005a50_0 *)(&local_68)), ((struct s_140005a50_0 *)(&local_78)), ((void *)(v6 + 1472)), ((void *)(v6 + 1536))) == 0) {
                return 0;
            }
        }
    }
    v8 = v1->f0x411_8 == 1;
    if (__builtin_expect(!!(v8), 0)) {
        sub_144f38960(v1, ((struct s_14001b020_1 *)(local_50)));
        v9 = *(uint32_u *)&local_50[8];
        if (v9 == 0) {
            return 0;
        }
        v10 = *(ptr_u *)local_50;
        v11 = (uint64_t)v9 << 3;
        v12 = 0;
        while (*(uint64_u *)(((char *)(v10)) + v12) == 0) {
            v12 = v12 + 8;
            if (v11 == v12) {
                return 0;
            }
        }
    }
    v14 = (void *)v1->f0x370_64;
    v13 = v1->f0x378_16;
    *(uint64_u *)&local_81[1] = v2;
    v15 = sub_144de57e0(v14, v13, 4);
    v16 = sub_144de57e0(v14, v13, 5);
    if (__builtin_expect(!!((uint8_t)v15 != 0 || (uint8_t)v16 != 0), 0)) {
        v17 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424) - 3;
        if (v17 <= 4) {
            if (((uint32_t)29 >> (v17 & 0x1f)) & 1) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(((uint8_t)v16 | ((uint8_t)sub_144e555a0() ^ 1)) != 1), 0)) {
        return 0;
    }
    v18 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2424);
    if (v18 != 3 || (v1->f0x413_8 & 2) != 0) {
        v19 = (uint32_t)sub_144e73f70(v14, v13);
        v20 = v19 == 4;
        v21 = v18 == 8;
        v22 = v21 ^ v20;
        if (__builtin_expect(!!(v20), 0)) {
            if (((v18 != 10) & v22) != 0) {
                return 0;
            }
        } else if (v21 ^ v20) {
            return 0;
        }
        if (!((v19 != 5) ^ (v18 == 9))) {
            return 0;
        }
        v23 = ((char *)((void *)a1)) + ((uint32_t)v3 << 7);
        if ((*(uint8_t *)(((char *)(v23)) + 753) & *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2428)) == 0) {
            return 0;
        }
        if (__builtin_expect(!!(v8), 0)) {
            if (v18 <= 13) {
                switch ((uint64_t)v18) {
                case 0: case 12: case 13:
                    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v23)) + 752) & 8) == 0), 0)) {
                        return 0;
                    }
                    break;
                case 1: case 6:
                    if ((*(uint8_t *)(((char *)(v23)) + 752) & 0x10) == 0) {
                        return 0;
                    }
                    if (v18 != 2) break;
                case 2: case 7:
                    if ((*(uint8_t *)(((char *)(v23)) + 752) & 0x20) == 0) {
                        return 0;
                    }
                    break;
                case 3: case 4: case 8: case 9: case 10: case 11:
                    break;
                case 5:
                    return 0;
                default:
                    __unreachable();
                }
            }
        } else {
            if (v18 <= 7) {
                if (((uint32_t)198 >> (v18 & 0x1f)) & 1) {
                    return 0;
                }
                if (v18 == 5 && v1->f0x168_32 == 1) {
                    return 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v24 = *(uint32_u *)(*(uint64_u *)&local_81[1] + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 2) + 0x295e8);
            if (__builtin_expect(!!(((v24 < 17) & (v24 != 1)) != 0), 1)) {
                return 0;
            }
        }
        v25 = v1->f0x41d_8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)local_81 = v1->f0x41c_8;
        v26 = sub_144de5860(local_81, v25);
        return v26;
    }
    return 0;
}

int8_t sub_144de57e0(void *a1, uint16_t a2, uint32_t a3)
{
    bool v1;

    v1 = sub_144de5800(a1, a2, a3) != 0;
    return v1;
}

void *sub_144de5800(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    void *v6;
    bool v7;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = *(uint32_u *)(g_14a92db10 + ((uint64_t)a3 << 2));
    v3 = v1;
    v4 = (uint64_t)a1;
    do {
        v5 = v3 >> 1;
        v6 = (void *)(v4 + (v5 << 3));
        v7 = *(uint32_u *)v6 >= v2;
        v3 = v7 ? v5 : ~v5 + v3;
        v4 = v7 ? v4 : (uint64_t)v6 + 8;
    } while ((int64_t)v3 > 0);
    if (v4 != (uint64_t)a1 + (v1 << 3) && *(uint32_u *)v4 == v2) {
        return (void *)(v4 + 4);
    }
    return NULL;
}

uint64_t sub_144de5860(void *a1, uint8_t a2)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = sub_144de58e0();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v1 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & ((uint8_t)sub_144e6bf20() + 1));
    }
    return (v1 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)a1 & (uint8_t)v1) != 0);
}

int8_t sub_144de58e0(void)
{
    return *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1980);
}
