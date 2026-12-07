#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145359430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"

uint64_t class_1466851e0::vf53(struct s_14012e780_1 *a2, uint32_t a3)
{
    struct s_145359430_32 *v1;
    uint64_t v2, v8;
    struct s_145359430_33 *v3;
    struct s_145359430_34 *v4, *v6;
    struct s_145359430_36 *v5;
    struct s_140661980_0 *v7;
    void *v9;
    uint8_t v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t local_58;
    uint8_t local_50[32];

    v1 = (struct s_145359430_32 *)sub_144dd0bd0(this->f0x110_32);
    v2 = ((uint64_t)(sub_145359720(((struct s_14023e560_33 *)(this->f0x8_64)), ((struct s_14023cbc0_0 *)(this->f0x48_64)), 0)));
    if (this->f0x315_8 == 1 && (this->f0x316_8 & 1) == 0) {
        this->vt->vf89(this, a2, a3);
        v2 = (uint32_t)v2;
    }
    if (a3 == 0) {
        if (v1 == NULL) {
            return v2;
        }
        v3 = (struct s_145359430_33 *)this->f0x8_64;
        v4 = (struct s_145359430_34 *)this->f0x48_64;
        if ((uint8_t)sub_145359720(((struct s_14023e560_33 *)(v3)), v4, 9) != 0) {
            *(ptr_u *)local_50 = &local_58;
            *(ptr_u *)&local_50[8] = (void *)sub_142e776f0;
            *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
            local_58 = (uint64_t)v1;
            *(ptr_u *)&local_50[24] = (void *)sub_140004380;
            sub_140242550(local_50);
            v3 = (struct s_145359430_33 *)this->f0x8_64;
            v4 = (struct s_145359430_34 *)this->f0x48_64;
        }
        if ((uint8_t)sub_145359720(((struct s_14023e560_33 *)(v3)), v4, 1) != 0) {
            v1->f0xe8_8 = v1->f0xe8_8 | 8;
        }
        if ((uint8_t)v2 != 0) {
            if ((uint8_t)sub_1406619b0(((struct s_14023dde0_0 *)(this))) == 0) {
                if ((uint8_t)sub_1450fcb50(((struct s_14023dde0_0 *)(this))) == 0 || a2->f0x50_8 == 0) {
                    sub_14531dd40(v1, 1, 0, 0);
                }
                if ((uint8_t)sub_1450fcb50(((struct s_14023dde0_0 *)(this))) == 0 && v1->f0x30_8 == 3) {
                    v5 = (struct s_145359430_36 *)sub_1450f21c0(v1->f0x9c_32);
                    if (v5 != NULL) {
                        v5->f0x15_8 = v5->f0x15_8 | 4;
                    }
                }
            }
        }
        sub_140661db0(v1->f0x9c_32, *(uint8_t *)(this->f0x8_64 + 90));
        v6 = (struct s_145359430_34 *)this->f0x48_64;
        if ((uint8_t)sub_1450fe3e0(v6) == 0) {
            v7 = (struct s_140661980_0 *)sub_145228e20(((struct s_14023d040_32 *)(v6->f0x8_64)), v6->f0x48_32);
            if ((uint8_t)(uint64_t)v7 == 0) {
                return (uint64_t)v7;
            }
        }
        v7 = (struct s_140661980_0 *)sub_144d9fa40(v1->f0x9c_32);
        if (v7 == NULL) {
            return (uint64_t)v7;
        }
        v8 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
        v9 = ((char *)((void *)v7)) + v8;
        v10 = *(uint8_t *)(((char *)(v9)) + 24);
        if (v10 == 30) {
            v11 = *(uint8_t *)(((char *)(v9)) + 25);
            if (v11 != 30) {
                v12 = v11;
            } else {
                v13 = *(uint8_t *)(((char *)(v9)) + 26);
                if (v13 != 30) {
                    v12 = v13;
                } else {
                    v14 = *(uint8_t *)(((char *)(v9)) + 27);
                    if (v14 != 30) {
                        v12 = v14;
                    } else {
                        v15 = *(uint8_t *)(((char *)(v9)) + 28);
                        if (v15 != 30) {
                            v12 = v15;
                        } else {
                            v16 = *(uint8_t *)(((char *)(v9)) + 29);
                            if (v16 == 30) {
                                return (uint64_t)v7;
                            }
                            v12 = v16;
                        }
                    }
                }
            }
        } else {
            v12 = v10;
        }
        v7 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)((void *)v7)) + ((uint64_t)v12 << 3) + 160)));
        if (v7 != NULL) {
            *(uint8_t *)(((char *)((void *)v7)) + 227) = *(uint8_t *)(((char *)((void *)v7)) + 227) | 0x20;
        }
    } else {
        v17 = (uint8_t)v2 & (a3 == 5) & (v1 != NULL);
        v7 = (struct s_140661980_0 *)((v2 & 0xffffffffffffff00) | v17);
        if (v17 == 1) {
            v7 = (struct s_140661980_0 *)sub_1403ddb40(v1->f0x9c_32);
            if (v7 != NULL) {
                sub_140661980(v7, 4, 1);
                sub_140661980(v7, 1, 1);
                return sub_140661980(v7, 6, 1);
            }
        } else if (a3 == 8) {
            v18 = this->f0x315_8;
            v7 = (struct s_140661980_0 *)((v2 & 0xffffffffffffff00) | v18);
            this->f0x398_8 = this->f0x399_8;
            this->f0x399_8 = 0;
            if (v18 == 1) {
                this->f0x316_8 = 1;
            }
            this->f0x315_8 = 0;
        }
    }
    return (uint64_t)v7;
}
