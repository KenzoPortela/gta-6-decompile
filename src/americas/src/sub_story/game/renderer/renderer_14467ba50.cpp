#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14467ba50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf6240.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0900.h"

struct class_146673230 *sub_14467ba50(struct s_14467ba50_0 *a1, struct s_14467ba50_1 *a2)
{
    struct s_14467ba50_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v26, v27, v34, v38, v39, v40, v42, v43, v53, v54, v58;
    bool v6;
    uint32_t v7, v13, v14, v19;
    void *v9, *v11, *v23, *v28, *v29, *v35, *v44, *v52;
    struct class_146673230 *v10;
    uint16_t v12, v30, v31, v32, v33, v56;
    struct s_14467ba50_33 *v15;
    struct s_14467ba50_34 *v16;
    uint8_t v17;
    struct s_14467ba50_35 *v18;
    v256_t v20, v21, v22, v24, v36, v37, v41, v45, v46, v47, v48, v49, v51, v55;
    int32_t v25;
    uint128_t v50;
    struct s_14467ba50_36 *v57;
    uint8_t local_298[32];
    uint8_t local_278[11];
    uint8_t local_268[216];
    uint8_t local_190[72];
    uint8_t local_148[16];
    uint32_t local_138;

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
            if ((v12 >> 10) & 1) {
                v13 = v12;
            } else {
                v14 = (uint32_t)v12 | 0x400;
                *(uint16_u *)v11 = v14;
                v13 = v14;
            }
            v15 = (struct s_14467ba50_33 *)sub_144ef6110(a1->f0x9c_32);
            v16 = (struct s_14467ba50_34 *)sub_144ef6100(v15);
            if ((v16->f0x9_8 & 0x10) != 0) {
                if ((v13 & 1) == 0) {
                    *(uint16_u *)v11 = v13 | 1;
                }
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_268)));
            v17 = a2->f0x30_8;
            v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
            v19 = (uint32_t)(((uint64_t)a2 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_268[60] = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
            ((void (*)(FD_ANYARGS))sub_1415b4390)(&local_268[16], 0);
            if ((v16->f0x9_8 & 0x10) != 0) {
                local_138 = 0x75954ad2;
                sub_145ce0900(((struct s_141799f00_1 *)(local_268)), 0xffffffff);
            } else {
                local_138 = 0xa85e8786;
            }
            v20 = *(v256_u *)local_268;
            v21 = *(v256_u *)&local_268[32];
            v22 = *(v256_u *)&local_268[64];
            v23 = ((char *)((void *)v10)) + 528;
            *(v256_u *)(((char *)((void *)v10)) + 624) = *(v256_u *)&local_268[96];
            *(v256_u *)(((char *)((void *)v10)) + 592) = v22;
            *(v256_u *)(((char *)((void *)v10)) + 560) = v21;
            *(v256_u *)v23 = v20;
            *(uint8_t *)(((char *)((void *)v10)) + 656) = *(uint8_t *)&local_268[128];
            *(uint32_u *)(((char *)((void *)v10)) + 660) = *(uint32_u *)&local_268[132];
            v24 = *(v256_u *)&local_268[164];
            *(v256_u *)(((char *)((void *)v10)) + 664) = *(v256_u *)&local_268[136];
            *(v256_u *)(((char *)((void *)v10)) + 692) = v24;
            if ((void *)v23 != local_268) {
                v25 = *(uint32_u *)&local_268[212];
                *(uint32_u *)(((char *)((void *)v10)) + 740) = v25;
                if (v25 != 0) {
                    v26 = (int64_t)v25 << 2;
                    v27 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v10)) + v27 + 724) = *(uint32_u *)(local_298 + v27 + 244);
                        v27 = v27 + 4;
                    } while (v26 != v27);
                }
            }
            v28 = ((char *)((void *)v10)) + 744;
            if ((void *)v28 != local_190) {
                v29 = ((char *)((void *)v10)) + 752;
                v30 = *(uint16_u *)v29;
                v31 = *(uint16_u *)&local_190[8];
                if (v30 == v31 || *(uint16_u *)(((char *)((void *)v10)) + 754) == 0) {
                    v32 = v30;
                    v33 = v31;
                } else {
                    v34 = *(uint64_u *)v28;
                    if (v34 == 0) {
                        v32 = v30;
                        v33 = v31;
                    } else {
                        sub_144d9c130(v34);
                        v32 = *(uint16_u *)v29;
                        v33 = *(uint16_u *)&local_190[8];
                    }
                }
                if (v32 != v33) {
                    *(uint16_u *)v29 = v33;
                    *(uint16_u *)(((char *)((void *)v10)) + 754) = v33;
                    if (v33 == 0) {
                        *(uint64_u *)v28 = 0;
                        goto L_b34;
                    }
                    v35 = (void *)sub_144d9c140(4, (uint32_t)v33 << 2);
                    v36 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v37 = v_eq32x8(v36, v36);
                    v38 = (uint64_t)v33 + 0x3fffffffffffffff;
                    v39 = v38 & 0x3fffffffffffffff;
                    v40 = v39 - ((uint32_t)v38 & 7) + 8;
                    v41 = or256(v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v42 = 0;
                    v43 = 0;
                    do {
                        v44 = ((char *)(v35)) + v42;
                        v42 = v42 + 32;
                        v45 = v_shuffle64x4(zext256_64(v43), zext256_64(v43), 0, 0, 0, 0);
                        v46 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v44 + 24), (uint128_t)((uint64_t)v44 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v44 + 16), (uint128_t)((uint64_t)v44 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v44 + 8), (uint128_t)((uint64_t)v44 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)((uint64_t)v44 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v47 = xor256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v37);
                        v48 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v41)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v45, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v41)));
                        v49 = xor256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v37);
                        v50 = (((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47)));
                        v51 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v50, v50, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v35,   v43,   0,   trunc128_256(v51),   0,   extract128_256(v51, 128));
                        v43 = v43 + 8;
                    } while (v40 != v43);
                    *(ptr_u *)v28 = v35;
                    v33 = *(uint16_u *)v29;
                } else {
                    v35 = *(ptr_u *)v28;
                }
                if (v33 != 0) {
                    v52 = *(ptr_u *)local_190;
                    v53 = (uint32_t)v33 << 2;
                    v54 = 0;
                    do {
                        *(uint32_u *)(((char *)(v35)) + v54) = *(uint32_u *)(((char *)(v52)) + v54);
                        v54 = v54 + 4;
                    } while (v53 != v54);
                }
            }
        L_b34:
            v55 = *(v256_u *)&local_190[16];
            *(v256_u *)(((char *)((void *)v10)) + 784) = *(v256_u *)&local_190[40];
            *(v256_u *)(((char *)((void *)v10)) + 760) = v55;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v10)) + 816)), ((struct s_140008d40_0 *)(local_148)));
            memcpy(((char *)((void *)v10)) + 832, &local_138, 157);
            v56 = *(uint16_u *)v11;
            if (((uint8_t)~(uint32_t)v56 & 6) != 0) {
                *(uint16_u *)v11 = v56 | 6;
            }
            *(ptr_u *)local_278 = (void *)&g_1466746f0;
            *(uint8_t *)&local_278[9] = 0;
            *(uint8_t *)&local_278[8] = (uint8_t)(v16->f0x8_32 >> 25) & 1;
            *(uint8_t *)&local_278[10] = 1;
            v57 = (struct s_14467ba50_36 *)sub_144f81f90(v15->f0x128_32);
            if (v57 != NULL && (v57->f0x199b8_8 & 1) == 0) {
                *(uint8_t *)&local_278[9] = (v16->f0x8_32 & 0x14000000) == 0x4000000;
            }
            sub_145bf6240(v10, ((struct s_145bf6240_1 *)(local_278)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_148)));
            if (*(uint16_u *)&local_190[10] != 0) {
                v58 = *(uint64_u *)local_190;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
