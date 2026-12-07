#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429df490.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/scene/scene_1404a9130.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae4d0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3310.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd0f0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419322e0.h"
#include "americas/src/sub_story/game/script/script_141ae21a0.h"
#include "americas/src/sub_story/game/animation/animation_142224310.h"
#include "americas/src/sub_story/game/task/ai_142238fe0.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/streaming/streaming_142995040.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/system/system_143cec0c0.h"
#include "americas/src/sub_story/game/system/system_143cec1c0.h"
#include "americas/src/sub_story/game/network/network_143de05b0.h"
#include "americas/src/sub_story/game/network/network_143e088a0.h"
#include "americas/src/sub_story/game/network/network_143eb9a90.h"
#include "americas/src/sub_story/game/network/network_144045fa0.h"
#include "americas/src/sub_story/game/peds/peds_1444885e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1444fb280.h"
#include "americas/src/sub_story/game/audio/audio_1444fb970.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/network/network_144c22e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

uint64_t sub_1429df490(uint32_t a1)
{
    void *v1, *v2, *v4;
    uint32_t v3, v5, v6, v8, v10;
    struct s_1429df490_32 *v7;
    uint64_t v9;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint8_t local_30[8];
    uint64_t local_28;

    *(uint8_t *)&g_1492c7428 = 1;
    sub_140644b10(((struct s_140005030_32 *)(local_30)), 2);
    if (a1 == 8) {
        sub_140cdd0f0();
        sub_1422d38b0();
        sub_143de0e20();
        sub_1429df6f0();
        sub_14485ac30(&g_14aaec160);
        sub_1429df820(8);
        for (;;) {
            if (*(uint64_u *)&g_147bc49e0 == 0) break;
            v1 = *(ptr_u *)&g_147bc49d0;
            VCALL(v1, 1)(v1);
        }
        v2 = *(ptr_u *)&g_147bc47b0;
        v3 = *(uint32_u *)&g_147bc47ac;
        v4 = v2;
        v5 = v3;
        while (v5 != 0) {
            if (*(uint32_u *)v4 != 0) {
                v6 = v5 - 1;
                *(uint32_u *)v4 = 0;
                *(uint32_u *)&g_147bc47ac = v6;
                v5 = v6;
            }
            v4 = ((char *)(v4)) + 16;
        }
        if (*(uint32_u *)&g_147bc47a8 != 0) {
            if (v2 != NULL) {
                sub_144d9c130(((uint64_t)(v2)));
            }
            *(uint64_u *)&g_147bc47b0 = 0;
            *(uint32_u *)&g_147bc47a8 = 0;
        }
        sub_143eb9a90();
    } else if (a1 == 1) {
        sub_1429df680();
        sub_14485ac30(&g_14aaec160);
        ((struct class_1463093a0 *)((struct class_1463093a0 *)&g_14aad5eb0))->vf3();
        local_28 = (uint64_t)&g_149dd7bc8;
        sub_145350ed0(&local_28, ((struct s_145350ed0_1 *)(local_40)));
        v7 = ((struct s_140006c10_32 *)(*(ptr_u *)local_40));
        v8 = *(uint32_u *)&local_40[8];
        if (((v8 != -1) | (v7 != NULL)) == 1) {
            v9 = v8;
            do {
                sub_144eaa740(v7->f0xc_32, v9, &local_48);
                sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_44, local_48);
                sub_144f665e0(local_44);
                sub_144eaa760(((struct s_144eaa760_0 *)(local_40)));
                v7 = ((struct s_140006c10_32 *)(*(ptr_u *)local_40));
                v10 = *(uint32_u *)&local_40[8];
                v9 = v10;
            } while (((v10 != -1) | (v7 != NULL)) != 0);
        }
        sub_143e088a0();
        sub_142224310();
        sub_142238fe0(1);
        sub_143cec1c0();
        sub_1444885e0();
        sub_143cec0c0();
        sub_144c22e50();
        sub_1444fb970();
        sub_1444fb280();
        sub_1440460f0();
    }
    sub_1429df870(a1);
    sub_1429df9d0(a1);
    sub_1429dfa40(a1);
    return sub_140644920(((struct s_140005030_32 *)(local_30)));
}

void sub_1429df680(void)
{
    struct s_1429dfa80_0 *v1;
    struct s_14591efb0_0 *v2;

    v1 = ((struct s_1429dfa80_0 *)(*(ptr_u *)&g_147bc4cf0));
    if (v1 != NULL) {
        sub_1429dfa80(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4ce8));
    *(uint64_u *)&g_147bc4cf0 = 0;
    if (v2 != NULL) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_147bc4ce8 = 0;
    return;
}

