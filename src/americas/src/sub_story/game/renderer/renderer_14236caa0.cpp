#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14236caa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/system/system_1407637d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_141010140.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ee50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/peds/peds_145b72e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf5fe0.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0900.h"

void sub_14236caa0(struct s_14236caa0_0 *a1)
{
    uint32_t v1, v3, v12, v20, v59, v60, v61, v63, v65;
    struct s_14236caa0_32 *v2;
    struct s_1410a7b00_0 *v4;
    struct s_14236caa0_33 *v5;
    struct s_14236caa0_34 *v6;
    uint64_t v7, v8, v9, v10, v13, v27, v28, v35, v39, v40, v41, v43, v44, v54, v55, v62, v64, v66, v68;
    bool v11, v67;
    void *v14, *v15, *v16, *v24, *v29, *v30, *v36, *v45, *v53;
    uint16_t v17, v31, v32, v33, v34;
    uint8_t v18;
    struct s_14236caa0_35 *v19;
    v256_t v21, v22, v23, v25, v37, v38, v42, v46, v47, v48, v49, v50, v52, v56;
    int32_t v26;
    uint128_t v51;
    struct s_14236caa0_36 *v57;
    struct s_14236caa0_37 *v58;
    uint8_t local_2f8[76];
    uint32_t local_2ac;
    uint8_t local_2a8[216];
    uint8_t local_1d0[72];
    uint8_t local_188[16];
    uint32_t local_178;
    uint8_t local_d8[64];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14236caa0_32 *)sub_144f68b80(v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x5dcc_32 & 7) == 1) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    sub_140019da0(v2->f0xcc00_32, &local_2ac);
    v3 = *(uint32_u *)sub_140081740(v2, local_2ac);
    v4 = (struct s_1410a7b00_0 *)sub_1452fb8a0(v3, 0);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_1410a7b00(v4, 0) == 0) {
        return;
    }
    if ((uint8_t)sub_1410a7af0() == 0) {
        return;
    }
    v5 = (struct s_14236caa0_33 *)sub_14175ee50(v4, 0);
    if (v5 == NULL) {
        return;
    }
    if (sub_144fdf400(v5->f0x9c_32) == 0) {
        return;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
        v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
        v11 = v7 == v10;
        if (v7 == v10) {
            v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
            v13 = v6->f0x28_64 + v8;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            ((struct class_146673230 *)((struct class_146673230 *)v15))->ctor(a1, 0);
            v16 = ((char *)(v15)) + 352;
            v17 = *(uint16_u *)v16;
            if (((uint8_t)~(uint32_t)v17 & 0xe8) != 0) {
                *(uint16_u *)v16 = v17 | 0xe8;
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_2a8)));
            local_178 = 0xdb940dae;
            v18 = a1->f0x30_8;
            v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v18 << 3))));
            v20 = (uint32_t)(((uint64_t)a1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_2a8[60] = (((uint32_t)v18 & 0x1f) << 17) | v20 | ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) << 5) & 0xffc00000);
            ((void (*)(FD_ANYARGS))sub_1415b4390)(&local_2a8[16], 0);
            sub_145ce0900(((struct s_141799f00_1 *)(local_2a8)), 0xffffffff);
            v21 = *(v256_u *)local_2a8;
            v22 = *(v256_u *)&local_2a8[32];
            v23 = *(v256_u *)&local_2a8[64];
            v24 = ((char *)(v15)) + 528;
            *(v256_u *)(((char *)(v15)) + 624) = *(v256_u *)&local_2a8[96];
            *(v256_u *)(((char *)(v15)) + 592) = v23;
            *(v256_u *)(((char *)(v15)) + 560) = v22;
            *(v256_u *)v24 = v21;
            *(uint8_t *)(((char *)(v15)) + 656) = *(uint8_t *)&local_2a8[128];
            *(uint32_u *)(((char *)(v15)) + 660) = *(uint32_u *)&local_2a8[132];
            v25 = *(v256_u *)&local_2a8[164];
            *(v256_u *)(((char *)(v15)) + 664) = *(v256_u *)&local_2a8[136];
            *(v256_u *)(((char *)(v15)) + 692) = v25;
            if ((void *)v24 != local_2a8) {
                v26 = *(uint32_u *)&local_2a8[212];
                *(uint32_u *)(((char *)(v15)) + 740) = v26;
                if (v26 != 0) {
                    v27 = (int64_t)v26 << 2;
                    v28 = 0;
                    do {
                        *(uint32_u *)(((char *)(v15)) + v28 + 724) = *(uint32_u *)(local_2f8 + v28 + 276);
                        v28 = v28 + 4;
                    } while (v27 != v28);
                }
            }
            v29 = ((char *)(v15)) + 744;
            if ((void *)v29 != local_1d0) {
                v30 = ((char *)(v15)) + 752;
                v31 = *(uint16_u *)v30;
                v32 = *(uint16_u *)&local_1d0[8];
                if (v31 == v32 || *(uint16_u *)(((char *)(v15)) + 754) == 0) {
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
                        v34 = *(uint16_u *)&local_1d0[8];
                    }
                }
                if (v33 != v34) {
                    *(uint16_u *)v30 = v34;
                    *(uint16_u *)(((char *)(v15)) + 754) = v34;
                    if (v34 == 0) {
                        *(uint64_u *)v29 = 0;
                        goto L_b37;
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
                    v53 = *(ptr_u *)local_1d0;
                    v54 = (uint32_t)v34 << 2;
                    v55 = 0;
                    do {
                        *(uint32_u *)(((char *)(v36)) + v55) = *(uint32_u *)(((char *)(v53)) + v55);
                        v55 = v55 + 4;
                    } while (v54 != v55);
                }
            }
        L_b37:
            v56 = *(v256_u *)&local_1d0[16];
            *(v256_u *)(((char *)(v15)) + 784) = *(v256_u *)&local_1d0[40];
            *(v256_u *)(((char *)(v15)) + 760) = v56;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v15)) + 816)), ((struct s_140008d40_0 *)(local_188)));
            memcpy(((char *)(v15)) + 832, &local_178, 157);
            v57 = (struct s_14236caa0_36 *)sub_140871a00();
            if (v57 != NULL) {
                sub_145ca3af0(((struct s_1403315c0_1 *)(local_d8)));
                ((struct class_146216120 *)((struct class_146216120 *)v57))->ctor(0, ((struct s_1400016d0_33 *)(v15)), 0, 405, ((uint64_t)(local_d8)), 0, 0, 0);
                v57->f0xfd_8 = 1;
                sub_141010140(v5->f0x9c_32, v57, 1, 0);
            } else {
                sub_145b72eb0(((struct class_146673230 *)(v15)));
                v58 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v59 = ((uint64_t)v15 - v58->f0x0_64) / v58->f0x8_32;
                v60 = (*(uint32_u *)(v58->f0x28_64 + ((uint64_t)v59 << 2)) & 0xfffe0000) | v59;
                v61 = v60 < 0xfffe0000 ? v60 + 0x20000 : (v59 & 0x1ffff) | 0x20000;
                v62 = v58->f0x20_64;
                v63 = atomic_add32((uint64_t)&v58->f0x10_32, 0xffffffff);
                v64 = v61 & 0x1ffff;
                v65 = v61 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v58->f0x28_64 + (v64 << 2)) = ((uint32_t)v62 & 0x1ffff) | v65;
                    v66 = atomic_cas64((uint64_t)&v58->f0x20_64, v62, (v62 & 0xffffffff00000000) + v64 + 0x100000000);
                    v67 = v62 == v66;
                    if (v62 != v66) {
                        v62 = v67 ? v62 : v66;
                    } else {
                        break;
                    }
                }
                if (v58->f0x18_64 != 0) {
                    sub_140189080(v58, v15);
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_188)));
            if (*(uint16_u *)&local_1d0[10] == 0) {
                return;
            }
            v68 = *(uint64_u *)local_1d0;
            if (v68 == 0) {
                return;
            }
            sub_144d9c130(v68);
            return;
        }
        v7 = v11 ? v7 : v10;
    }
    __trap("bp");
}
