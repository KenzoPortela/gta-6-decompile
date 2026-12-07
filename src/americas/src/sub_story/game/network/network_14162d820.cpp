#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14162d820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/text/text_1407ba8d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409962c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/network/network_14270c5e0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/scene/scene_1439c0d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

uint64_t class_1464edae0::vf10(struct s_14162d820_1 *a2)
{
    struct s_14162d820_32 *v1;
    uint32_t v2, v6, v8, v9, v12, v14, v17, v19, v20;
    uint8_t v3, v5, v11, v15, v16, v23;
    struct s_14162d820_33 *v4;
    struct s_14162d820_34 *v7;
    struct s_14162d820_35 *v10;
    uint64_t v13, v21, v22, v24, v25, v27, v28, v34, v35, v41, v42;
    uint128_t v18, v40;
    struct s_1439a7fe0_0 *v26;
    void *v29;
    struct s_145224ba0_1 *v30;
    struct s_144ffa120_0 *v31;
    struct s_14162d820_36 *v32;
    struct s_1452a2f40_0 *v33;
    float v36, v37, v38, v39;
    int32_t v43;
    int64_t v44;
    struct s_1439c0d50_0 *v45;
    uint8_t local_4ad;
    uint32_t local_4ac;
    uint64_t local_4a8;
    uint32_t local_49c;
    uint8_t local_498[16];
    uint32_t local_488;
    uint8_t local_478[212];
    uint8_t local_368[88];
    uint8_t local_300[216];
    uint8_t local_228[21];
    uint8_t local_210[124];
    uint8_t local_a0[24];

    v1 = (struct s_14162d820_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = *(uint8_t *)&g_149e40e38;
    v4 = (struct s_14162d820_33 *)sub_145226dc0(v2);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = v4->f0x664_32;
        if (v6 == 0x1ffff) {
            v4 = (struct s_14162d820_33 *)(uint64_t)v6;
            v5 = 0;
        } else {
            v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v8 & v7->f0x30_32) != 0) {
                v4 = (struct s_14162d820_33 *)(uint64_t)v6;
                v5 = 0;
            } else {
                v9 = v6 & 0xfffe0000;
                if ((v8 & 0x7fe0000) != v9) {
                    v4 = (struct s_14162d820_33 *)(uint64_t)v9;
                    v5 = 0;
                } else {
                    v5 = v7->f0x0_64 != 0;
                    v4 = (struct s_14162d820_33 *)(uint64_t)v9;
                }
            }
        }
    }
    v10 = (struct s_14162d820_35 *)a2->f0x50_64;
    if (v10 == NULL) {
        return (uint64_t)v4;
    }
    v11 = v3 & this->f0x27_8;
    if (v11 != 0) {
        v12 = v2;
    } else {
        v13 = ((uint64_t)(sub_144dd30d0(v2)));
        if (v13 == 0) {
            return v13;
        }
        v14 = this->f0x1c_32;
        v15 = v10->f0x28_8;
        local_4a8 = v13;
        *(uint32_u *)local_228 = v14;
        local_4ad = v15;
        v16 = ((v15 & 2) >> 1) & v5;
        local_4ac = this->f0x20_32;
        if (v16 != 1) {
            v17 = v14;
            v18 = 0;
        } else {
            sub_140019da0(v10->f0x114_32, &local_488);
            v19 = local_488;
            if (v19 == 0) {
                v17 = v14;
            } else {
                *(uint32_u *)local_228 = v19;
                v17 = v19;
            }
            sub_140019da0(v10->f0x118_32, &local_49c);
            v20 = local_49c;
            local_4ac = v20 != 0 ? v20 : local_4ac;
            v18 = sub_14270c5e0(v10);
        }
        if (v17 == 0) {
            v12 = v1->f0x9c_32;
        } else {
            v21 = sub_144e52850(v1->f0x9c_32);
            if ((local_4ad & 2) == 0 || (uint8_t)v21 == 0) {
                v22 = __clobbered_rcx;
                v23 = 0;
            } else {
                v22 = (__clobbered_rcx & 0xffffffffffffff00) | v10->f0x113_8;
                v24 = sub_1400c3df0(v22);
                v23 = (uint8_t)v24 ^ 1;
            }
            if (v16 == 0) {
                v25 = 0;
            } else {
                if ((uint8_t)sub_1408726b0((v22 & 0xffffffffffffff00) | v10->f0x113_8) != 0) {
                    v12 = v1->f0x9c_32;
                    goto L_b37;
                }
                v25 = sub_1439a4a20(v1, v10->f0x10_32);
            }
            if ((v23 | (uint8_t)v25) != 0) {
                v12 = v1->f0x9c_32;
            } else {
                sub_1407d1e30(((struct class_1466e56c0 *)(&local_488)));
                *(uint32_u *)&local_368[84] = 0x3f800000;
                if (this->f0x26_8 == 0) {
                    if (v5 == 0) {
                        sub_1419fd800(((struct s_140007210_32 *)(local_4a8)), local_228, ((struct s_1408b1e60_1 *)(&local_488)));
                        goto L_b33;
                    }
                    *(uint16_u *)&local_478[7] = 257;
                    *(uint8_t *)&local_478[13] = 1;
                    *(uint8_t *)&local_478[15] = 1;
                    *(uint8_t *)&local_478[4] = 1;
                    *(uint32_u *)local_478 = 0x1010101;
                } else {
                    sub_1415b4390(((struct s_1415b4390_0 *)(local_478)));
                    if (v5 == 0) {
                        sub_1419fd800(((struct s_140007210_32 *)(local_4a8)), local_228, ((struct s_1408b1e60_1 *)(&local_488)));
                        goto L_b33;
                    }
                }
                v26 = (struct s_1439a7fe0_0 *)sub_1407ba8d0(v1->f0x9c_32);
                if (v26 != NULL) {
                    v27 = sub_1439a8030(v26, local_228, ((struct s_1408b1e60_1 *)(&local_488)));
                    if ((local_4ad & 2) != 0 && local_4ac != 0) {
                        if ((((uint8_t)v27 ^ 1) | ((uint32_t)f32_to_i64_trunc(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 4))(v10)) * 1000.0f) < 5001)) == 0) {
                            sub_1439a7fe0(v26, local_4ac, v18, this->f0x26_8, v10->f0x10c_32, v10->f0x10_32);
                        }
                    }
                }
            L_b33:
                sub_1403c9020(((struct s_140008d40_0 *)(local_368)));
                if (*(uint16_u *)&local_478[210] == 0) {
                    v12 = v1->f0x9c_32;
                } else {
                    v28 = *(uint64_u *)&local_478[200];
                    if (v28 == 0) {
                        v12 = v1->f0x9c_32;
                    } else {
                        sub_144d9c130(v28);
                        v12 = v1->f0x9c_32;
                    }
                }
            }
        }
    }
