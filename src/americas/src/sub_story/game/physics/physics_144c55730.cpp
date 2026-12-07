#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c55730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/task/ai_141741680.h"
#include "americas/src/sub_story/game/network/network_141a37a40.h"
#include "americas/src/sub_story/game/physics/physics_141a37ab0.h"
#include "americas/src/sub_story/game/physics/physics_141c87070.h"
#include "americas/src/sub_story/game/streaming/streaming_141c87400.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/scene/scene_14315d550.h"
#include "americas/src/sub_story/game/physics/physics_1431620e0.h"
#include "americas/src/sub_story/game/peds/peds_1441ad820.h"
#include "americas/src/sub_story/game/peds/peds_144c55ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c5a7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/physics/physics_145974990.h"
#include "americas/src/sub_story/game/audio/audio_145e96120.h"
#include "americas/src/sub_story/game/peds/peds_145f36400.h"
#include "americas/src/sub_story/game/peds/peds_145f36420.h"

void class_146707560::vf13(struct s_14012e780_1 *a2)
{
    struct s_144c55730_33 *v1;
    struct s_144c55730_34 *v2, *v9;
    struct s_144c55730_35 *v3;
    struct s_145975070_1 *v4;
    uint64_t v5, v14, v15, v18, v19, v21, v23, v33, v37, v38;
    struct s_144c55730_36 *v6, *v7;
    uint32_t v8, v10, v12, v22, v24, v27, v28, v29, v30, v31, v32, v34, v35;
    void *v11, *v13, *v16, *v17;
    float v20;
    uint8_t v25;
    struct s_144c55730_37 *v26;
    bool v36;
    uint8_t local_d9[1];
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_d0[16];
    uint64_t local_c0;
    uint32_t local_b8;
    uint8_t local_a9[89];
    uint8_t local_50[32];

    if ((this->f0x88_8 & 8) == 0) {
        return;
    }
    if ((this->f0xa4_8 & 2) != 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_c0);
    *(uint8_t *)(local_c0 + 789) = 1;
    v1 = (struct s_144c55730_33 *)sub_141741680(this);
    if (v1 == NULL) {
        return;
    }
    this->f0xa0_8 = this->f0xa0_8 & 0xfe;
    this->sub_145e96120();
    if ((this->f0x88_8 & 0x20) != 0) {
        return;
    }
    v2 = (struct s_144c55730_34 *)this->f0x8_64;
    if ((uint8_t)sub_145f36400(v2, (uint8_t)this->f0xa0_32) == 0) {
        return;
    }
    if (v2->f0x38_32 == 2) {
        v3 = (struct s_144c55730_35 *)sub_144da10f0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_145975070_1 *)sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 114);
            if (v4 != NULL) {
                if ((uint8_t)sub_145975070(this, v4) != 0) {
                    return;
                }
            }
        }
    }
    if ((uint8_t)this->sub_1416e29e0(((struct class_1463cd830 *)(a2))) == 0) {
        return;
    }
    v5 = sub_141a37a40(this);
    v6 = (struct s_144c55730_36 *)this->f0xc8_64;
    if (v6 == NULL) {
        sub_141c87070(this, &local_b8);
        v6 = (struct s_144c55730_36 *)sub_1441ad820(v1, ((struct s_1404f8150_0 *)(((char *)((void *)this)) + 224)), local_b8, this->f0xa8_32, 1, 0, (uint8_t)v5);
        v7 = (struct s_144c55730_36 *)this->f0xc8_64;
        if (v7 == v6) {
            v6 = v7;
        } else {
            if (v6 != NULL) {
                VCALL(v6, 1)(v6);
                v7 = (struct s_144c55730_36 *)this->f0xc8_64;
            }
            if (v7 != NULL) {
                VCALL(v7, 2)(v7);
            }
            this->f0xc8_64 = (uint64_t)v6;
        }
    } else {
        if (*(uint32_u *)(this->f0x8_64 + 56) != 4) goto L_b21;
        sub_140e2c170(v6);
        v6 = (struct s_144c55730_36 *)this->f0xc8_64;
    }
    if (v6 == NULL) {
        return;
    }
