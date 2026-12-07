#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_141088f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141391f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141391fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/renderer/renderer_14183f490.h"
#include "americas/src/sub_story/game/network/network_141a4f8b0.h"
#include "americas/src/sub_story/game/scene/scene_1439c1130.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t class_14634f820::vf20(struct s_1406819e0_1 *a2)
{
    uint32_t v1, v3, v4, v10, v11, v14, v17, v18, v19, v20, v21, v22, v23, v35, v45, v46;
    struct s_1406819e0_33 *v2;
    void *v5, *v15, *v16, *v37, *v38;
    uint64_t v6, v13, v30, v31, v32, v33, v36;
    struct s_1406819e0_32 *v7;
    struct s_1406819e0_34 *v8;
    struct s_1406819e0_39 *v9;
    struct s_1406819e0_42 *v12;
    float v24, v25, v26, v39, v40, v41;
    uint128_t v27;
    struct s_1439c1130_0 *v28;
    struct s_1406819e0_36 *v29;
    bool v34;
    struct s_1406819e0_37 *v42;
    uint8_t v43;
    struct s_1406819e0_38 *v44;
    uint32_t local_19c;
    uint8_t local_198[24];
    uint8_t local_180[40];
    uint8_t local_158[21];
    uint8_t local_140[216];
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    sub_14183f490(((struct s_14183f490_0 *)(local_158)), 0);
    v7 = (struct s_1406819e0_32 *)a2->f0x108_64;
    *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v7)) + 64);
    *(uint64_u *)&local_158[13] = v7->f0x4d_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v7)) + 88)));
    *(uint64_u *)&local_140[24] = v7->f0x70_64;
    v8 = (struct s_1406819e0_34 *)sub_141394560(*(uint32_u *)&local_140[16]);
    if (v8 != NULL) {
        if ((uint8_t)sub_144e238f0(v8->f0x9c_32) == 0) {
            v9 = (struct s_1406819e0_39 *)sub_144f200a0(v7->f0xf18_32);
            if (v9 != NULL) {
                if ((uint8_t)sub_144e238f0(v9->f0x9c_32) != 0) {
                    *(uint64_u *)&local_158[13] = v7->f0xefd_64;
                    *(uint128_t *)local_158 = *(uint128_t *)(((char *)((void *)v7)) + 3824);
                    sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(((char *)((void *)v7)) + 3848)));
                    *(uint64_u *)&local_140[24] = v7->f0xf20_64;
                    goto L_140681ac0;
                }
            }
            if (this->f0x9c_32 == 2) {
                v10 = (uint32_t)sub_141088f70(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v8);
                local_19c = v10;
                if (v10 != 0) {
                    v11 = 0;
                    do {
                        v12 = (struct s_1406819e0_42 *)sub_141088f90(((struct s_140613120_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8))), v8, v11);
                        if (v12 == NULL) goto continue_b61;
                        if ((uint8_t)sub_144e238f0(v12->f0x9c_32) != 0) {
                            sub_145224aa0(((struct s_1400ff690_0 *)(local_198)), v12);
                            v13 = *(uint64_u *)&local_198[13];
                            *(uint128_t *)local_158 = *(uint128_t *)local_198;
                            *(uint64_u *)&local_158[13] = v13;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_140)), ((struct s_1400028d0_0 *)(local_180)));
                            *(uint64_u *)&local_140[24] = *(uint64_u *)&local_180[24];
                        }
                    continue_b61:
                        v14 = v11 + 1;
                        v11 = v14;
                    } while (local_19c != v11);
                }
            }
        }
    }
