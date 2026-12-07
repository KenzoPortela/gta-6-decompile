#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14074e210.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/network/network_14025d0b0.h"
#include "americas/src/sub_story/game/peds/peds_140472e80.h"
#include "americas/src/sub_story/game/system/system_14074e060.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/audio/audio_14504e610.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b56b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

struct class_146676980 *class_1466755f0::vf2(struct s_1401bc750_32 *a2, struct class_146676680 *a3)
{
    struct class_146676980 *v1;

    v1 = (struct class_146676980 *)sub_1401bc830(((struct s_140062d40_0 *)(a2->f0xa0_64)));
    if (v1 != NULL) {
        ((struct class_146676980 *)(v1))->ctor(a2);
    }
    sub_144ff2000(((struct class_146676580 *)(v1)), ((void *)(this->f0x28_64)));
    sub_14074e2b0(v1, ((struct s_140473000_2 *)(this->f0x28_64)), ((struct s_14025d0b0_33 *)(this->f0x30_64)), ((void *)(this->f0x38_64)));
    if (a3 != NULL) {
        sub_140db7900(a3, ((struct class_146676680 *)(v1)));
    }
    return v1;
}

struct class_146676980 *class_146676980::ctor(void *a2)
{
    ((struct class_146676800 *)((struct class_146676800 *)this))->ctor_2(((uint64_t)(a2)), 26, 2);
    this->vt = ((struct class_146676980_vtbl *)((void *)&g_146676980));
    return this;
}