void sub_1429df6f0(void)
{
    uint32_t v1, v9, v12, v14, v15;
    void *v2, *v4, *v11, *v13;
    uint64_t v3, v5, v6, v7, v8;
    bool v10;

    v1 = *(uint32_u *)&g_147bc4d20;
    v2 = *(ptr_u *)&g_147bc4d28;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                v5 = 1;
                goto L_b19;
            }
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        v5 = v1;
    } else {
        v6 = (uint32_t)v3;
        do {
            v7 = (uint64_t)v2 + (v6 << 4) + 8;
            sub_1429d14b0(((struct s_1429d14b0_0 *)(*(uint64_u *)v7)));
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
            }
            if ((uint32_t)v3 == v1) {
                v6 = v1;
                v9 = v1;
                goto continue_b17;
            }
            v9 = (uint32_t)v3 + 1;
            for (;;) {
                v10 = v9 == v1;
                if (v9 >= v1) {
                    if (v10) break;
                } else {
                    v6 = v9;
                    if (*(uint64_u *)(((char *)(v2)) + (v6 << 4)) != 0) goto continue_b17;
                }
                v9 = v9 + 1;
            }
            v6 = v1;
            v9 = v1;
        continue_b17:
            v5 = *(uint32_u *)&g_147bc4d20;
            v11 = *(ptr_u *)&g_147bc4d28;
            v3 = v9;
        } while ((v6 << 4) + (uint64_t)v2 != (v5 << 4) + (uint64_t)v11);
        v2 = v11;
    }
L_b19:
    v12 = *(uint32_u *)&g_147bc4d24;
    v13 = v2;
    v14 = v12;
    while (v14 != 0) {
        if (*(uint64_u *)v13 != 0) {
            v15 = v14 - 1;
            *(uint64_u *)v13 = 0;
            *(uint32_u *)&g_147bc4d24 = v15;
            v14 = v15;
        }
        v13 = ((char *)(v13)) + 16;
    }
    if ((uint32_t)v5 != 0) {
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        *(uint64_u *)&g_147bc4d28 = 0;
        *(uint32_u *)&g_147bc4d20 = 0;
    }
    *(uint8_t *)&g_147bc4d30 = 0;
    return;
}

void sub_1429df820(uint32_t a1)
{
    if (a1 != 8) {
        return;
    }
    sub_1406ae980(((struct s_1401e9ff0_0 *)(&g_1492c76f0)), 1);
    sub_1406ae970(((struct s_140438bd0_0 *)(&g_1492d7100)));
    sub_1406ae980(((struct s_1401e9ff0_0 *)(&g_1492cf3f8)), 1);
    sub_1406ae970(((struct s_140438bd0_0 *)(&g_1492d7510))); return;
}

void sub_1429df870(uint32_t a1)
{
    struct s_1429df870_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v10, v12, v14;
    void *v5, *v7;
    uint64_t v11, v13, v15;
    bool v16;
    struct s_14591efb0_0 *v17;

    if (a1 == 8) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4f58));
        v2 = v1->f0xc_32;
        if (v2 == 0) {
            return;
        }
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0xffffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b11;
            v7 = ((char *)(v5)) + v6 * v1->f0x8_32;
            VCALL(v7, 0)(v7, 0);
            v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7f000000) | v8) + 0x1000000;
            v10 = (v9 & 0x7f000000) != 0 ? v9 : (v8 & 0xffffff) | 0x1000000;
            v11 = v1->f0x20_64;
            v12 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            v13 = v10 & 0xffffff;
            v14 = v10 & 0x7f000000;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0xffffff) | v14;
                v15 = atomic_cas64((uint64_t)&v1->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
                v16 = v11 == v15;
                if (v11 != v15) {
                    v11 = v16 ? v11 : v15;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b11:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
    } else if (a1 == 1) {
        v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4f58));
        if (v17 != NULL) {
            sub_14591efb0(v17);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 56);
        }
        *(uint64_u *)&g_147bc4f58 = 0;
    }
    return;
}

void sub_1429df9d0(uint32_t a1)
{
    struct s_14591efb0_0 *v1;
    struct s_14591efb0_0 *v2;

    if (a1 != 1) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4f60));
    if (v1 != NULL) {
        sub_14591efb0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4f68));
    *(uint64_u *)&g_147bc4f60 = 0;
    if (v2 != NULL) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_147bc4f68 = 0;
    return;
}

void sub_1429dfa40(uint32_t a1)
{
    struct s_14591efb0_0 *v1;

    if (a1 == 1) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc4f70));
        if (v1 != NULL) {
            sub_14591efb0(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        }
        *(uint64_u *)&g_147bc4f70 = 0;
    }
    return;
}

void sub_1429dfa80(struct s_1429dfa80_0 *a1)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        if (a1->f0xa_16 != 0) {
            v2 = a1->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = ((char *)(v1)) - 8;
    v4 = *(uint64_u *)v3;
    if (v4 != 0) {
        v5 = ((char *)(v1)) - 16;
        v6 = v4 << 4;
        do {
            sub_140438830(((char *)(v5)) + v6);
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    sub_140108890(v3);
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