L_140681ac0:
    v15 = ((char *)(v5)) + v6;
    v16 = ((char *)(v15)) + 156;
    v17 = *(uint32_u *)(((char *)(sub_144f01400(*(uint32_u *)v16))) + 1360);
    if (v17 != -1) {
        sub_14183f550(((struct s_1401013c0_1 *)(local_158)), v17);
    }
    v18 = this->f0x8c_32;
    if (v18 != 0) {
        *(uint32_u *)&local_140[128] = v18;
    }
    v19 = this->f0x90_32;
    if (v19 != 0) {
        *(uint32_u *)&local_140[132] = v19;
    }
    v20 = this->f0x80_32;
    if (v20 != 0) {
        *(uint32_u *)&local_140[112] = v20;
    }
    v21 = this->f0x84_32;
    if (v21 != 0) {
        *(uint32_u *)&local_140[116] = v21;
    }
    v22 = this->f0x88_32;
    if (v22 != 0) {
        *(uint32_u *)&local_140[120] = v22;
    }
    if (this->f0x74_8 == 0) {
        *(uint8_t *)&local_140[212] = *(uint8_t *)&local_140[212] & 0xfe;
    }
    if (this->f0x75_8 == 0) {
        *(uint8_t *)&local_140[212] = *(uint8_t *)&local_140[212] & 0xbf;
    }
    v23 = this->f0x60_32;
    if (v23 != 0) {
        *(uint32_u *)&local_140[148] = v23;
    }
    v24 = this->f0x58_f32;
    if (v24 >= 0.0f) {
        *(float_u *)&local_140[208] = v24;
    }
    v25 = this->f0x54_f32;
    if (v25 > 0.0f) {
        *(float_u *)&local_140[204] = v25;
    }
    v26 = this->f0x5c_f32;
    if (v26 > 0.0f) {
        *(float_u *)&local_140[164] = v26;
    }
    *(uint8_t *)&local_140[215] = this->f0x72_8;
    *(uint8_t *)&local_140[213] = this->f0x73_8;
    *(uint8_t *)&local_140[212] = ((*(uint8_t *)&local_140[212] & 0xfd) | (this->f0x78_8 << 1)) ^ 2;
    sub_141391fe0(((struct s_141391fe0_0 *)(local_198)));
    v27 = *(uint128_u *)(((char *)((void *)this)) + 32);
    *(uint128_u *)&local_198[8] = v_shuffle32x4(v27, v27, 0, 1, 3, 2);
    *(uint128_u *)local_180 = *(uint128_u *)(((char *)((void *)this)) + 64);
    *(uint32_u *)&local_180[28] = this->f0x90_32;
    *(uint64_u *)local_198 = this->f0x94_64;
    *(uint32_u *)&local_180[32] = this->f0x9c_32;
    *(uint8_t *)&local_180[18] = this->f0x70_8;
    *(uint8_t *)&local_180[19] = this->f0x6d_8;
    *(uint8_t *)&local_180[20] = this->f0x71_8;
    *(uint32_u *)&local_180[36] = 3;
    v28 = (struct s_1439c1130_0 *)sub_144fdf400(*(uint32_u *)v16);
    if (v28 == NULL) {
        return 0;
    }
    if (this->f0x6f_8 == 0) {
        local_68 = *(uint128_t *)(((char *)(v15)) + 112);
        sub_144dc3790(&local_68, local_58);
        if ((uint8_t)sub_1439c1130(v28, local_58, 50, 24) == 0) {
            return 0;
        }
    }
    v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v30 = v29->f0x20_64;
    for (;;) {
        if ((uint32_t)v30 == 0x1fffe) break;
        v31 = (uint64_t)(uint32_t)v30 << 2;
        v32 = (*(uint32_u *)(v29->f0x28_64 + v31) & 0x1ffff) | (v30 & 0xffffffff00000000);
        v33 = atomic_cas64((uint64_t)&v29->f0x20_64, v30, v32);
        v34 = v30 == v33;
        if (v30 == v33) {
            v35 = atomic_add32((uint64_t)&v29->f0x10_32, 1);
            v36 = v29->f0x28_64 + v31;
            *(uint32_u *)v36 = *(uint32_u *)v36 | v29->f0x30_32;
            v37 = (void *)v29->f0x0_64;
            if (v37 == NULL) break;
            v38 = ((char *)(v37)) + v29->f0x8_32 * (uint32_t)v30;
            if (v29->f0x18_64 != 0) {
                sub_14004c030(v29, v38);
            }
            ((struct class_146409f00 *)((struct class_146409f00 *)v38))->ctor(((struct s_1404e9720_34 *)(local_158)), ((struct s_141392060_2 *)(local_198)));
            sub_141a4fe00(((struct class_146409f00 *)(v38)), this->f0x30_32, this->f0x34_32);
            *(uint8_t *)(((char *)(v38)) + 1297) = this->f0x6e_8;
            sub_141a4fdf0(((struct class_146409f00 *)(v38)), this->f0x64_16);
            sub_141391f80(((struct class_146409f00 *)(v38)), this->f0x6c_8);
            *(uint8_t *)(((char *)(v38)) + 1311) = this->f0x76_8;
            *(uint8_t *)(((char *)(v38)) + 1312) = this->f0x77_8;
            *(uint32_u *)(((char *)(v38)) + 1256) = this->f0x68_32;
            v39 = this->f0x50_f32;
            if (v39 >= 0.0f) {
                *(float_u *)(((char *)(v38)) + 1252) = v39;
            }
            v40 = this->f0x38_f32;
            if (v40 >= 0.0f) {
                *(float_u *)(((char *)(v38)) + 1224) = v40;
            }
            v41 = this->f0x3c_f32;
            if (v41 >= 0.0f) {
                *(float_u *)(((char *)(v38)) + 1228) = v41;
            }
            v42 = (struct s_1406819e0_37 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0xa0_32);
            if (v42 != NULL) {
                v43 = v42->f0x30_8;
                v44 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v43 << 3))));
                v45 = (uint32_t)(((uint64_t)v42 - v44->f0x0_64) / v44->f0x8_32) & 0x1ffff;
                *(uint32_u *)(((char *)(v38)) + 1060) = (((uint32_t)v43 & 0x1f) << 17) | v45 | ((*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2)) << 5) & 0xffc00000);
            }
            v46 = this->f0x7c_32;
            if (v46 != 0) {
                *(uint32_u *)(((char *)(v38)) + 1044) = v46;
            }
            if (this->f0x79_8 == 1) {
                *(uint8_t *)(((char *)(v38)) + 1317) = 1;
            }
            *(uint8_t *)(((char *)(v38)) + 1318) = this->f0x7a_8;
            return (uint64_t)v38;
        }
        v30 = v34 ? v30 : v33;
    }
    __trap("bp");
}
