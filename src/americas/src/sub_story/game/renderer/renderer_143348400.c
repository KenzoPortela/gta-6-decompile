#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143348400.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b7f50.h"
#include "americas/src/sub_story/game/camera/camera_141651150.h"
#include "americas/src/sub_story/game/audio/audio_143347050.h"
#include "americas/src/sub_story/game/audio/audio_145ec0b10.h"

__regs_t sub_143348400(struct s_143348400_0 *a1, uint32_t a2)
{
    uint64_t v1, v22;
    void *v2, *v11, *v15, *v18, *v24, *v26, *v31, *v34;
    struct s_143348400_32 *v3;
    uint128_t v4, v12, v16, v28, v32;
    uint32_t v5, v6, v7, v8, v9, v10, v13, v14, v17, v19, v20, v21, v25, v27, v29, v30, v33, v35, v36,
        v37, v38;
    bool v23;

    v1 = sub_1433472a0();
    v2 = (void *)a1->f0x18_64;
    v3 = (struct s_143348400_32 *)((int32_t (*)(FD_ANYARGS))sub_145ec0b10)(a1->f0x10_32, v2, (uint32_t)v1,   &v4);
    if ((uint32_t)(uint64_t)v3 == -1) {
        return __regs(  (uint64_t)v3,   v4);
    }
    v5 = a1->f0x0_32;
    if (v5 == 0) {
        return __regs(  (uint64_t)v3,   v4);
    }
    v6 = v5 - 1;
    v7 = *(uint32_u *)(v2 + (uint64_t)((uint32_t)(uint64_t)v3 >> 4) * 144 + ((uint64_t)((uint32_t)(uint64_t)v3 & 0xf) << 3) + 20);
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (void *)a1->f0x8_64;
    v12 = (uint8_t)v10 & 0x7f;
    v4 = v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v13 = v10 >> 7;
    for (;;) {
        v14 = v13 & v6;
        v15 = v11 + (uint64_t)v14 * 1552;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v4));
        if (v17 != 0) {
            v18 = v15 + 16;
            v19 = (uint16_t)v17;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v18 + v20 * 96) != v7) goto continue_1433484c4;
                v21 = (v14 << 4) | v20;
                v22 = (v20 & 0xf) * 96 + ((uint64_t)v11 + (uint64_t)(v21 >> 4) * 1552);
                v23 = v21 == -1;
                v24 = (void *)(v23 ? 0 : (v23 ? 0 : v22 + 16) + 8);
                if (v23) {
                    return __regs(  v21,   v4);
                }
                v3 = *(ptr_u *)(v22 + 72);
                if (v3 == NULL) {
                    return __regs(  (uint64_t)v3,   v4);
                }
                v25 = v3->f0x20_32;
                if (v25 == 0) {
                    if (v3->f0x4_32 != a2) {
                        return __regs(  (uint64_t)v3,   v4);
                    }
                    return __tailcall(sub_1416511d0(v24, a2));
                }
                v26 = (void *)v3->f0x28_64;
                v27 = v25 - 1;
                v28 = (uint8_t)a2 & 0x7f;
                v4 = v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v29 = a2 >> 7;
                for (;;) {
                    v30 = v29 & v27;
                    v31 = v26 + (uint64_t)v30 * 784;
                    v32 = *(uint128_t *)v31;
                    v33 = movemask8x16(v_eq8x16(v32, v4));
                    if (v33 != 0) {
                        v34 = v31 + 16;
                        v35 = (uint16_t)v33;
                        do {
                            v36 = ctz32(v35);
                            if (*(uint32_u *)(v34 + v36 * 48) == a2) {
                                if ((v36 | (v30 << 4)) != -1) {
                                    return __tailcall(sub_1416511d0(v24, a2));
                                }
                                if (v3->f0x4_32 != a2) {
                                    return __regs(  (uint64_t)v3,   v4);
                                }
                                return __tailcall(sub_1416511d0(v24, a2));
                            }
                            v37 = (v35 - 1) & v35;
                            v35 = v37;
                        } while (v35 != 0);
                    }
                    if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                    v29 = v30 + 1;
                }
                if (v3->f0x4_32 != a2) {
                    return __regs(  (uint64_t)v3,   v4);
                }
                return __tailcall(sub_1416511d0(v24, a2));
            continue_1433484c4:
                v38 = (v19 - 1) & v19;
                v19 = v38;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
            v3 = (struct s_143348400_32 *)(uint64_t)v14;
            break;
        }
        v13 = v14 + 1;
    }
    return __regs(  (uint64_t)v3,   v4);
}
