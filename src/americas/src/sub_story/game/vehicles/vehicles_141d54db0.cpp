#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d54db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_140646e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140ac59d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fb10.h"
#include "americas/src/sub_story/game/audio/audio_141a44080.h"
#include "americas/src/sub_story/game/weapons/weapons_141cf35c0.h"
#include "americas/src/sub_story/game/camera/camera_142440f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14488e2f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/frontend/frontend_145809c90.h"

uint64_t class_14670b970::sub_141d54db0(struct class_1463cd830 *a2)
{
    uint32_t v1, v2, v23, v25, v27;
    bool v3, v24, v29, v33;
    struct s_141d54db0_32 *v4;
    void *v5, *v9, *v13, *v18;
    struct s_14488e2f0_0 *v6;
    struct s_142441850_1 *v7;
    struct s_141d54db0_33 *v8;
    uint128_t v10, v11, v12, v14, v15, v16, v17, v20;
    v256_t v19;
    uint64_t v21, v22;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = *(uint32_u *)&g_14ab45ca8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_141d54db0_32 *)sub_142441340(this->f0x9c_32);
            v5 = ((char *)((void *)this)) + 80;
            sub_145227d00(((struct s_1403805c0_0 *)(v5)), &local_50);
            sub_140cb5060(&local_78, a2, ((void *)(local_50)));
            if (v4 == NULL) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)))));
            }
            v6 = (struct s_14488e2f0_0 *)local_78;
            if (v6 == NULL) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)))));
            }
            sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_68);
            if (local_68 == 0) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)))));
            }
            local_68 = 0;
            sub_145227d00(((struct s_1403805c0_0 *)(v5)), &local_70);
            sub_14119fb10(((struct s_14119fa90_32 *)(local_70)), &local_68);
            v7 = (struct s_142441850_1 *)local_68;
            if (((v7 == NULL) | (v4->f0xc8_64 != 0)) == 0) {
                sub_142442500(v4, v7);
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(this->f0x8_64 + 64))) & 7) != 0) {
                sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_58);
                sub_1450fcf60(((struct s_14023cbc0_0 *)(a2)), &local_70, ((void *)(local_58)));
                v8 = (struct s_141d54db0_33 *)this->f0x8_64;
                v9 = *(ptr_u *)(local_70 + 8);
                v10 = v8->f0x40_32;
                v11 = v8->f0x44_32;
                v12 = v8->f0x48_32;
                v13 = ((char *)((void *)v4)) + 208;
                v14 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 48), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 32), v_fmuladd32x4(*(uint128_t *)(((char *)(v9)) + 16), v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)(v9)) + 64))));
                v15 = v_fsub32x4(*(uint128_t *)v13, v14);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                if ((v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(uint128_t *)v13 = v14;
                }
            }
            if (this->f0xae_8 == 1 && *(uint8_t *)(this->f0x8_64 + 94) == 1) {
                sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), &local_60);
                sub_1450fcf60(((struct s_14023cbc0_0 *)(a2)), &local_70, ((void *)(local_60)));
                v18 = *(ptr_u *)(local_70 + 8);
                v19 = *(v256_u *)(((char *)(v18)) + 16);
                *(v256_u *)(((char *)((void *)v4)) + 48) = *(v256_u *)(((char *)(v18)) + 48);
                *(v256_u *)(((char *)((void *)v4)) + 16) = v19;
                this->f0xae_8 = 0;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_14ab56438)));
            if ((a2->f0x496_8 & 0x40) != 0) {
                ((void (*)(FD_ANYARGS))sub_140646f60)(a2,   &v20);
            } else {
                v20 = sub_140a22eb0(((struct class_146707380 *)(this)));
            }
            sub_14488e2f0(v6, this, v20);
            sub_145809c90(((struct s_141a30910_0 *)(v4)));
            this->f0x98_32 = 3;
            if (this->f0xaf_8 == 0 && *(uint8_t *)(this->f0x8_64 + 88) == 1) {
                v21 = *(uint64_u *)&g_14ab73228 + 428;
                *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
                this->f0xaf_8 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56438)));
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(&g_14ab45ca8)))));
        }
        v22 = v1;
        v23 = atomic_cas32((uint64_t)&g_14ab45ca8, v1, v1 + 0x10000);
        v24 = v1 == v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_14ab45cb8 >> 7) & 0xffffff;
        if (v25 != 0) {
            v26 = *(uint64_u *)&g_14ab45cb8;
            v27 = v25;
            for (;;) {
                if (v26 < 4294967296) {
                    pause();
                    v26 = *(uint64_u *)&g_14ab45cb8;
                } else {
                    v28 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
                    v29 = v26 == v28;
                    v30 = v29 ? v26 : v28;
                    if (v26 == v30) goto L_b17;
                    v26 = v30;
                }
                if (v27 == 1) break;
                v27 = v27 - 1;
            }
        }
        v31 = *(uint64_u *)&g_14ab45cb8;
        do {
            local_78 = v31;
            for (; v31 <= 4294967295; v31 = local_78) {
                if ((uint8_t)sub_140006180(&g_14ab45cb8, 1, &local_78) != 0) goto L_b17;
            }
            v32 = atomic_cas64((uint64_t)&g_14ab45cb8, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
            v33 = v31 == v32;
            v31 = v33 ? v31 : v32;
        } while (local_78 != (uint64_t)v31);
    L_b17:
        v1 = v22;
    }
}
