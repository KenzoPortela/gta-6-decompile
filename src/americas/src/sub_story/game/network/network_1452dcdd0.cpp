#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452dcdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f100.h"
#include "americas/src/sub_story/game/peds/peds_1424d35b0.h"
#include "americas/src/sub_story/game/peds/peds_1424d36b0.h"
#include "americas/src/sub_story/game/peds/peds_1424d3830.h"
#include "americas/src/sub_story/game/task/ai_1438aabc0.h"
#include "americas/src/sub_story/game/task/ai_1438b1ec0.h"
#include "americas/src/sub_story/game/weapons/weapons_143d48660.h"
#include "americas/src/sub_story/game/peds/peds_143d486f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b70.h"
#include "americas/src/sub_story/game/network/network_1452dd1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"

void sub_1452dcdd0(struct s_1452dcdd0_0 *a1)
{
    struct s_1452dcdd0_32 *v1, *v4, *v18;
    struct s_1452dcdd0_33 *v2;
    uint64_t v3, v5, v6, v15, v19;
    struct s_1452dcdd0_35 *v7;
    struct s_1452dcdd0_36 *v8;
    int32_t v9;
    struct s_1452dcdd0_37 *v10;
    struct s_1452dcdd0_38 *v11;
    bool v12;
    struct class_14651a920 *v13;
    struct class_146216120 *v14, *v16;
    struct s_1452dcdd0_39 *v17;
    struct s_14044cb70_0 *v20;
    struct s_1452dcdd0_34 *v21;
    struct class_146216120 *v22;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98;
    uint8_t local_90;
    uint8_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[64];

    if ((uint8_t)sub_1452dd150(a1) != 0) {
        return;
    }
    v1 = (struct s_1452dcdd0_32 *)a1->f0x530_64;
    if (v1 != NULL) {
        v2 = (struct s_1452dcdd0_33 *)v1->f0x0_64;
        if (v2 == NULL) {
            v3 = sub_144eb3780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v3 == 0) {
                return;
            }
            v2 = (struct s_1452dcdd0_33 *)sub_144eb37f0(((void *)(v3 + 64)));
            if (v2 == NULL) {
                return;
            }
            sub_145302dc0(v1, v2);
            sub_145302dc0(((char *)((void *)v1)) + 80, ((struct s_1400016d0_33 *)(v1->f0x0_64)));
            v1 = (struct s_1452dcdd0_32 *)a1->f0x530_64;
        }
        sub_1409ec760(v1, *(uint32_u *)&g_14abbef4c);
        v4 = (struct s_1452dcdd0_32 *)a1->f0x530_64;
        if (v4->f0x2c_8 != 1) {
            v5 = v4->f0x40_64;
            if (v5 == 0) {
                if ((uint8_t)sub_143d486f0(a1) == 0) {
                    return;
                }
                v6 = sub_1409ebfb0(((struct s_1400d0d50_35 *)(a1->f0x530_64)));
                if ((uint32_t)v6 == 0) {
                    return;
                }
                sub_1409ecff0(((struct s_1404f1710_32 *)(a1->f0x530_64)), (uint32_t)v6); return;
            }
            if ((uint8_t)sub_1424d36a0(v4) != 0) {
                sub_1424d3830(v4); return;
            }
            v7 = (struct s_1452dcdd0_35 *)sub_144da10f0(v2->f0x9c_32);
            if (v7 == NULL) {
                return;
            }
            v8 = (struct s_1452dcdd0_36 *)v7->f0x650_64;
            v9 = v8->f0x10_32;
            if (v9 < 0) {
                return;
            }
            v10 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v8)) + ((int64_t)v9 << 3) + 32)));
            if (v10 == NULL) {
                return;
            }
            if ((v10->f0xd0_32 & 0x7ff) == 120) {
                return;
            }
            v11 = (struct s_1452dcdd0_38 *)sub_143d48660();
            v12 = v11 == NULL;
            if (!v12) {
                sub_141f7f100(((struct s_14012fcd0_2 *)(local_78)), v2);
                ((struct class_1461f68d0 *)((struct class_1461f68d0 *)v11))->ctor_2(v5, ((struct s_14012fcd0_2 *)(local_78)));
            }
            v13 = (struct class_14651a920 *)sub_14130ca10();
            if (v13 == NULL) {
                v14 = (struct class_146216120 *)sub_140871a00();
                if (v14 == NULL) goto L_b33;
                sub_145ca3af0(((struct s_1403315c0_1 *)(local_68)));
                local_a0 = (uint64_t)local_68;
                local_a8 = 5;
                local_88 = 0;
                local_90 = 0;
                local_98 = 0;
                v15 = 3;
                v13 = NULL;
                v16 = v14;
            } else {
                ((struct class_14651a920 *)(v13))->ctor(v11);
                v14 = (struct class_146216120 *)sub_140871a00();
                if (v14 == NULL) {
                    sub_1438b2b70(v13);
                    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    sub_1455060a0(v17, v13);
                    if (v17->f0x18_64 == 0) goto L_b33;
                    sub_140189080(v17, v13);
                    goto L_b33;
                }
                sub_145ca3af0(((struct s_1403315c0_1 *)(local_68)));
                local_a0 = (uint64_t)local_68;
                local_a8 = 5;
                local_88 = 0;
                local_90 = 0;
                local_98 = 0;
                v15 = 3;
                v16 = v14;
            }
            ((struct class_146216120 *)(v14))->ctor(v15, ((struct s_1400016d0_33 *)(v13)), (__clobbered_r9 & 0xffffffffffffff00) | 1, local_a8, local_a0, local_98, local_90, local_88);
            sub_140871790(v2->f0x9c_32, v16);
            v18 = (struct s_1452dcdd0_32 *)a1->f0x530_64;
            v19 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else {
            if ((uint8_t)sub_1424d36a0(v4) == 0) {
                return;
            }
            v20 = (struct s_14044cb70_0 *)sub_144da10f0(v2->f0x9c_32);
            if (v20 == NULL) {
                sub_1424d3830(((struct s_1404f1710_32 *)(a1->f0x530_64)));
                return;
            }
            v21 = (struct s_1452dcdd0_34 *)sub_14044cb70(v20);
            if (v21 == NULL) {
                sub_1424d3830(((struct s_1404f1710_32 *)(a1->f0x530_64)));
                return;
            }
            v22 = (struct class_146216120 *)sub_140871a00();
            if (v22 == NULL) {
                VCALL(v21, 0)(v21, 1);
                sub_1424d3830(((struct s_1404f1710_32 *)(a1->f0x530_64)));
                return;
            }
            sub_145ca3af0(((struct s_1403315c0_1 *)(local_68)));
            ((struct class_146216120 *)(v22))->ctor(3, v21, (__clobbered_r9 & 0xffffffffffffff00) | 1, 5, ((uint64_t)(local_68)), 0, 0, 0);
            sub_140871790(v2->f0x9c_32, v22);
            v18 = (struct s_1452dcdd0_32 *)a1->f0x530_64;
            v19 = 0;
        }
        sub_1424d36b0(v18, v19);
        sub_1424d3830(((struct s_1404f1710_32 *)(a1->f0x530_64)));
        return;
    }
    if ((uint8_t)sub_1452dd1d0(a1->f0xc4_32, ((struct s_140082520_32 *)(a1->f0xc8_64))) != 0) {
        sub_1404f1710(a1); return;
    }
    return;
L_b33:
    if (v12) {
        return;
    }
    VCALL(v11, 0)(v11, 1);
    return;
}

int8_t sub_1452dd150(struct s_1452dd150_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v5;
    bool v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ff8f50(((struct s_1400016d0_33 *)(v1))) != 0) {
        return 0;
    }
    v2 = sub_1452dd1d0(a1->f0xc4_32, ((struct s_140082520_32 *)(a1->f0xc8_64)));
    v3 = (void *)a1->f0x530_64;
    v4 = v3 != NULL;
    if (!v4) {
        return (uint8_t)v2 | v4;
    }
    if (*(uint64_u *)v3 == 0) {
        v5 = sub_144eb3780(*(uint32_u *)(((char *)(v1)) + 156));
        if (v5 == 0) {
            return 0;
        }
        v2 = ((uint64_t)(sub_144eb37f0(((void *)(v5 + 64)))));
        if (v2 == 0) {
            return 0;
        }
    }
    return 1;
}
