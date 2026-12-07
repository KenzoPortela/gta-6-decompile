#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/EntityInteractionCamera.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/camera/camera_1417416c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f8f140.h"
#include "americas/src/sub_story/game/camera/camera_142faf8a0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void class_1463b4f30::vf26(struct s_142f8f340_1 *a2)
{
    struct s_142f8f340_32 *v1;
    uint64_t v2, v18, v19, v22, v23, v24;
    uint32_t v3, v5, v7, v9, v10, v13, v15, v16, v17, v27;
    struct s_142f8f340_33 *v4;
    void *v6, *v11, *v14, *v20;
    uint128_t v8, v12;
    float v21;
    struct s_142f8f340_34 *v25;
    struct s_142f8f340_35 *v26;
    uint8_t local_f8[20];
    uint8_t local_d8[120];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142f8f340_32 *)a2->f0x200_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x28_8 & 0x20) != 0 && (this->f0x10_8 & 8) != 0) {
        v2 = this->f0x2298_64;
        if (v2 != 0) {
            if (v2 == this->f0x2290_64) {
                return;
            }
        }
    }
    v3 = v1->f0x10_32;
    if (v3 != 0) {
        v4 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v5 = v4->f0x20_32;
        if (v5 != 0) {
            v6 = (void *)v4->f0x28_64;
            v7 = v5 - 1;
            v8 = (uint8_t)v3 & 0x7f;
            v9 = v3 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != v3) goto continue_142f8f3fd;
                        v17 = (v10 << 4) | v16;
                        if (v17 == -1) goto break_b24;
                        v18 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v6)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 20)), ((char *)((void *)v1)) + 20)));
                        if (v18 == 0) goto break_b24;
                        v19 = this->f0x27e0_64;
                        if (v19 != 0) {
                            sub_144165520(((struct class_1465add40 *)(sub_144e74840())), v19);
                            this->f0x27e0_64 = 0;
                        }
                        v20 = ((char *)((void *)this)) + 0x27f0;
                        if ((uint8_t)this->sub_142fb6490(((struct s_1402da0c0_46 *)(v20)), ((struct s_142fb6490_2 *)(v1))) == 0) goto break_b24;
                        sub_142faf8a0(local_d8, ((struct s_140380920_0 *)(v20)), v1);
                        v21 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a958358 * 0.001f;
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v22);
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "EntityInteractionCamera",   &v23);
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v24);
                        *(uint64_u *)local_f8 = 0;
                        *(uint32_u *)&local_f8[8] = v23;
                        *(uint32_u *)&local_f8[12] = v22;
                        *(uint32_u *)&local_f8[16] = 0x3f800000;
                        *(uint32_u *)&local_d8[64] = 0;
                        *(float_u *)&local_d8[68] = v21;
                        *(float_u *)&local_d8[72] = v21;
                        *(uint64_u *)&local_d8[96] = 0;
                        *(uint64_u *)&local_d8[76] = 0;
                        *(uint64_u *)&local_d8[81] = 0;
                        *(uint32_u *)&local_d8[104] = v24;
                        *(uint64_u *)&local_d8[112] = v18;
                        sub_1441662c0(((struct s_140096f50_158 *)(sub_144e74840())), ((struct s_1441662c0_1 *)(local_f8)), ((char *)((void *)this)) + 0x27e0);
                        v25 = (struct s_142f8f340_34 *)sub_144e74840();
                        v26 = (struct s_142f8f340_35 *)sub_1441656b0(((void *)(v25->f0x278_64)), v25->f0x280_32, this->f0x27e0_64);
                        if (v26 != NULL) {
                            v26->f0x4a1_8 = 1;
                        }
                        goto break_b24;
                    continue_142f8f3fd:
                        v27 = (v15 - 1) & v15;
                        v15 = v27;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        }
    }
break_b24:
    if ((v1->f0x28_8 & 4) != 0) {
        this->f0x1c_8 = this->f0x1c_8 | 2;
        *(uint8_t *)local_f8 = 0;
        this->vt->vf27(this, local_f8);
    }
    return;
}
