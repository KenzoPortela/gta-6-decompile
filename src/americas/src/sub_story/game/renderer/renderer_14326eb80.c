#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14326eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140037b90.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde4f0.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/system/system_145565e70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14326eb80(void *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t ymm3h;
    uint64_t v1, v2, v4, v10, v14, v20, v23, v26, v27, v33, v34, v35, v36, v38;
    uint32_t v3, v8, v9, v11, v12, v13, v15, v17, v18, v19, v21, v22, v24, v25, v28, v30, v31;
    struct s_14326eb80_32 *v5;
    struct s_14326eb80_33 *v6;
    struct s_14326eb80_34 *v7;
    void *v16;
    bool v29;
    v256_t v32, v37, v39;
    uint128_t v40, v41;
    uint8_t local_58[16];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (uint64_t)a2 << 3;
    v2 = (v1 + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(ptr_u *)&local_58[8] = (void *)local_58 - v2;
    if (a2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v3 = 0;
        do {
            v5 = *(ptr_u *)(a1 + v4);
            v6 = (struct s_14326eb80_33 *)v5->f0x28_64;
            if (v6 != NULL && (v6->f0x12a_8 & 0x20) != 0) goto continue_b15;
            v7 = (struct s_14326eb80_34 *)v5->f0x20_64;
            v8 = v7->f0x5c_32 & 0x3fffff;
            v9 = v8 == 0x3fffff ? 0xffffffff : v8;
            v10 = *(uint64_u *)&g_1484208b0 + ((uint64_t)(v9 >> 5) << 2);
            v11 = *(uint32_u *)v10;
            v12 = v9 & 0x1f;
            *(uint32_u *)v10 = v11 | shl32(1, v12);
            if (lshr32(v11, v12) & 1) goto continue_b15;
            ((uint64_t (*)(FD_ANYARGS))sub_145565e70)(v7, &local_44, 255, 255);
            v13 = local_44;
            if ((~v13 & 0xfffffff) != 0) {
                v14 = sub_144d9ed20(v7->f0x83_8, v7->f0x84_8);
                v15 = v7->f0x78_32;
                if ((uint32_t)v14 == 1) {
                    v16 = *(ptr_u *)&g_148420a30;
                } else {
                    if ((uint32_t)v14 != 2) goto L_b11;
                    v16 = *(ptr_u *)&g_148420970;
                }
                v17 = v15 & 0x3fffff;
                v18 = v17 == 0x3fffff ? 0xffffffff : v17;
                if ((*(uint32_u *)(v16 + ((uint64_t)(v18 >> 5) << 2)) >> (v18 & 0x1f)) & 1) goto continue_b15;
            L_b11:
                if ((uint8_t)sub_144e51f40(v13) == 0) {
                    v19 = v5->f0xc8_32;
                    v20 = *(uint64_u *)&local_58[8] + ((uint64_t)v3 << 3);
                    *(uint32_u *)v20 = v13;
                    *(uint32_u *)(v20 + 4) = v19;
                    v3 = v3 + 1;
                } else {
                    sub_142677090(v7);
                }
            }
        continue_b15:
            v4 = v4 + 8;
        } while (v1 != v4);
    }
    v21 = *(uint32_u *)&g_148420894;
    v22 = *(uint32_u *)&g_148420890;
    v23 = *(uint64_u *)&local_58[8];
    v24 = v22 - v21;
    v25 = v24 >= v3 ? v3 : v24;
    if (v25 == 0) {
        return;
    }
    v26 = v25;
    v27 = v21;
    for (;;) {
        v28 = atomic_cas32((uint64_t)&g_148420894, (uint32_t)v27, (uint32_t)(v26 + v27));
        v29 = (uint32_t)v27 == v28;
        v27 = v29 ? v27 : (uint64_t)v28;
        if (v29) break;
        v30 = v22 - (uint32_t)v27;
        v31 = v30 >= v3 ? v3 : v30;
        if (v31 == 0) {
            return;
        }
        v26 = v31;
    }
    v32 = concat256_128(ymm3h, a4);
    v33 = (uint64_t)(uint32_t)v26 + 0x1fffffffffffffff;
    v34 = ((uint64_t)(uint32_t)v27 << 3) + *(uint64_u *)&g_148420898;
    v35 = v33 & 0x1fffffffffffffff;
    v36 = v35 - ((uint32_t)v33 & 3) + 4;
    v37 = or256(v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v38 = 0;
    do {
        v39 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37), v_eq32x8(v32, v32));
        __unknown("unlifted vpmaskmovq mem=read",   v38,   v23,   trunc128_256(v39),   extract128_256(v39, 128),   &v40,   &v41);
        __unknown("unlifted vpmaskmovq mem=rw",   v34,   v38,   trunc128_256(v39),   v41,   extract128_256(v39, 128),   v40);
        v38 = v38 + 4;
    } while (v36 != v38);
    return;
}
