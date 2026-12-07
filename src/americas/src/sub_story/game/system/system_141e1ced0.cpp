#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1ced0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/peds/peds_1402191c0.h"
#include "americas/src/sub_story/game/system/system_140515970.h"
#include "americas/src/sub_story/game/system/system_141cff1c0.h"
#include "americas/src/sub_story/game/system/system_141d14170.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/system/system_142219bb0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/ConsoleMode.h"
#include "americas/src/sub_story/game/system/system_145b1a6e0.h"
uint64_t g_146842880(FD_ANYARGS);

void sub_141e1ced0(void)
{
    uint8_t v1;
    uint64_t v2;
    v256_t v3, v4;

    v1 = (uint8_t)sub_140075140();
    v2 = (uint32_t)((uint64_t)(v1 ^ 1) * 5) << 4;
    v3 = *(v256_u *)(g_146186258 + v2);
    v4 = *(v256_u *)(g_146186278 + v2);
    *(uint64_u *)&g_1471bf9f0 = *(uint64_u *)(g_146186298 + v2);
    *(v256_u *)&g_1471bf9b0 = v3;
    *(v256_u *)&g_1471bf9d0 = v4;
    if (v1 == 1) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1422103b0)(&g_146842880, 80)   != 0) {
            *(uint64_u *)&g_1471bf9e8 = *(uint64_u *)&g_1471bf9e8 + 0xfffffffff2400000;
            *(uint128_t *)&g_1471bf9d0 = v_add64x2(*(uint128_t *)&g_1471bf9d0, u128(0x14f00000, 0xfffffffff8d00000));
        }
    }
    return;
}

