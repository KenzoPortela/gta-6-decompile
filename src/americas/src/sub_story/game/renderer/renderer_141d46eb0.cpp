#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d46eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/stats/stats_14034fa40.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c7fc30.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/animation/animation_1417eb120.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/network/network_142f38da0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"
#include "americas/src/sub_story/game/task/ai_145728fe0.h"
#include "americas/src/sub_story/game/audio/audio_145d21df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0310.h"

void class_146398d60::vf32(struct s_141d46eb0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_141d46eb0_32 *v2;
    void *v5, *v6, *v7, *v17;
    struct s_141d46eb0_33 *v8;
    uint128_t v9, v11, v12, v13;
    float v10;
    struct s_141d46eb0_34 *v14;
    struct s_141d46eb0_35 *v15;
    struct s_14034fa30_0 *v16;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0x58_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                    v7 = ((char *)(v6)) + 156;
                    v8 = (struct s_141d46eb0_33 *)sub_144fdf400(*(uint32_u *)v7);
                    if (v8 == NULL) {
                        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v6)), *(uint16_u *)(((char *)(v6)) + 192), 0x2001a, 1, 1, 1, 1, 5);
                    } else if ((uint8_t)sub_1451d0330(v8->f0x8_64, (uint8_t)v8->f0x10_32) == 0) {
                        sub_145728fe0(this, ((struct s_140001440_32 *)(v6)));
                    } else {
                        a2->f0xa7_8 = a2->f0xa7_8 | 2;
                    }
                    if ((this->f0x2c23_8 & 0x40) == 0) {
                        sub_145d21df0(this->f0x2a78_32, this->f0x2b50_32, local_78);
                        v9 = *(uint128_t *)local_78;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v9, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                            this->f0x2c23_8 = this->f0x2c23_8 | 0x40;
                        } else {
                            local_68 = *(uint128_t *)(((char *)(v6)) + 112);
                            sub_144dc3790(&local_68, &local_58);
                            v10 = *(float_u *)&g_147ed5fc8;
                            v11 = v_fsub32x4(local_58, v9);
                            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                            if (v10 * v10 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) {
                                this->f0x2c23_8 = this->f0x2c23_8 | 0x40;
                            }
                        }
                    }
                    if (this->f0x2b50_32 != 0) {
                        v14 = (struct s_141d46eb0_34 *)sub_140c7ff90(*(uint32_u *)v7);
                        if (v14 == NULL) {
                            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v6)), *(uint16_u *)(((char *)(v6)) + 192), 53, 1, 1, 1, 1, 5);
                            v14 = (struct s_141d46eb0_34 *)sub_140c7ff90(*(uint32_u *)v7);
                            if (v14 == NULL) goto L_b14;
                        }
                        sub_140019da0(v14->f0x14_32, local_78);
                        if (*(uint32_u *)local_78 == 0) {
                            sub_1417eb120(v14, this->f0x2b50_32);
                        }
                    }
                L_b14:
                    if ((*(uint32_u *)(((char *)(v6)) + 232) & 0x380000) != 0x180000) {
                        v15 = (struct s_141d46eb0_35 *)sub_14034fa40(((void *)(this->f0x2ab8_64)), a2->f0x84_32, a2->f0x40_32);
                        if (v15 != NULL) {
                            v16 = (struct s_14034fa30_0 *)v15->f0x20_64;
                            if ((uint8_t)sub_145ed0310(((struct s_140003c30_33 *)(v16))) != 0) {
                                sub_14034fa30(v16, &local_7c);
                                sub_142f38da0(((struct s_140001440_32 *)(v6)), local_7c);
                            }
                        }
                    }
                }
            }
        }
    }
    a2->f0xa7_8 = a2->f0xa7_8 | 0x10;
    v17 = (void *)this->f0x2ab8_64;
    if (v17 != NULL) {
        sub_142f2bd20(v17, a2->f0x40_32, a2->f0x84_32);
    }
    return;
}
