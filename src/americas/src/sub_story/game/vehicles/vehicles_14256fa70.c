#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fa70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003f3f0.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_140063cd0.h"
#include "americas/src/sub_story/game/audio/audio_14006aed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c692e0.h"
#include "americas/src/sub_story/game/physics/physics_144fffce0.h"
#include "americas/src/sub_story/game/system/system_145560a20.h"

int8_t sub_14256fa70(struct s_14256fa70_0 *a1)
{
    void *v1, *v6, *v31;
    struct s_14256fa70_33 *v2;
    struct s_14256fa70_34 *v3, *v11;
    uint64_t v4, v7, v9, v10, v19, v20, v24, v27, v29, v40, v42, v44;
    uint32_t v5, v17, v18, v22, v23, v25, v26, v28, v35, v37, v38, v39, v41, v43;
    struct s_14256fa70_35 *v8, *v32;
    struct s_14256fa70_36 *v12, *v14;
    struct s_144fffce0_0 *v13;
    int64_t v15;
    struct s_14256fa70_37 *v16;
    struct s_14256fa70_38 *v21;
    bool v30, v45;
    uint8_t v33, v34;
    struct s_14256fa70_39 *v36;
    struct s_140063cd0_0 *v46;
    uint8_t local_70[16];
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[11];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_70[8] = a1;
    v2 = (struct s_14256fa70_33 *)a1->f0x18_64;
    v3 = *(ptr_u *)v1;
    local_60 = (uint64_t)v2;
    *(uint64_u *)local_58 = 1;
    *(uint16_u *)&local_50[8] = 0;
    *(uint8_t *)&local_50[10] = 1;
    v4 = v3->f0xfe0_64;
    v3->f0xfe0_64 = (uint64_t)&local_60;
    if ((uint64_t)v2 + 280 != (uint64_t)local_58) {
        v5 = v2->f0x11c_32;
        if (v5 != 0) {
            v6 = (void *)v2 + 288;
            v7 = (uint64_t)v5 << 3;
            if (v5 != 1) {
                *(uint32_u *)local_58 = v5;
            }
            memcpy(local_50, v6, v7);
            *(uint32_u *)&local_58[4] = v5;
        }
    }
    v8 = (struct s_14256fa70_35 *)v2->f0x100_64;
    if (v8 == NULL) {
        ((fn_t)v2->f0xb0_64)(((uint64_t)v2 + 47) & 0xfffffffffffffff0);
    } else {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4072;
        *(ptr_u *)v9 = v8;
        v10 = v2->f0x108_64;
        if (v10 != 0) {
            v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v11->f0xa20_64 = v10;
            v11->f0xa28_16 = v2->f0x110_16;
        }
        v12 = (struct s_14256fa70_36 *)v8->f0x80_64;
        VCALL(v12, 4)(v12, v8, 0);
        ((fn_t)v2->f0xb0_64)(((uint64_t)v2 + 47) & 0xfffffffffffffff0);
        v13 = (struct s_144fffce0_0 *)v2->f0x108_64;
        if (v13 != NULL) {
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2592) = 0;
            sub_144fffce0(v13, v2->f0x110_16);
            v2->f0x108_64 = 0;
        }
        v14 = (struct s_14256fa70_36 *)v8->f0x80_64;
        VCALL(v14, 5)(v14, v8);
        *(uint64_u *)v9 = 0;
    }
    v3->f0xfe0_64 = v4;
    if ((int32_t)v2->f0xcc_32 >= 1) {
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v2->f0xd0_64 + (v15 << 3));
            v17 = atomic_add32((uint64_t)&v16->f0xa0_32, 0xffffffff);
            if (v17 != 1) goto continue_b24;
            sub_140c692e0(v16);
            v18 = atomic_add32((uint64_t)&v16->f0xa4_32, 0xffffffff);
            if (v18 != 1) goto continue_b24;
            v19 = v16->f0x90_64;
            if (v19 != 0) {
                ((fn_t)v19)(((uint64_t)v16 + 95) & 0xfffffffffffffff0);
            }
            v20 = v16->f0x40_64;
            if (v20 != 0) {
                ((fn_t)v20)(((uint64_t)v16 + 15) & 0xfffffffffffffff0);
            }
            v21 = *(ptr_u *)&g_1498f14e8;
            v22 = ((uint64_t)v16 - v21->f0x0_64) / v21->f0x8_32;
            v23 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
            v24 = v21->f0x20_64;
            v25 = v23 < 0xfffe0000 ? v23 + 0x20000 : (v22 & 0x1ffff) | 0x20000;
            v26 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
            v27 = v25 & 0x1ffff;
            v28 = v25 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v21->f0x28_64 + (v27 << 2)) = ((uint32_t)v24 & 0x1ffff) | v28;
                v29 = atomic_cas64((uint64_t)&v21->f0x20_64, v24, ((v24 & 0xffffffff00000000) + 0x100000000) | v27);
                v30 = v24 == v29;
                if (v24 != v29) {
                    v24 = v30 ? v24 : v29;
                } else {
                    break;
                }
            }
            if (v21->f0x18_64 != 0) {
                sub_140189080(v21, v16);
            }
        continue_b24:
            v15 = v15 + 1;
        } while (v15 < (int32_t)v2->f0xcc_32);
    }
    v31 = *(ptr_u *)&local_70[8];
    v2->f0xcc_32 = 0;
    *(uint64_u *)local_70 = 0;
    v32 = (struct s_14256fa70_35 *)v2->f0x100_64;
    v33 = *(uint8_t *)(v31 + 12);
    v34 = *(uint8_t *)(v31 + 11);
    if (v32 != NULL) {
        v2->f0x100_64 = 0;
        sub_14006aed0(v32->f0x80_64, v32, local_70, v33, v34);
    }
    v35 = atomic_add32((uint64_t)&v2->f0x12c_32, 0xffffffff);
    if (v35 == 1) {
        sub_145560a20(v2);
        v36 = *(ptr_u *)&g_14764a8f0;
        v37 = ((uint64_t)v2 - v36->f0x0_64) / v36->f0x8_32;
        v38 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
        v39 = v38 < 0xfffe0000 ? v38 + 0x20000 : (v37 & 0x1ffff) | 0x20000;
        v40 = v36->f0x20_64;
        v41 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
        v42 = v39 & 0x1ffff;
        v43 = v39 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v36->f0x28_64 + (v42 << 2)) = ((uint32_t)v40 & 0x1ffff) | v43;
            v44 = atomic_cas64((uint64_t)&v36->f0x20_64, v40, ((v40 & 0xffffffff00000000) + 0x100000000) | v42);
            v45 = v40 == v44;
            if (v40 != v44) {
                v40 = v45 ? v40 : v44;
            } else {
                break;
            }
        }
        if (v36->f0x18_64 != 0) {
            sub_140189080(v36, v2);
        }
    }
    v46 = *(ptr_u *)local_70;
    if (v46 != NULL) {
        sub_140063cd0(v46, v33, v34, 0);
    }
    return 1;
}