void sub_141e1cf60(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v6, v8, v11, v15, v18, v20, v22;
    struct class_146188a00 *v5, *v9, *v12, *v13, *v16, *v21;
    uint8_t v7;
    struct s_141e1cf60_34 *v10;
    struct s_141e1cf60_37 *v14;
    struct s_141e1cf60_36 *v17;
    struct s_141e1cf60_35 *v19;
    uint8_t local_68[32];

    if (*(uint8_t *)&g_1471bf9f8 != 0) {
        return;
    }
    *(uint8_t *)&g_1471bf9f8 = 1;
    v1 = (uint32_t)sub_1455deb88();
    if (v1 > 8) {
        __trap("bp");
    }
    if (!(((uint32_t)450 >> (v1 & 0x1f)) & 1)) {
        __trap("bp");
    }
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v2 = ((uint64_t)((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140075140)(194)   ^ 1) | 2) << 33;
    *(uint32_u *)&local_68[4] = (uint32_t)sub_144da2350(((void *)(((uint32_t)(v2 >> 12) + 0x3fffff) >> 22))) + 2;
    if ((int32_t)D3D12ConfigureVirtualMemoryX(local_68)   <= -1) {
        __trap("bp");
    }
    *(uint64_u *)&g_1471bf980 = v2;
    v3 = XMemVirtualAlloc(0, v2, 0x20402000, 33, 4);
    *(uint64_u *)&g_1471bf970 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    v4 = XMemVirtualAlloc(0, *(uint64_u *)&g_1471bf980, 0x20402000, 3, 2049);
    *(uint64_u *)&g_1471bf978 = v4;
    if (v4 == 0) {
        __trap("bp");
    }
    if (*(int32_u *)&g_1471c1438 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1471c1438);
        if (*(uint32_u *)&g_1471c1438 == -1) {
            *(v256_u *)&g_1471c1418 = v256(0, 0, 0, 0);
            *(v256_u *)&g_1471c1408 = v256(0, 0, 0, 0);
            *(v256_u *)&g_1471c13e8 = v256(0, 0, 0, 0);
            *(v256_u *)&g_1471c13c8 = v256(0, 0, 0, 0);
            *(v256_u *)&g_1471c13a8 = v256(0, 0, 0, 0);
            *(ptr_u *)&g_1471c13a0 = (void *)&g_1461889f0;
            atexit(sub_14221a4e0);
            sub_1455db934(&g_1471c1438);
        }
    }
    v5 = (struct class_146188a00 *)&g_1471c1440;
    v6 = 0;
    v7 = 0;
    do {
        ((struct class_146187c20 *)((struct class_146187c20 *)v5))->ctor();
        v8 = *(uint64_u *)(g_1471bf9b0 + v6);
        v5->vt = ((struct class_146188a00_vtbl *)((void *)&g_146188a00));
        if (v8 == 0) {
            if (v6 != 24) {
                *(ptr_u *)(g_14aad45b8 + v6) = v5;
            } else {
                *(uint64_u *)&g_14aad45d0 = *(uint64_u *)&g_14aad45c0;
            }
        } else if (v7 > 5) {
            v9 = v5;
            *(ptr_u *)(g_14aad45b8 + v6) = v9;
        } else {
            switch ((uint64_t)v7) {
            case 0:
                if (*(uint64_u *)&g_1471c13a8 == 0) {
                    v10 = (struct s_141e1cf60_34 *)&g_1471c13a8;
                } else if (*(uint64_u *)&g_1471c13b8 == 0) {
                    v10 = (struct s_141e1cf60_34 *)&g_1471c13b8;
                } else if (*(uint64_u *)&g_1471c13c8 == 0) {
                    v10 = (struct s_141e1cf60_34 *)&g_1471c13c8;
                } else if (*(uint64_u *)&g_1471c13d8 == 0) {
                    v10 = (struct s_141e1cf60_34 *)&g_1471c13d8;
                } else if (*(uint64_u *)&g_1471c13e8 == 0) {
                    v10 = (struct s_141e1cf60_34 *)&g_1471c13e8;
                } else if (*(uint64_u *)&g_1471c13f8 == 0) {
                    v10 = (struct s_141e1cf60_34 *)&g_1471c13f8;
                } else if (*(uint64_u *)&g_1471c1408 == 0) {
                    v10 = (struct s_141e1cf60_34 *)&g_1471c1408;
                } else if (*(uint64_u *)&g_1471c1418 == 0) {
                    v10 = (struct s_141e1cf60_34 *)&g_1471c1418;
                } else {
                    if (*(uint64_u *)&g_1471c1428 != 0) {
                        __trap("bp");
                    }
                    v10 = (struct s_141e1cf60_34 *)&g_1471c1428;
                }
                v11 = XMemVirtualAlloc(0, v8, 0x20003000, 387, 0x22004);
                if (v11 == 0) {
                    __trap("bp");
                }
                v10->f0x0_64 = v11;
                v10->f0x8_64 = v8;
                sub_14221a4f0(v11, v8);
                v12 = (struct class_146188a00 *)&g_1471c1560;
                break;
            case 1: case 3:
                v13 = v5;
                *(ptr_u *)(g_14aad45b8 + v6) = v13;
                goto continue_b60;
            case 2:
                if (*(uint64_u *)&g_1471c13a8 == 0) {
                    v14 = (struct s_141e1cf60_37 *)&g_1471c13a8;
                } else if (*(uint64_u *)&g_1471c13b8 == 0) {
                    v14 = (struct s_141e1cf60_37 *)&g_1471c13b8;
                } else if (*(uint64_u *)&g_1471c13c8 == 0) {
                    v14 = (struct s_141e1cf60_37 *)&g_1471c13c8;
                } else if (*(uint64_u *)&g_1471c13d8 == 0) {
                    v14 = (struct s_141e1cf60_37 *)&g_1471c13d8;
                } else if (*(uint64_u *)&g_1471c13e8 == 0) {
                    v14 = (struct s_141e1cf60_37 *)&g_1471c13e8;
                } else if (*(uint64_u *)&g_1471c13f8 == 0) {
                    v14 = (struct s_141e1cf60_37 *)&g_1471c13f8;
                } else if (*(uint64_u *)&g_1471c1408 == 0) {
                    v14 = (struct s_141e1cf60_37 *)&g_1471c1408;
                } else if (*(uint64_u *)&g_1471c1418 == 0) {
                    v14 = (struct s_141e1cf60_37 *)&g_1471c1418;
                } else {
                    if (*(uint64_u *)&g_1471c1428 != 0) {
                        __trap("bp");
                    }
                    v14 = (struct s_141e1cf60_37 *)&g_1471c1428;
                }
                v15 = XMemVirtualAlloc(0, v8, 0x20003000, 643, 9220);
                if (v15 == 0) {
                    __trap("bp");
                }
                v14->f0x0_64 = v15;
                v14->f0x8_64 = v8;
                ((struct class_1461883a0 *)((struct class_1461883a0 *)&g_1471c2808))->ctor(v8, v15, 0x20000, ((uint64_t)(&g_1471c28b0)));
                v16 = (struct class_146188a00 *)&g_1471c2808;
                sub_141cff250(((struct class_146187d60 *)(v16)));
                *(ptr_u *)(g_14aad45b8 + v6) = v16;
                goto continue_b60;
            case 4:
                if (*(uint64_u *)&g_1471c13a8 == 0) {
                    v17 = (struct s_141e1cf60_36 *)&g_1471c13a8;
                } else if (*(uint64_u *)&g_1471c13b8 == 0) {
                    v17 = (struct s_141e1cf60_36 *)&g_1471c13b8;
                } else if (*(uint64_u *)&g_1471c13c8 == 0) {
                    v17 = (struct s_141e1cf60_36 *)&g_1471c13c8;
                } else if (*(uint64_u *)&g_1471c13d8 == 0) {
                    v17 = (struct s_141e1cf60_36 *)&g_1471c13d8;
                } else if (*(uint64_u *)&g_1471c13e8 == 0) {
                    v17 = (struct s_141e1cf60_36 *)&g_1471c13e8;
                } else if (*(uint64_u *)&g_1471c13f8 == 0) {
                    v17 = (struct s_141e1cf60_36 *)&g_1471c13f8;
                } else if (*(uint64_u *)&g_1471c1408 == 0) {
                    v17 = (struct s_141e1cf60_36 *)&g_1471c1408;
                } else if (*(uint64_u *)&g_1471c1418 == 0) {
                    v17 = (struct s_141e1cf60_36 *)&g_1471c1418;
                } else {
                    if (*(uint64_u *)&g_1471c1428 != 0) {
                        __trap("bp");
                    }
                    v17 = (struct s_141e1cf60_36 *)&g_1471c1428;
                }
                v18 = XMemVirtualAlloc(0, v8, 0x20003000, 387, 0x22004);
                if (v18 == 0) {
                    __trap("bp");
                }
                v17->f0x0_64 = v18;
                v17->f0x8_64 = v8;
                v12 = (struct class_146188a00 *)&g_147444b30;
                ((struct class_146187fe0 *)((struct class_146187fe0 *)v12))->ctor(v18, v8);
                break;
            case 5:
                if (*(uint64_u *)&g_1471c13a8 == 0) {
                    v19 = (struct s_141e1cf60_35 *)&g_1471c13a8;
                } else if (*(uint64_u *)&g_1471c13b8 == 0) {
                    v19 = (struct s_141e1cf60_35 *)&g_1471c13b8;
                } else if (*(uint64_u *)&g_1471c13c8 == 0) {
                    v19 = (struct s_141e1cf60_35 *)&g_1471c13c8;
                } else if (*(uint64_u *)&g_1471c13d8 == 0) {
                    v19 = (struct s_141e1cf60_35 *)&g_1471c13d8;
                } else if (*(uint64_u *)&g_1471c13e8 == 0) {
                    v19 = (struct s_141e1cf60_35 *)&g_1471c13e8;
                } else if (*(uint64_u *)&g_1471c13f8 == 0) {
                    v19 = (struct s_141e1cf60_35 *)&g_1471c13f8;
                } else if (*(uint64_u *)&g_1471c1408 == 0) {
                    v19 = (struct s_141e1cf60_35 *)&g_1471c1408;
                } else if (*(uint64_u *)&g_1471c1418 == 0) {
                    v19 = (struct s_141e1cf60_35 *)&g_1471c1418;
                } else {
                    if (*(uint64_u *)&g_1471c1428 != 0) {
                        __trap("bp");
                    }
                    v19 = (struct s_141e1cf60_35 *)&g_1471c1428;
                }
                v20 = XMemVirtualAlloc(0, v8, 0x20003000, 387, 0x22004);
                if (v20 == 0) {
                    __trap("bp");
                }
                v19->f0x0_64 = v20;
                v19->f0x8_64 = v8;
                v21 = (struct class_146188a00 *)&g_1474438b0;
                ((struct class_146187fe0 *)((struct class_146187fe0 *)v21))->ctor(v20, v8);
                sub_141cff250(((struct class_146187d60 *)(v21)));
                *(ptr_u *)(g_14aad45b8 + v6) = v21;
                goto continue_b60;
            default:
                __unreachable();
            }
            sub_141cff250(((struct class_146187d60 *)(v12)));
            *(ptr_u *)(g_14aad45b8 + v6) = v12;
        }
    continue_b60:
        v5 = ((struct class_146188a00 *)(((char *)((void *)v5)) + 32));
        v6 = v6 + 8;
        v7 = v7 + 1;
    } while (v6 != 72);
    v22 = *(uint64_u *)g_14aad45b8;
    *(ptr_u *)&g_1471bfa00 = (void *)&g_1471bf9f9;
    *(uint64_u *)&g_14aad45b0 = v22;
    return;
}
