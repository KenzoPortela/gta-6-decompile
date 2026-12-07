#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141333460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/system/system_140f2a1f0.h"
#include "americas/src/sub_story/game/control/control_141392b20.h"
#include "americas/src/sub_story/game/vfx/vfx_142062ed0.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/animation/animation_1438c2180.h"
#include "americas/src/sub_story/game/audio/audio_1440b31f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/system/system_145d98580.h"

int32_t class_146517ad0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                sub_141333550(this);
                return 0;
            }
            if (a3 == 0) {
                sub_141333770(this);
                return 0;
            }
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            return 0;
        }
        if (a2 > 5) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1413335f0(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 1) {
                sub_141333590(this);
                return 0;
            }
            break;
        case 2:
            return 1;
        case 3:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1438c2540(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438c2460(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_14348ee80(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438c25a0(this);
            return 0;
        case 5:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_141333550(struct class_146517ad0 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    }
    sub_144ecf9b0(); return;
}

void sub_141333590(struct class_146517ad0 *a1)
{
    struct s_141333590_32 *v1;
    struct s_141333590_34 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9ec8f0));
    v2 = ((struct s_140014c60_34 *)(*(ptr_u *)(*(uint64_u *)(v1->f0x0_64 + (a1->f0x118_32 & 0x1ffff) * v1->f0x8_32 + 40) + 72)));
    if (v2 != NULL && v2->f0x18_64 != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    }
    sub_144ecf9b0(); return;
}

void sub_1413335f0(struct class_146517ad0 *a1)
{
    struct s_1413335f0_32 *v1;
    uint32_t v2, v4, v6, v7, v9;
    struct s_1413335f0_33 *v3;
    struct s_1413335f0_34 *v5;
    struct s_1413335f0_35 *v8;
    struct s_1413335f0_37 *v10;
    struct s_1413335f0_38 *v11;
    uint64_t v12;
    uint64_t local_40;
    uint8_t local_38[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1413335f0_32 *)a1->f0x10_64;
    v2 = v1->f0xe8_32;
    if ((((v2 & 0x3c0000) == 0x100000) | ((v2 & 0x380000) == 0x180000)) == 0) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
            *(ptr_u *)local_38 = &local_40;
            *(ptr_u *)&local_38[8] = (void *)sub_1438c26f0;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            local_40 = (uint64_t)v1;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    v3 = (struct s_1413335f0_33 *)sub_144fa1860(v1->f0x9c_32);
    v3->f0xe4b_8 = v3->f0xe4b_8 | 1;
    v4 = a1->f0x118_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v4 ^ v7) > 0x1ffff) {
            v8 = NULL;
        } else {
            v9 = v5->f0x30_32;
            if ((v7 & v9) != v9) {
                v8 = NULL;
            } else {
                v8 = (struct s_1413335f0_35 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            }
        }
    } else {
        v8 = NULL;
    }
    if (*(uint8_t *)(v8->f0x50_64 + 276) == 1) {
        if (v3->f0x10d0_32 == 0) {
            v3->f0x10d0_32 = 2;
        }
    }
    if (sub_1440b31f0(v1) == 0) {
        v10 = (struct s_1413335f0_37 *)v8->f0x28_64;
        v11 = (struct s_1413335f0_38 *)v10->f0x48_64;
        if (v11 == NULL || v11->f0x18_64 == 0) {
            v12 = 1;
        } else if (v10->f0xd8_64 != 0) {
            v12 = 2;
        } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_142062ed0)(a1, 2)   != 0) {
            if ((uint8_t)sub_145d98580(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
                v12 = 3;
            } else {
                v12 = 2;
            }
        } else {
            v12 = 2;
        }
    } else {
        v12 = 4;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v12);
    sub_144ecf9b0();
    return;
}

void sub_141333770(struct class_146517ad0 *a1)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8, v10, v11, v12, v13, v16;
    struct s_141333770_34 *v5;
    struct s_141333770_32 *v9;
    bool v14;
    uint32_t v15;
    void *v17, *v18;
    struct s_141333770_33 *v19;
    struct s_1450caf90_0 *v20;
    uint8_t local_138[296];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if (a1->f0x10_64 != 0) {
        v1 = a1->f0x68_32;
        if (v1 > 0) {
            v2 = (int64_t)v1 + 1;
            v3 = 0;
            do {
                v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
                if (v4 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v4;
                    v3 = v3 + 1;
                }
                v2 = v2 - 1;
            } while (v2 > 1);
            if (v3 != 0) {
                for (;;) {
                    v5 = ((struct s_140f2a460_35 *)(*(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 24)));
                    if ((v5->f0xd0_32 & 0x7ff) == 114) {
                        if ((v5->f0x59c_8 & 0x20) == 0) break;
                        sub_144ecf9b0(); return;
                    }
                    v6 = v5->f0x68_32;
                    v3 = v3 - 1;
                    if (v6 >= 1) {
                        v7 = (int64_t)v6 + 1;
                        do {
                            v8 = *(uint64_u *)(((char *)((void *)v5)) + (v7 << 3) + 16);
                            if (v8 != 0) {
                                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 32) = v8;
                                v3 = v3 + 1;
                            }
                            v7 = v7 - 1;
                        } while (v7 > 1);
                    }
                    if (v3 == 0) break;
                }
            }
        }
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            v19 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14a9ec8f0));
            ((struct class_14651a0e0 *)((struct class_14651a0e0 *)v18))->ctor(((struct class_1461f6560 *)(*(uint64_u *)(v19->f0x0_64 + (a1->f0x118_32 & 0x1ffff) * v19->f0x8_32 + 40))), ((struct s_1400016d0_33 *)(a1->f0x138_64)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
            if (a1->f0x138_64 == 0) {
                sub_144ecf9b0(); return;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v20 = (struct s_1450caf90_0 *)a1->f0x138_64;
            if (v20 != NULL) {
                sub_1452dfd90(v20, ((char *)((void *)a1)) + 312);
            }
            a1->f0x138_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            sub_144ecf9b0(); return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}