L_b37:
    v29 = (void *)sub_144f3aef0(v12);
    if (v29 != NULL) {
        v29 = (void *)sub_145478af0(((char *)(v29)) + 16, 258, *(uint32_u *)&g_14abbef40);
    }
    if (this->f0x24_8 != 0) {
        return (uint64_t)v29;
    }
    v30 = (struct s_145224ba0_1 *)VCALL(v10, 57)(v10);
    if (v11 != 0) {
        if (v30 == NULL) {
            return (uint64_t)v30;
        }
        v31 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
        if (v31 != NULL) {
            v32 = (struct s_14162d820_36 *)sub_144ffa120(v31, v30);
            if (v32 != NULL && ((v32->f0x215_8 & 2) == 0 || (int32_t)v32->f0x208_32 > 1)) {
                return (uint64_t)v32;
            }
        }
    }
    v33 = (struct s_1452a2f40_0 *)sub_144f99170(v1->f0x9c_32);
    if (v33 == NULL) {
        return (uint64_t)v33;
    }
    sub_1452a2590(((struct s_1452a2590_0 *)(local_228)));
    if (v30 == NULL) {
        VCALL(v10, 59)(v10, local_498);
        sub_14060d1c0(((struct s_14060d1c0_0 *)(&local_488)), local_498);
        v34 = (uint64_t)&local_488;
    } else {
        sub_145224aa0(((struct s_1400ff690_0 *)(&local_488)), v30);
        v34 = (uint64_t)&local_488;
    }
    v35 = *(uint64_u *)(v34 + 13);
    *(uint128_t *)local_228 = *(uint128_t *)v34;
    *(uint64_u *)&local_228[13] = v35;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_210)), ((struct s_1400028d0_0 *)(&local_478[8])));
    *(uint64_u *)&local_210[24] = *(uint64_u *)&local_478[32];
    *(uint32_u *)&local_210[120] = this->f0x18_32;
    v36 = this->f0x10_f32;
    v37 = this->f0x14_f32;
    if (this->f0x25_8 != 1) {
        v38 = v37;
        v39 = v36;
    } else {
        v39 = v10->f0x58_f32;
        if (v39 >= 0.0f) {
            v38 = v10->f0x5c_f32;
            if (v38 >= 0.0f) goto L_b56;
        }
        if (!(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 4))(v10)) >= 0.0f)) {
            v38 = v37;
            v39 = v36;
        } else {
            v40 = VCALL(v10, 4)(v10);
            v38 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v10, 4))(v10));
            v39 = as_f32((uint32_t)v40);
        }
    }
L_b56:
    v41 = *(uint64_u *)&g_146df5b88;
    v42 = (uint64_t)(uint32_t)v41 * 0x5cdcfaa7 + (v41 >> 32);
    *(uint64_u *)&g_146df5b88 = v42;
    v43 = f32_to_i32_trunc(f32_fma((float)(int32_t)((uint32_t)v42 & 0x7fff), (v38 - v39) * 3.051851e-5f, v39) * 1000.0f);
    if (v43 != 0) {
        v44 = (uint32_t)v43;
    } else {
        v44 = (uint32_t)((int8_t)(v10->f0x28_8 << 6) >> 7);
    }
    sub_140908a10(((struct s_140908a10_0 *)(&local_488)), 0, 22, v44, ((uint64_t)(local_228)), 1, 1);
    sub_1452a2f40(v33, ((char *)((void *)v33)) + 6328, ((struct s_1401013c0_1 *)(&local_488)));
    v45 = (struct s_1439c0d50_0 *)sub_144fdf400(v1->f0x9c_32);
    if (v45 != NULL) {
        sub_1439c0d50(v45, v10);
    }
    sub_1452a2430(local_300);
    v1 = (struct s_14162d820_32 *)sub_1452a2430(local_a0);
    return (uint64_t)v1;
}
