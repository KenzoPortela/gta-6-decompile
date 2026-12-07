#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14467ad60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5fe0.h"

struct class_146673230 *sub_14467ad60(struct s_14467ad60_0 *a1, struct s_14467ad60_1 *a2)
{
    struct s_14467ad60_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v27, v28, v35, v39, v40, v41, v43, v44, v54, v55, v57;
    bool v6;
    uint32_t v7, v15, v18, v20;
    void *v9, *v11, *v24, *v29, *v30, *v36, *v45, *v53;
    struct class_146673230 *v10;
    uint16_t v12, v31, v32, v33, v34;
    struct s_144ffa120_0 *v13;
    struct s_14467ad60_33 *v14;
    struct s_14467ad60_34 *v16;
    struct s_14467ad60_35 *v17;
    struct s_14467ad60_36 *v19;
    v256_t v21, v22, v23, v25, v37, v38, v42, v46, v47, v48, v49, v50, v52, v56;
    int32_t v26;
    uint128_t v51;
    uint8_t local_278[32];
    uint8_t local_258[216];
    uint8_t local_180[72];
    uint8_t local_138[16];
    uint32_t local_128;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146673230 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146673230 *)(v10))->ctor(a2, 0);
            v11 = ((char *)((void *)v10)) + 352;
            v12 = *(uint16_u *)v11;
            if ((~(uint32_t)v12 & 0x403) != 0) {
                *(uint16_u *)v11 = v12 | 0x403;
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_258)));
            local_128 = 0x359b3190;
            v13 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
            if (v13 != NULL) {
                v14 = (struct s_14467ad60_33 *)sub_144ffa120(v13, a2);
                if (v14 != NULL && (~v14->f0x215_8 & 0x42) == 0 && (int32_t)v14->f0x208_32 <= 2) {
                    v15 = a2->f0x9c_32;
                    if (sub_144dd7510(v15) == 0) {
                        v16 = (struct s_14467ad60_34 *)sub_144d9f7c0(v15);
                        if (v16 != NULL && v16->f0x14a0_f32 > 1.001f) {
                            v17 = (struct s_14467ad60_35 *)sub_144da6540(v15);
                            if (v17 == NULL) {
                                v18 = 0xc758c652;
                                local_128 = v18;
                            } else {
                                v19 = (struct s_14467ad60_36 *)v17->f0x1078_64;
                                if (v19 == NULL) {
                                    v20 = 0xc758c652;
                                } else if (v19->f0x1c0_32 == 1) {
                                    v20 = 0xbdefe574;
                                } else {
                                    v20 = 0xc758c652;
                                }
                                local_128 = v20;
                            }
                        }
                    }
                }
            }
            v21 = *(v256_u *)local_258;
            v22 = *(v256_u *)&local_258[32];
            v23 = *(v256_u *)&local_258[64];
            v24 = ((char *)((void *)v10)) + 528;
            *(v256_u *)(((char *)((void *)v10)) + 624) = *(v256_u *)&local_258[96];
            *(v256_u *)(((char *)((void *)v10)) + 592) = v23;
            *(v256_u *)(((char *)((void *)v10)) + 560) = v22;
            *(v256_u *)v24 = v21;
            *(uint8_t *)(((char *)((void *)v10)) + 656) = *(uint8_t *)&local_258[128];
            *(uint32_u *)(((char *)((void *)v10)) + 660) = *(uint32_u *)&local_258[132];
            v25 = *(v256_u *)&local_258[164];
            *(v256_u *)(((char *)((void *)v10)) + 664) = *(v256_u *)&local_258[136];
            *(v256_u *)(((char *)((void *)v10)) + 692) = v25;
            if ((void *)v24 != local_258) {
                v26 = *(uint32_u *)&local_258[212];
                *(uint32_u *)(((char *)((void *)v10)) + 740) = v26;
                if (v26 != 0) {
                    v27 = (int64_t)v26 << 2;
                    v28 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v10)) + v28 + 724) = *(uint32_u *)(local_278 + v28 + 228);
                        v28 = v28 + 4;
                    } while (v27 != v28);
                }
            }
            v29 = ((char *)((void *)v10)) + 744;
            if ((void *)v29 != local_180) {
                v30 = ((char *)((void *)v10)) + 752;
                v31 = *(uint16_u *)v30;
                v32 = *(uint16_u *)&local_180[8];
                if (v31 == v32 || *(uint16_u *)(((char *)((void *)v10)) + 754) == 0) {
                    v33 = v31;
                    v34 = v32;
                } else {
                    v35 = *(uint64_u *)v29;
                    if (v35 == 0) {
                        v33 = v31;
                        v34 = v32;
                    } else {
                        sub_144d9c130(v35);
                        v33 = *(uint16_u *)v30;
                        v34 = *(uint16_u *)&local_180[8];
                    }
                }
                if (v33 != v34) {
                    *(uint16_u *)v30 = v34;
                    *(uint16_u *)(((char *)((void *)v10)) + 754) = v34;
                    if (v34 == 0) {
                        *(uint64_u *)v29 = 0;
                        goto L_b34;
                    }
                    v36 = (void *)sub_144d9c140(4, (uint32_t)v34 << 2);
                    v37 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v38 = v_eq32x8(v37, v37);
                    v39 = (uint64_t)v34 + 0x3fffffffffffffff;
                    v40 = v39 & 0x3fffffffffffffff;
                    v41 = v40 - ((uint32_t)v39 & 7) + 8;
                    v42 = or256(v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v43 = 0;
                    v44 = 0;
                    do {
                        v45 = ((char *)(v36)) + v43;
                        v43 = v43 + 32;
                        v46 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
                        v47 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 24), (uint128_t)((uint64_t)v45 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v45 + 16), (uint128_t)((uint64_t)v45 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v45 + 8), (uint128_t)((uint64_t)v45 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)((uint64_t)v45 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v38);
                        v49 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v42)));
                        v50 = xor256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), v38);
                        v51 = (((uint128_t)v_truncsats32to16x4(extract128_256(v50, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v50))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48)));
                        v52 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v51, v51, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v36,   v44,   0,   trunc128_256(v52),   0,   extract128_256(v52, 128));
                        v44 = v44 + 8;
                    } while (v41 != v44);
                    *(ptr_u *)v29 = v36;
                    v34 = *(uint16_u *)v30;
                } else {
                    v36 = *(ptr_u *)v29;
                }
                if (v34 != 0) {
                    v53 = *(ptr_u *)local_180;
                    v54 = (uint32_t)v34 << 2;
                    v55 = 0;
                    do {
                        *(uint32_u *)(((char *)(v36)) + v55) = *(uint32_u *)(((char *)(v53)) + v55);
                        v55 = v55 + 4;
                    } while (v54 != v55);
                }
            }
        L_b34:
            v56 = *(v256_u *)&local_180[16];
            *(v256_u *)(((char *)((void *)v10)) + 784) = *(v256_u *)&local_180[40];
            *(v256_u *)(((char *)((void *)v10)) + 760) = v56;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v10)) + 816)), ((struct s_140008d40_0 *)(local_138)));
            memcpy(((char *)((void *)v10)) + 832, &local_128, 157);
            sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
            if (*(uint16_u *)&local_180[10] != 0) {
                v57 = *(uint64_u *)local_180;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
