#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434686c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419730e0.h"
#include "americas/src/sub_story/game/peds/peds_142caa3a0.h"
#include "americas/src/sub_story/game/audio/audio_1443b95b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14640be10::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 != 2) {
            if (a2 == 1) {
                if (a3 == 2) {
                    sub_143468a90(*(uint32_u *)(this->f0x10_64 + 156));
                } else {
                    if (a3 != 1) {
                        return 0;
                    }
                    sub_143468840(this);
                }
            } else {
                if (a2 != 0) {
                    return 1;
                }
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                } else {
                    if (a3 != 0) {
                        return 0;
                    }
                    sub_143468780(this);
                }
            }
            return 0;
        }
        if (a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

uint64_t class_14640be10::vf31()
{
    sub_142caa440(((struct s_142caa3f0_0 *)(((char *)((void *)this)) + 480)), ((struct s_140001440_32 *)(this->f0x10_64)));
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}

void sub_143468780(struct class_14640be10 *a1)
{
    struct s_143468780_32 *v1;

    v1 = (struct s_143468780_32 *)sub_1443b95b0(a1);
    if (v1 == NULL) {
        return;
    }
    a1->f0x470_8 = v1->f0x2c0_8;
    a1->f0x471_8 = v1->f0x2c1_8;
    memcpy(((char *)((void *)a1)) + 480, ((char *)((void *)v1)) + 48, 135);
    *(uint128_t *)(((char *)((void *)a1)) + 624) = *(uint128_t *)(((char *)((void *)v1)) + 192);
    a1->f0x27d_64 = v1->f0xcd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 648)), ((struct s_1400028d0_0 *)(((char *)((void *)v1)) + 216)));
    a1->f0x2a0_64 = v1->f0xf0_64;
    memcpy(((char *)((void *)a1)) + 688, ((char *)((void *)v1)) + 256, 433); return;
}

void sub_143468840(struct class_14640be10 *a1)
{
    struct s_143468840_33 *v1;
    struct s_143468840_34 *v2;
    uint32_t v3, v5, v6;
    struct s_143468840_35 *v4;
    struct s_143468840_39 *v7;
    int32_t v8, v10, v13, v18, v20, v23;
    uint64_t v9, v11, v14, v15, v17, v19, v21, v24, v25;
    struct s_143468840_40 *v12;
    void *v16;
    struct s_143468840_41 *v22;
    uint8_t local_148[39];
    uint8_t local_121;

    v1 = (struct s_143468840_33 *)a1->f0x10_64;
    if (a1->f0x471_8 == 1) {
        v2 = (struct s_143468840_34 *)sub_144f03110(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x50_32;
            if (v3 != 0x1ffff) {
                v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
                v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
                if ((~v5 & v4->f0x30_32) == 0) {
                    if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) {
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
                    }
                }
            }
        }
    }
    v6 = v1->f0x9c_32;
    if (a1->f0x266_8 != 1) {
        v7 = (struct s_143468840_39 *)sub_144d9f7c0(v6);
        if (v7 != NULL) {
            v7->f0x16e_8 = v7->f0x16e_8 | 0x10;
        }
        v8 = a1->f0x68_32;
        if (v8 >= 1) {
            v9 = (int64_t)v8 + 1;
            v10 = 0;
            do {
                v11 = *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3) + 16);
                if (v11 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v10 << 3) + 40) = v11;
                    v10 = v10 + 1;
                }
                v9 = v9 - 1;
            } while (v9 > 1);
            while (v10 != 0) {
                v12 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_148 + ((int64_t)v10 << 3) + 32)));
                if ((v12->f0xd0_32 & 0x7ff) == 46) {
                    if (a1->f0x470_8 != 1) {
                        return;
                    }
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
                }
                v13 = v12->f0x68_32;
                v10 = v10 - 1;
                if (v13 < 1) continue;
                v14 = (int64_t)v13 + 1;
                do {
                    v15 = *(uint64_u *)(((char *)((void *)v12)) + (v14 << 3) + 16);
                    if (v15 != 0) {
                        *(uint64_u *)(local_148 + ((int64_t)v10 << 3) + 40) = v15;
                        v10 = v10 + 1;
                    }
                    v14 = v14 - 1;
                } while (v14 > 1);
            }
        }
        sub_1411e61f0(((struct class_1465f5630 *)(a1)), *(uint32_u *)&g_14a9504ec);
        if (a1->f0x470_8 != 1) {
            return;
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    v16 = ((char *)((void *)a1)) + 480;
    v17 = sub_144dd79f0(v6) + 20;
    *(uint8_t *)v17 = *(uint8_t *)v17 | 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142cabe70(((struct s_142caa3f0_0 *)(v16)), v1, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    local_121 = 0;
    if ((uint8_t)sub_142cb0240(&local_121, ((struct s_14283ac00_0 *)(v16)), ((struct class_1465f5630 *)(a1)), 0) != 0) {
        return;
    }
    if (local_121 != 0) {
        a1->f0xca_8 = a1->f0xca_8 | 4;
        return;
    }
    v18 = a1->f0x68_32;
    if (v18 < 1) {
        return;
    }
    v19 = (int64_t)v18 + 1;
    v20 = 0;
    do {
        v21 = *(uint64_u *)(((char *)((void *)a1)) + (v19 << 3) + 16);
        if (v21 != 0) {
            *(uint64_u *)(local_148 + ((int64_t)v20 << 3) + 40) = v21;
            v20 = v20 + 1;
        }
        v19 = v19 - 1;
    } while (v19 > 1);
    if (v20 == 0) {
        return;
    }
    for (;;) {
        v22 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_148 + ((int64_t)v20 << 3) + 32)));
        if ((v22->f0xd0_32 & 0x7ff) == 46) break;
        v23 = v22->f0x68_32;
        v20 = v20 - 1;
        if (v23 < 1) goto continue_b44;
        v24 = (int64_t)v23 + 1;
        do {
            v25 = *(uint64_u *)(((char *)((void *)v22)) + (v24 << 3) + 16);
            if (v25 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v20 << 3) + 40) = v25;
                v20 = v20 + 1;
            }
            v24 = v24 - 1;
        } while (v24 > 1);
    continue_b44:
        if (v20 == 0) {
            return;
        }
    }
    a1->f0xca_8 = a1->f0xca_8 | 4;
    return;
}

void sub_143468a90(uint32_t a1)
{
    struct s_143468a90_32 *v1;

    v1 = (struct s_143468a90_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v1->f0x173_8 = v1->f0x173_8 & 0xdf;
        if (v1->f0xec4_32 == 1) {
            sub_145436af0(((struct class_146400d50 *)(((char *)((void *)v1)) + 3760))); return;
        }
    }
    return;
}