L_b21:
    if ((uint8_t)sub_145f36420(this->f0xe8_64) == 0) {
        return;
    }
    v8 = v6->f0x2f0_32;
    sub_1416e2230(this, &local_d4);
    v9 = (struct s_144c55730_34 *)this->f0x8_64;
    sub_144c56900(((char *)((void *)this)) + 296, local_d4, v8, a2, v9->f0xa8_32, ((uint64_t)(((char *)((void *)v9)) + 176)), 0);
    v10 = this->f0x12c_32;
    if (this->f0x138_32 < v10) {
        if (v10 < 2) {
            v11 = ((char *)((void *)this)) + 328;
        } else {
            v11 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        }
        v12 = this->f0x13c_32;
        if (v12 != 0) {
            v13 = (void *)this->f0x140_64;
            v14 = (uint64_t)v12 << 2;
            v15 = 0;
            do {
                v16 = ((char *)(v11)) + v15;
                if (v16 != NULL) {
                    *(uint32_u *)v16 = *(uint32_u *)(((char *)(v13)) + v15);
                }
                v15 = v15 + 4;
            } while (v14 != v15);
        }
        v17 = (void *)this->f0x140_64;
        if (((v17 == NULL) | ((uint64_t)this + 328 == (uint64_t)v17)) == 0) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        this->f0x140_64 = (uint64_t)v11;
        this->f0x138_32 = v10;
    }
    this->f0x13c_32 = 0;
    v18 = (uint64_t)local_a9 & 0xfffffffffffffff0;
    if (v18 != 0) {
        v19 = *(uint64_u *)(this->f0xc8_64 + 144);
        *(ptr_u *)v18 = this;
        *(uint64_u *)(v18 + 8) = v19;
    }
    *(ptr_u *)&local_a9[65] = (void *)sub_144c5a7e0;
    *(ptr_u *)&local_a9[73] = (void *)sub_1408d04c0;
    *(uint64_u *)local_50 = v18;
    *(ptr_u *)&local_50[8] = (void *)sub_144c5a7e0;
    *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_a9[81] = (void *)sub_140004380;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    this->sub_141c87400(1, 0, ((uint64_t)(local_50)));
    v20 = *(float_u *)(this->f0x8_64 + 68);
    if (v20 >= 0.0f) {
        sub_140e33ba0(((struct s_14036b000_0 *)(this->f0xc8_64)), v20);
    }
    if ((uint8_t)sub_140e26220(((struct s_14036b000_0 *)(this->f0xc8_64)), ((uint64_t)(local_d9)))   != 0) {
        sub_141a37ab0(this, &local_d8);
        v21 = *(uint64_u *)(this->f0xc8_64 + 144);
        sub_140073530(((struct class_14670d520 *)(local_d0)), v21, v21 >> 32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_d0[8]) != 0) {
            v22 = *(uint32_u *)(this->f0x8_64 + 64) & 2;
            if (a2->f0x50_8 != 0) {
                v23 = __clobbered_r8;
                v24 = v22 | (local_d8 & 0x10);
            } else {
                v25 = v1->f0x30_8;
                v26 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
                v27 = (uint32_t)(((uint64_t)v1 - v26->f0x0_64) / v26->f0x8_32) << 2;
                v28 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v25 << 4)) + ((uint64_t)(v27 >> 5) << 2)) >> ((uint8_t)v27 & 0x1f);
                v29 = ((v28 & 2) >> 1) | (v28 & 1);
                if ((((v28 & 4) >> 2) | v29) != 0) {
                    v24 = v22;
                    v23 = v29;
                } else {
                    v23 = v29;
                    v24 = v22 | (local_d8 & 0x10);
                }
            }
            if (v24 != 0) {
                sub_1431620e0(((struct s_140014c20_0 *)(local_d0)), *(uint32_u *)(this->f0xc8_64 + 36));
                v23 = __clobbered_r8;
            }
            if ((uint8_t)v5 != 0) {
                sub_14315d550(((struct class_14670d520 *)(local_d0)), 0x9b648961, (v23 & 0xffffffffffffff00) | 1, 0);
            }
        }
        v30 = this->f0xa0_32;
        v31 = v30 | 0x20000;
        this->f0xa0_32 = v31;
        if (!((v30 >> 18) & 1)) {
            v32 = *(uint32_u *)&g_14ab440b0;
            v33 = *(uint32_u *)&g_14ab440b4;
            for (;;) {
                if ((uint32_t)v33 == v32) {
                    v34 = v31;
                    break;
                }
                v35 = atomic_cas32((uint64_t)&g_14ab440b4, (uint32_t)v33, (uint32_t)(v33 + 1));
                v36 = (uint32_t)v33 == v35;
                v37 = v36 ? v33 : (uint64_t)v35;
                if ((uint32_t)v33 == v35) {
                    *(ptr_u *)(*(uint64_u *)&g_14ab440b8 + ((uint64_t)(uint32_t)v37 << 3)) = this;
                    v34 = this->f0xa0_32;
                    break;
                }
                v33 = v37;
            }
            this->f0xa0_32 = v34 | 0x40000;
        }
    }
    v38 = *(uint64_u *)&local_a9[81];
    if (v38 != 0) {
        ((fn_t)v38)(v18);
    }
    return;
}
