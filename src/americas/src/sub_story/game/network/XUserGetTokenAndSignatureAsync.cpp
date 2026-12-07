#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/XUserGetTokenAndSignatureAsync.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/network/network_14179f0d0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_14189bf90.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"
#include "americas/src/sub_story/game/network/network_1419db790.h"
#include "americas/src/sub_story/game/network/network_141d94f10.h"
#include "americas/src/sub_story/game/physics/physics_141dc8a50.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1458947f0.h"
#include "americas/src/sub_story/game/network/network_145b82d70.h"
#include "americas/src/sub_story/game/network/network_145ea6940.h"

int8_t class_1465b5c60::vf18()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1441e49f0_32 *v1, *v2;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v7, v10, v11, v12, v14, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v28, v29,
        v30, v32;
    void *v8, *v13;
    uint32_t v9, v15, v20, v27, v31;
    uint8_t local_58[16];
    uint32_t local_44;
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
    sub_1458947f0(local_58, this->f0x248_64);
    v1 = (struct s_1441e49f0_32 *)this->f0x258_64;
    v2 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
    this->f0x258_64 = (uint64_t)v2;
    if (v1 != NULL) {
        sub_14190a010(v1);
        v2 = (struct s_1441e49f0_32 *)this->f0x258_64;
    }
    if ((uint8_t)sub_145ea6940(v2) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 2452, 0x30cd52ab, 5, this->f0x248_64);
        v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v4 = 1;
        v5 = 2452;
        v6 = 0x31440da5;
    } else {
        v7 = v2->f0x10_64;
        local_44 = 0;
        v8 = (void *)sub_1452d5b70(this->f0x1f8_64, this->f0x214_32);
        if ((uint8_t)sub_145b82d70(v8, &local_44) == 0) {
            v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v4 = 1;
            v5 = 2457;
            v6 = 0x710a6fca;
        } else {
            v9 = local_44;
            v10 = (uint64_t)v9 << 4;
            __chkstk();
            v11 = (uint64_t)local_58 - v10;
            v12 = v11 - 32;
            if ((uint8_t)sub_141d94f10(v8, ((void *)(v11)), v9, &local_44) != 0) {
                v13 = ((char *)((void *)this)) + 328;
                if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v13)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x270b0001) != 0) {
                    if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v13)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
                        v14 = this->f0x220_64;
                        v15 = this->f0x23c_32;
                        *(uint64_u *)&local_58[8] = this->f0x160_64;
                        v16 = ((uint64_t)(sub_140c01760(v14, v15)));
                        v17 = local_44;
                        v18 = ((uint64_t)(sub_1452d5b70(this->f0x1d0_64, this->f0x1ec_32)));
                        v19 = ((uint64_t)(sub_1452d5b70(this->f0x1a8_64, this->f0x1c4_32)));
                        v20 = this->f0x260_32;
                        v21 = v11 - 80;
                        v22 = *(uint64_u *)&local_58[8];
                        v23 = v11 - 24;
                        *(uint64_u *)v23 = v16;
                        *(uint64_u *)v12 = v15;
                        v24 = v11 - 40;
                        *(uint64_u *)v24 = v11;
                        v25 = v11 - 48;
                        *(uint64_u *)v25 = v17;
                        *(uint64_u *)(v11 - 16) = v22;
                        v26 = sub_1455de6fc(v7, v20, ((void *)(v19)), v18, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
                        if ((int32_t)v26 < 0) {
                            v27 = this->f0x110_32;
                            v28 = this->vt->vf7(this);
                            this->vt->vf8(this,   &v29);
                            *(uint32_u *)(v11 - 8) = v26;
                            *(uint32_u *)v23 = v27;
                            *(uint32_u *)v12 = v28;
                            *(uint32_u *)v24 = 0x5833;
                            *(uint32_u *)v25 = 0xd3915e;
                            v30 = (uint64_t)"XUserGetTokenAndSignatureAsync";
                            goto L_b12;
                        }
                        return 1;
                    }
                }
                v31 = this->f0x110_32;
                v32 = this->vt->vf7(this);
                this->vt->vf8(this,   &v29);
                *(uint32_u *)(v11 - 24) = v31;
                *(uint32_u *)v12 = v32;
                *(uint32_u *)(v11 - 40) = 2099;
                *(uint32_u *)(v11 - 48) = 0xc1df99d8;
                v30 = (uint64_t)"XUserGetTokenAndSignatureAsync";
                v21 = v11 - 80;
            L_b12:
                *(uint64_u *)(v21 + 64) = v30;
                sub_1402675a0(v29, 4, __noarg, 2474, __unset(stack_28), __unset(stack_30));
                ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
                return 0;
            }
            v3 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
            v4 = 1;
            v5 = 2462;
            v6 = 0x57fe1609;
        }
    }
    sub_1457d1ec0(v3, v4, v5, v6);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
    return 0;
}
