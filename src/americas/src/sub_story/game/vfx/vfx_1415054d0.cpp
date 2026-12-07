#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1415054d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_14025cfe0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f3040.h"
#include "americas/src/sub_story/game/vfx/vfx_141505930.h"
#include "americas/src/sub_story/game/vfx/vfx_141505960.h"
#include "americas/src/sub_story/game/script/script_142b1d680.h"
#include "americas/src/sub_story/game/script/script_142b1d770.h"
#include "americas/src/sub_story/game/vfx/vfx_142cef4b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ebf0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455350b0.h"

struct s_14025cfe0_0 *class_14636b720::vf63(struct s_14025cfe0_0 *a2, void *a3, struct s_1415054d0_3 *a4, uint8_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v8, *v10, *v28;
    struct s_1415054d0_32 *v2;
    uint8_t v3, v4, v6;
    bool v5;
    uint32_t v7, v11, v13, v16, v18, v22, v25, v30, v33;
    uint64_t v9, v14, v15, v17, v19, v20, v21, v23, v26, v31, v32, v34, v36;
    struct s_1415054d0_33 *v12;
    struct s_1415054d0_34 *v24;
    struct s_1415054d0_36 *v27;
    struct s_1436d6690_2 *v29;
    struct s_1436d6690_0 *v35;
    uint8_t local_e8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[44];
    uint8_t local_88[72];

    v1 = (void *)a9;
    v2 = (struct s_1415054d0_32 *)sub_141505900(((void *)(this->f0x8_64)));
    v3 = *(uint8_t *)v1;
    v4 = (this->f0x20_64 != 0) & v2->f0x10_8;
    sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
    v5 = v4 != 0;
    if (v5 || v3 != 0) {
        this->vt->vf8(this, local_c8, 0);
    }
    a2->f0x0_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    if (v5) {
        v6 = a7;
        VCALL(a3, 3)(a3, a2, local_c8, v2->f0x54_32, ((char *)((void *)v2)) + 20, a8);
        sub_142b1d8e0(a2->f0x4_32, v6, v2->f0x54_32);
        sub_142d1ebf0(((struct class_14636b4e0 *)(this)), a2, a5);
        v7 = v2->f0x1c_32;
        *(uint64_u *)local_d0 = v7;
        if (v7 != 0) {
            v8 = (void *)v2->f0x20_64;
            *(uint64_u *)local_d0 = *(uint64_u *)local_d0 << 2;
            v9 = 0;
            do {
                sub_142b1daa0(a2, *(uint32_u *)(((char *)(v8)) + v9));
                v9 = v9 + 4;
            } while (*(uint64_u *)local_d0 != v9);
        }
        sub_145224aa0(((struct s_1400ff690_0 *)(local_88)), ((struct s_1400016d0_33 *)(this->f0x20_64)));
        sub_142cef4b0(((struct s_1401013c0_1 *)(local_88)));
        this->vt->vf66(this);
    }
    if (v3 != 0) {
        v10 = (void *)a11;
        *(uint32_u *)v10 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf71)(this);
    }
    sub_141505930(a2->f0x4_32, v2->f0x82_8, v2->f0x54_32);
    sub_141505960(a2, ((struct s_1415059c0_0 *)(a4->f0x30_64)), a4->f0x504_32, v2->f0x54_32, v2->f0x8c_32);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf67)(this)   == 0) {
        return a2;
    }
    v11 = v2->f0x9c_32;
    v12 = (struct s_1415054d0_33 *)a4->f0x30_64;
    if (v12 != NULL) {
        v13 = v12->f0x16b4_32;
        if (v13 != 0) {
            v14 = 68;
            v15 = 0;
            v16 = v13;
            for (;;) {
                v17 = v12->f0x16b8_64 + v14;
                v18 = *(uint32_u *)(v17 - 36);
                *(uint32_u *)local_d0 = *(uint32_u *)v17;
                v19 = sub_144dd0bd0(v18);
                if (v19 == this->f0x20_64) {
                    v20 = sub_142b1d680(a2);
                    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf68)(this, (uint32_t)v20)   == 0) {
                        v21 = 0;
                    } else {
                        v22 = v2->f0x94_32;
                        if (v22 == 0) {
                            v21 = (uint32_t)sub_142b1d680(a2);
                        } else {
                            v21 = v22;
                        }
                    }
                    v23 = sub_1436d6de0(((struct s_1436d6de0_0 *)(*(uint64_u *)&g_14a9b3e18)), *(uint32_u *)local_d0, ((struct s_1400016d0_33 *)(this->f0x20_64)), v21, v11);
                    v24 = (struct s_1415054d0_34 *)a12;
                    v25 = v24->f0x4_32;
                    if (v25 != v24->f0x0_32) {
                        v26 = v25;
                    } else {
                        sub_1455350b0(((struct s_140641050_0 *)(a12)), (v25 < 2 ? 1 : v25 >> 1) + v25);
                        v26 = *(uint32_u *)(a12 + 4);
                    }
                    v27 = (struct s_1415054d0_36 *)a12;
                    v28 = (void *)v27->f0x8_64;
                    v27->f0x4_32 = v26 + 1;
                    *(uint32_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v26 << 2)) = v23;
                    v16 = v12->f0x16b4_32;
                }
                v15 = v15 + 1;
                v14 = v14 + 80;
                if (v15 >= v16) break;
            }
        }
    }
    v29 = (struct s_1436d6690_2 *)this->f0x20_64;
    if (v29 == NULL) {
        return a2;
    }
    v30 = a10;
    if (v30 == 2) {
        v31 = sub_142b1d680(a2);
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf68)(this, (uint32_t)v31)   == 0) {
            v32 = 0;
        } else {
            v33 = v2->f0x94_32;
            if (v33 != 0) {
                v32 = v33;
            } else {
                v34 = sub_144dd0bd0(*(uint32_u *)&local_c8[40]);
                if (v34 == 0) {
                    v32 = 0;
                } else if (v34 != this->f0x20_64) {
                    v32 = 0;
                } else {
                    v32 = (uint32_t)sub_142b1d680(a2);
                }
            }
        }
        sub_1436d6de0(((struct s_1436d6de0_0 *)(*(uint64_u *)&g_14a9b3e18)), 2, ((struct s_1400016d0_33 *)(this->f0x20_64)), v32, v11);
    } else {
        if (v30 == 4) {
            v35 = ((struct s_1436d6690_0 *)(*(ptr_u *)&g_14a9b3e18));
            *(uint32_u *)local_e8 = v11;
            v36 = 0xaa942331;
        } else {
            if (v30 != 3) {
                return a2;
            }
            sub_1436d6690(((struct s_1436d6690_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xf0a64772, v29, 0, v11);
            v29 = (struct s_1436d6690_2 *)this->f0x20_64;
            v35 = ((struct s_1436d6690_0 *)(*(ptr_u *)&g_14a9b3e18));
            *(uint32_u *)local_e8 = v11;
            v36 = 0x23b7ea1b;
        }
        sub_1436d6690(v35, v36, v29, 0, *(uint64_u *)local_e8);
    }
    return a2;
}

int8_t class_14636b4e0::vf67()
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_1415058d0(((void *)(this->f0x8_64))))) + 145) ^ 1;
    return v1;
}

void *sub_1415058d0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0x99a7c34c)   != 0 ? a1 : NULL;
}

void *sub_141505900(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1, 0xc50e01dd)   != 0 ? a1 : NULL;
}
