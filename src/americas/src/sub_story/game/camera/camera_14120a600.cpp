#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14120a600.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6d50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403d6010.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/script/script_141071b00.h"
#include "americas/src/sub_story/game/renderer/renderer_144056f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void class_1463fa358::vf1(void *a2)
{
    struct s_14120a600_32 *v1;
    uint8_t v2, v3, v4;
    void *v5;

    v1 = ((struct s_1400525e0_35 *)(*(ptr_u *)a2));
    if (v1->f0x40_32 != 0xb3712eec) {
        return;
    }
    v2 = this->f0x8_8;
    if (v2 != 6) {
        if (v2 != 0) {
            return;
        }
        v3 = this->f0x9_8;
        if (v3 != 1) {
            if (v3 != 5) {
                return;
            }
            v4 = v3;
        } else {
            sub_14120a670(((struct s_140747fe0_0 *)(((char *)((void *)this)) + 16)), v1);
            v4 = 6;
        }
    } else {
        if (this->f0x9_8 != 5) {
            return;
        }
        v5 = ((char *)((void *)this)) + 16;
        sub_1407481a0(((struct s_140747fe0_0 *)(v5)));
        v4 = 5;
    }
    this->f0x8_8 = v4;
    return;
}

void sub_14120a670(struct s_14120a670_0 *a1, struct s_144d9e2f0_0 *a2)
{
    void *v1, *v18;
    struct s_1407c5210_0 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v10, v11, v12, v16;
    int32_t v9, v13;
    struct s_14120a670_32 *v14, *v15;
    uint32_t v17;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[20];
    uint64_t local_38;

    v1 = (void *)a1->f0x8_64;
    if (v1 == a2) {
        return;
    }
    if (a1->f0x0_64 != 0) {
        return;
    }
    if (v1 != NULL) {
        sub_1407481a0(a1);
    }
    if (a2 == NULL) {
        return;
    }
    sub_140092750(&local_38, sub_144d9e2f0(a2, 0xc606abf7));
    v2 = (struct s_1407c5210_0 *)local_38;
    local_60 = 1;
    *(uint64_u *)local_68 = 0;
    if ((uint8_t)sub_1407c5210(v2, ((struct s_140194bd0_0 *)(local_68))) != 0) {
        v3 = local_60;
        v4 = *(uint32_u *)&local_68[4];
        *(uint32_u *)&local_58[16] = 0;
        *(uint128_t *)local_58 = 0;
        v5 = v3 != 1 ? v3 + (uint64_t)&local_60 : 0;
        v6 = v4 & 0x7fffffff;
        if (v6 != 0) {
            v7 = v6 << 2;
            v8 = 0;
            do {
                sub_14120a860(*(uint32_u *)(v5 + v8), ((struct s_140003340_34 *)(local_58)));
                v8 = v8 + 4;
            } while (v7 != v8);
        }
        sub_1407481f0(((struct s_14003aff0_32 *)(a1)), local_58);
    }
    v9 = *(uint32_u *)&local_68[4];
    *(uint32_u *)&local_68[4] = (uint32_t)v9 & 0x80000000;
    if (v9 < 0) {
        sub_1402a6d50(&local_60, 0);
        *(uint32_u *)&local_68[4] = 0;
    } else {
        v10 = local_60;
        v11 = v10 + (uint64_t)&local_60;
        if (((v11 == 0) | (v10 == 1)) == 0) {
            v12 = *(uint64_u *)&g_149e4ff18;
            if (((v12 <= v11) & (v12 != 0) & (v12 + 0x1000000 > v11)) == 0) {
                sub_144d9c130(v11);
            } else {
                v13 = *(uint32_u *)&g_149e4ff10;
                if (v13 != 0) {
                    v14 = ((struct s_14000d780_32 *)(*(ptr_u *)&g_149e4ff08));
                    v15 = v14;
                    v16 = ((uint64_t)(uint32_t)v13 << 3) + ((uint64_t)(uint32_t)v13 << 4);
                    for (;;) {
                        if (v15->f0x0_64 == v11) {
                            v15->f0x10_8 = 0;
                            break;
                        }
                        if (v16 == 24) break;
                        v15 = ((struct s_14000d780_32 *)(((char *)((void *)v15)) + 24));
                        v16 = v16 - 24;
                    }
                    if (v13 >= 1) {
                        v17 = v13 - 1;
                        v18 = ((char *)((void *)v14)) + (uint64_t)v17 * 24;
                        if (*(uint64_u *)v18 == v11) {
                            *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(((char *)(v18)) + 8);
                            *(uint32_u *)&g_149e4ff10 = v17;
                        }
                    }
                }
            }
        }
        sub_140194af0(&local_60);
    }
    *(uint32_u *)local_68 = 0;
    sub_1402a6e30(((struct s_140194bd0_0 *)(local_68)));
    return;
}

void sub_14120a860(uint32_t a1, struct s_14120a860_1 *a2)
{
    struct s_14120a860_32 *v1;
    uint16_t v2, v4;
    uint64_t v3, v8;
    uint32_t v5, v6;
    int32_t v7;
    uint32_t local_2c;

    v1 = (struct s_14120a860_32 *)sub_144056f70(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x90_16;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(uint32_u *)(v1->f0x88_64 + v3 * 80 + 24);
        if (v5 == 0) goto continue_b11;
        sub_1403d6010(&local_2c, 5, v5);
        v6 = local_2c;
        if (v6 == 0) goto continue_b11;
        v7 = a2->f0x10_32;
        if (v7 >= 1) {
            v8 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a2)) + (v8 << 2)) == v6) goto continue_b11;
                v8 = v8 + 1;
                if ((uint64_t)v7 == v8) {
                    if (v7 == 4) goto continue_b11;
                    break;
                }
            }
        }
        a2->f0x10_32 = v7 + 1;
        *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v7 << 2)) = v6;
        v4 = v1->f0x90_16;
    continue_b11:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
