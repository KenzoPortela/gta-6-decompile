#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6db0.h"
#include "americas/src/sub_story/game/task/ai_140fe46e0.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/renderer/renderer_14326db40.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435610d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144e39d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/physics/physics_144fd8c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/audio/audio_145374ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1406b6700(struct s_1406b6710_0 *a1)
{
    return sub_1406b6710(a1);
}

int8_t sub_1406b6710(struct s_1406b6710_0 *a1)
{
    uint64_t v1, v20;
    void *v2;
    struct s_1406b6710_36 *v3;
    struct s_1406b6710_54 *v4;
    struct s_1406b6710_55 *v5;
    struct s_1406b6710_57 *v6;
    struct s_1406b6710_35 *v7, *v9, *v12, *v14, *v16, *v17;
    struct s_1406b6710_59 *v8;
    struct s_1406b6710_38 *v10;
    struct s_1406b6710_39 *v11;
    struct s_1406b6710_42 *v13;
    struct s_1406b6710_45 *v15;
    struct s_1406b6710_48 *v18;
    struct s_1406b6710_49 *v19;
    struct s_1406b6710_52 *v21;
    uint8_t local_28[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v1)), 54);
    v2 = ((char *)((void *)a1)) + 1968;
    sub_140369a80(((struct s_140369a80_0 *)(a1)), 27, a1->f0x49e8_32 == 0);
    sub_145003ee0(((struct s_140031a00_35 *)(v2)), __noarg);
    sub_1406b6cd0();
    sub_145215a80();
    if (a1->f0x4a0a_8 == 1) {
        sub_1406b6c70();
    }
    v3 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    if (v3->f0x248_64 == 0 || v3->f0x8_32 == 0) {
        sub_140fe48b0(a1);
        v4 = (struct s_1406b6710_54 *)sub_140fe4890();
        v5 = (struct s_1406b6710_55 *)sub_140fe48a0();
        if (((v4 == NULL) | (v5 == NULL)) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v6 = (struct s_1406b6710_57 *)v4->f0x8_64;
            if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v7 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                v7->f0x121a4_8 = 1;
                *(uint32_u *)local_28 = 0xffffffff;
                *(uint16_u *)&local_28[4] = 0xffff;
                sub_144dbce00(v7, 0, v6, ((struct s_140037f30_1 *)(local_28)), 259);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8 = (struct s_1406b6710_59 *)v5->f0x8_64;
            if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v9 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
                v9->f0x121a4_8 = 1;
                *(uint32_u *)local_28 = 0xffffffff;
                *(uint16_u *)&local_28[4] = 0xffff;
                sub_144dbce00(v9, 0, v8, ((struct s_140037f30_1 *)(local_28)), 259);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (struct s_1406b6710_38 *)sub_144e6b150();
    v11 = (struct s_1406b6710_39 *)v10->f0x8_64;
    if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v12 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        *(uint16_u *)&local_28[4] = v10->f0x1c_16;
        *(uint32_u *)local_28 = v10->f0x18_32;
        v12->f0x121a4_8 = 1;
        sub_144dbce00(v12, 0, v11, ((struct s_140037f30_1 *)(local_28)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_148d7a998 + 8)));
    if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v14 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        v14->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        sub_144dbce00(v14, 0, v13, ((struct s_140037f30_1 *)(local_28)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_149188b48 + 8)));
    if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v16 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
        v16->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        sub_144dbce00(v16, 0, v15, ((struct s_140037f30_1 *)(local_28)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    v18 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148d59bd8 + 40)));
    v19 = (struct s_1406b6710_49 *)v18->f0x8_64;
    if ((uint16_t)((uint32_t)v19->f0x10_16 & 0x1f80) == 2432) {
        if ((uint16_t)((uint32_t)v19->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b19;
        *(uint16_u *)&local_28[4] = v18->f0x16_16;
        *(uint32_u *)local_28 = v18->f0x12_32;
        v17->f0x121a4_8 = 1;
        v20 = (uint64_t)local_28;
    } else {
        if ((uint16_t)(v19->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b19;
        v17->f0x121a4_8 = 1;
        *(uint32_u *)local_28 = 0xffffffff;
        *(uint16_u *)&local_28[4] = 0xffff;
        v20 = (uint64_t)local_28;
    }
    sub_144dbce00(v17, 0, v19, ((struct s_140037f30_1 *)(v20)), 259);
L_b19:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cde90(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_1406b6db0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v1)), 7);
    v21 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    if (v21->f0x248_64 == 0 || v21->f0x8_32 == 0) {
        sub_145003ee0(((struct s_140031a00_35 *)(v2)), __noarg);
        sub_143294c50();
        v21 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    }
    ((struct class_1463def08 *)(v21))->sub_1406b6bc0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    return sub_145004160();
}

void class_1463def08::sub_1406b6bc0()
{
    this->sub_1406b6bd0(); return;
}

void class_1463def08::sub_1406b6bd0()
{
    uint8_t v1, v2;
    struct s_144fd8570_0 *v3;
    struct s_144fd8c50_1 *v4;

    v1 = this->f0x1c_8;
    v2 = v1;
    if ((uint8_t)sub_145374ff0(v1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = this->f0x1c_8;
    }
    v3 = ((struct s_1416ef290_41 *)(*(ptr_u *)&g_1484d5f40));
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (((v3 != NULL) & v2) == 1) {
        if ((uint8_t)sub_144fd8570(v3, 0) != 0) {
            sub_144fd8c50(v3, v4, 0); return;
        }
    }
    v3 = (struct s_144fd8570_0 *)sub_14525e770();
    sub_144fd8c50(v3, v4, 0); return;
}

void sub_1406b6c70(void)
{
    uint8_t local_1;

    local_1 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e39d60(((struct s_140066da0_32 *)(*(uint64_u *)&g_148769d38)), ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))), &local_1, ((uint64_t)(sub_1435610d0)));
    return;
}

void sub_1406b6cd0(void)
{
    struct s_1406b6cd0_32 *v1;
    uint8_t v2, v4;
    uint64_t v3, v5;

    v1 = ((struct s_140688af0_32 *)(*(ptr_u *)&g_148fdc570));
    v2 = (v1->f0x8_32 != 0) & (v1->f0x248_64 != 0);
    v3 = sub_144fd8550(0);
    if (*(uint8_t *)&g_149dd8f30 != 1) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_1406b6da0();
    }
    v5 = sub_1406b6d50();
    if (v2 != 0) {
        return;
    }
    if ((v4 | (((uint8_t)v3 & (uint8_t)v5) ^ 1)) == 1) {
        sub_14326db40();
    }
    if ((uint8_t)v5 == 0) {
        sub_143375c50(0); return;
    }
    return;
}
