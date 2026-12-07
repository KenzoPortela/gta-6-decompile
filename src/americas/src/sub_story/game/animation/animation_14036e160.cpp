#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14036e160.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/camera/camera_1407e5c60.h"
#include "americas/src/sub_story/game/script/script_140c95450.h"
#include "americas/src/sub_story/game/physics/physics_141800a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141e396a0.h"
#include "americas/src/sub_story/game/scene/scene_141f96920.h"
#include "americas/src/sub_story/game/physics/physics_14269dbb0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_14036e160(struct s_14036e160_0 *a1, struct s_14036e160_1 *a2, uint8_t a3)
{
    struct s_14036e160_32 *v1;
    struct s_14036e160_33 *v2;
    uint64_t v3, v4, v5, v6, v12, v13, v22, v25, v28;
    struct s_14036e160_35 *v7;
    uint32_t v8, v10, v14, v15, v16, v17, v19, v20, v26;
    bool v9, v11, v18, v24, v27, v29, v32;
    int64_t v21, v23, v30, v31;
    uint8_t local_168[64];
    uint8_t local_128[56];
    uint8_t local_f0[112];
    uint8_t local_80[12];
    uint8_t local_70[12];
    uint8_t local_60[16];
    uint64_t local_48;

    if (a1->f0x2c_8 != 0) {
        return a1->f0x8_64;
    }
    if (a1->f0x10_64 == 0) {
        return a1->f0x8_64;
    }
    v1 = (struct s_14036e160_32 *)a2->f0x20_64;
    v2 = (struct s_14036e160_33 *)sub_144e4c850(v1->f0x58_32, v1->f0x84_8);
    if (v2 == NULL) {
        a1->f0x2c_8 = 1;
        return a1->f0x8_64;
    }
    ((struct class_146208630 *)((struct class_146208630 *)local_128))->ctor();
    v3 = a1->f0x18_64;
    v4 = v3 == 0 ? (uint64_t)local_128 : v3;
    sub_14269dbb0(((struct s_14269dbb0_0 *)(local_f0)), ((struct s_14269dbb0_1 *)(v4)), *(uint32_u *)(v2->f0x20_64 + 8));
    __chkstk();
    *(uint64_u *)local_168 = 0x3f800000;
    *(uint64_u *)&local_168[8] = 0;
    *(uint64_u *)&local_168[16] = 0x3f80000000000000;
    *(uint64_u *)&local_168[24] = 0;
    *(uint64_u *)&local_168[32] = 0;
    *(uint64_u *)&local_168[40] = 0x3f800000;
    *(uint128_t *)&local_168[48] = 0;
    if (a3 == 0) {
        v5 = VCALL(a2, 22)(a2, v4);
        v6 = a1->f0x10_64;
        *(ptr_u *)local_70 = local_168;
        *(uint32_u *)&local_70[8] = 1;
        a1->f0x8_64 = sub_1407e5c60(v2, local_70, ((struct s_14036e160_34 *)(local_f0)), 0, v6, 0, v5, 1);
    } else {
        sub_140c95450(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_140c95450_1 *)(local_60)), ((uint64_t)(v2)));
        v7 = ((struct s_1400f25f0_32 *)(*(ptr_u *)&local_60[8]));
        v8 = v7->f0x0_32;
        for (;;) {
            v9 = (v8 & 0x1ff0000) != 0;
            if (v9) break;
            v10 = atomic_cas32((uint64_t)v7, v8, v8 + 1);
            v11 = v8 == v10;
            if (v8 != v10) {
                v8 = v11 ? (uint64_t)v8 : (uint64_t)v10;
            } else {
                break;
            }
        }
        v12 = VCALL(a2, 22)(a2);
        v13 = a1->f0x10_64;
        *(ptr_u *)local_80 = local_168;
        *(uint32_u *)&local_80[8] = 1;
        a1->f0x8_64 = sub_1407e5c60(v2, local_80, ((struct s_14036e160_34 *)(local_f0)), 0, v13, 0, v12, 1);
        if (!v9) {
            v14 = atomic_add32((uint64_t)v7, 0xffffffff);
            v15 = v14 - 1;
            if ((uint8_t)v15 == 0) {
                if ((v15 & 0xff0000) == 0) {
                    if ((v15 & 0xff00) != 0) {
                        v16 = v7->f0x0_32;
                        for (;;) {
                            v17 = atomic_cas32((uint64_t)v7, v16, v16 & 0xffff00ff);
                            v18 = v16 == v17;
                            v19 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                            if (v16 != v17) {
                                v16 = v19;
                            } else {
                                break;
                            }
                        }
                        v20 = (v19 >> 8) & 0xff;
                        if (v20 != 0) {
                            v21 = v7->f0x8_64;
                            v22 = (uint64_t)v20 << 32;
                            local_48 = v21;
                            for (;;) {
                                if (v21 < 0) {
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v7)) + 8, v20, &local_48) != 0) break;
                                    v21 = local_48;
                                } else {
                                    v23 = atomic_cas64((uint64_t)&v7->f0x8_64, (uint64_t)v21, v21 + v22);
                                    v24 = v21 == v23;
                                    v21 = v24 ? v21 : v23;
                                    if (local_48 == (uint64_t)v21) break;
                                    local_48 = v21;
                                }
                            }
                        }
                    }
                } else {
                    v25 = v15;
                    for (;;) {
                        if (((uint32_t)v25 & 0xff0000) == 0) break;
                        v26 = atomic_cas32((uint64_t)v7, (uint32_t)v25, (uint32_t)(v25 - 0x10000));
                        v27 = (uint32_t)v25 == v26;
                        v28 = v27 ? (uint64_t)(uint32_t)v25 : (uint64_t)v26;
                        v29 = (uint32_t)v25 != v26;
                        if (v29) {
                            v25 = v28;
                        } else {
                            v30 = v7->f0x10_64;
                            for (;;) {
                                local_48 = v30;
                                for (;;) {
                                    if (v30 > -1) {
                                        v31 = atomic_cas64((uint64_t)&v7->f0x10_64, (uint64_t)v30, (uint64_t)(v30 + 4294967296));
                                        v32 = v30 == v31;
                                        v30 = v32 ? v30 : v31;
                                        if (local_48 == (uint64_t)v30) goto break_b25;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(((char *)((void *)v7)) + 16, 1, &local_48) != 0) goto break_b25;
                                    v30 = local_48;
                                }
                            }
                        }
                    break_b25:
                        if (!v29) break;
                    }
                }
            }
        }
        sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_60)));
    }
    a1->f0x2c_8 = 1;
    return a1->f0x8_64;
}