void sub_14074e2b0(struct class_146676980 *a1, struct s_14074e2b0_1 *a2, struct s_144ff2b50_3 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v2, *v11, *v15, *v18, *v19, *v20, *v21, *v22, *v23;
    struct s_14074e2b0_32 *v3;
    uint8_t v4;
    uint64_t v5, v6, v24, v25;
    struct s_14074e2b0_33 *v7, *v9;
    struct s_144ff1d80_16 *v8;
    uint32_t v10, v12, v13, v14, v16, v17;
    uint8_t local_a48[56];
    uint8_t local_a10[48];
    uint8_t local_9e0[56];
    uint8_t local_9a8[2064];
    uint8_t local_198[144];
    uint8_t local_108[80];
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_80[64];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    sub_144ff2b50(((struct class_146676800 *)(a1)), a2, ((struct class_14633ce90 *)(a2)), a3);
    v1 = ((char *)(a4)) + 8 + (~*(uint32_u *)a4 & 1) * 48;
    sub_1453b56b0(((struct s_1453b56b0_0 *)(v1)), ((struct s_144791c40_0 *)(((char *)((void *)a2)) + 24)));
    v2 = ((char *)((void *)a2)) + 1616 + (uint64_t)a2->f0x648_32 * 48;
    sub_14504ead0(((struct s_14003bdc0_0 *)(v2)), ((struct s_14504ead0_1 *)(v1)));
    v3 = (struct s_14074e2b0_32 *)a1->f0x50_64;
    v4 = v3->f0x12_8;
    v5 = (uint32_t)(((uint64_t)v4 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v6 = (uint64_t)local_a48 - v5;
    *(ptr_u *)&local_a48[48] = local_a10;
    *(uint64_u *)&local_a48[40] = 4;
    *(ptr_u *)&local_a10[40] = local_9e0;
    *(uint64_u *)&local_a10[32] = 4;
    *(ptr_u *)&local_9e0[48] = local_9a8;
    *(uint64_u *)&local_9e0[40] = 128;
    *(ptr_u *)&local_9a8[2056] = local_198;
    *(uint64_u *)&local_9a8[2048] = 8;
    *(ptr_u *)&local_198[136] = local_108;
    *(uint64_u *)&local_198[128] = 8;
    *(ptr_u *)&local_108[72] = local_b8;
    *(uint64_u *)&local_108[64] = 2;
    *(ptr_u *)&local_b8[16] = local_a0;
    *(uint64_u *)&local_b8[8] = 2;
    *(ptr_u *)&local_a0[24] = local_80;
    *(uint64_u *)&local_a0[16] = 8;
    *(uint64_u *)local_a48 = a1->f0x38_64;
    v7 = (struct s_14074e2b0_33 *)a1->f0x48_64;
    *(ptr_u *)&local_a48[8] = v7;
    *(uint64_u *)&local_a48[32] = a1->f0x40_64;
    *(ptr_u *)&local_9e0[32] = ((char *)((void *)v7)) + 1616 + (uint64_t)v7->f0x648_32 * 48;
    *(uint64_u *)&local_a48[16] = v6;
    *(uint32_u *)&local_a48[24] = v4;
    v8 = (struct s_144ff1d80_16 *)sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)v3)) + (int32_t)v3->f0x8_32 + 8)), ((struct s_144ff1d80_1 *)(local_a48)));
    sub_144ff1ec0(((struct s_144ff1ec0_0 *)(local_a48)));
    sub_144ff1d50(((struct s_140308e40_1 *)(a1->f0x50_64)), ((struct class_14633ce90 *)(a1->f0x48_64)), ((void *)(v6)), (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&local_a48[8] != *(uint64_u *)&local_a48[32]));
    sub_144ff2930(((struct class_146676680 *)(a1)), v8, 1);
    v9 = (struct s_14074e2b0_33 *)a1->f0x48_64;
    v10 = v9->f0x1c_32;
    if (v10 != 0) {
        v11 = (void *)v9->f0x20_64;
        v12 = v10;
        for (;;) {
            if (*(uint32_u *)v11 != 0) {
                *(uint32_u *)v11 = 0;
                v13 = v9->f0x1c_32 - 1;
                v9->f0x1c_32 = v13;
                v12 = v13;
            }
            v11 = ((char *)(v11)) + 8;
            if (v12 == 0) break;
        }
    }
    v9->f0x640_64 = 0;
    v14 = v9->f0x42c_32;
    if (v14 != 0) {
        v15 = (void *)v9->f0x430_64;
        v16 = v14;
        for (;;) {
            if (*(uint32_u *)v15 != 0) {
                *(uint32_u *)v15 = 0;
                v17 = v9->f0x42c_32 - 1;
                v9->f0x42c_32 = v17;
                v16 = v17;
            }
            v15 = ((char *)(v15)) + 4;
            if (v16 == 0) break;
        }
    }
    v9->f0x638_64 = 0xffffffffffffffff;
    *(uint32_u *)&local_a0[20] = 0;
    v18 = *(ptr_u *)&local_a0[24];
    if ((void *)local_80 != v18) {
        sub_140018ce0(v18);
    }
    *(uint32_u *)&local_a0[16] = 8;
    *(uint64_u *)&local_a0[24] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_a0[24] = 0;
    *(uint32_u *)&local_b8[12] = 0;
    v19 = *(ptr_u *)&local_b8[16];
    if ((void *)local_a0 != v19) {
        sub_140018ce0(v19);
    }
    *(uint32_u *)&local_b8[8] = 2;
    *(uint64_u *)&local_b8[16] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_b8[16] = 0;
    *(uint32_u *)&local_108[68] = 0;
    v20 = *(ptr_u *)&local_108[72];
    if ((void *)local_b8 != v20) {
        sub_140018ce0(v20);
    }
    *(uint32_u *)&local_108[64] = 2;
    *(uint64_u *)&local_108[72] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_108[72] = 0;
    *(uint32_u *)&local_198[132] = 0;
    v21 = *(ptr_u *)&local_198[136];
    if ((void *)local_108 != v21) {
        sub_140018ce0(v21);
    }
    *(uint32_u *)&local_198[128] = 8;
    *(uint64_u *)&local_198[136] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_198[136] = 0;
    *(uint32_u *)&local_9a8[2052] = 0;
    v22 = *(ptr_u *)&local_9a8[2056];
    if ((void *)local_198 != v22) {
        sub_140018ce0(v22);
    }
    *(uint32_u *)&local_9a8[2048] = 8;
    *(uint64_u *)&local_9a8[2056] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_9a8[2056] = 0;
    *(uint32_u *)&local_9e0[44] = 0;
    v23 = *(ptr_u *)&local_9e0[48];
    if ((void *)local_9a8 != v23) {
        sub_140018ce0(v23);
    }
    *(uint32_u *)&local_9e0[40] = 128;
    *(uint64_u *)&local_9e0[48] = 0;
    sub_140018ce0(0);
    *(uint64_u *)&local_9e0[48] = 0;
    *(uint32_u *)&local_a10[36] = 0;
    v24 = *(uint64_u *)&local_a10[40];
    if ((uint64_t)local_9e0 != v24 && v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_a10[32] = 4;
    *(uint64_u *)&local_a10[40] = 0;
    *(uint32_u *)&local_a48[44] = 0;
    v25 = *(uint64_u *)&local_a48[48];
    if ((uint64_t)local_a10 != v25 && v25 != 0) {
        sub_144d9c130(v25);
    }
    return;
}
