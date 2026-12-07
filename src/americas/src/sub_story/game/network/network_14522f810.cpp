#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/camera/camera_14093cd00.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982e0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/network/network_14522fbd0.h"
#include "americas/src/sub_story/game/stats/stats_145ea6300.h"

int32_t class_1467149b0::vf8()
{
    uint64_t rdi;
    uint8_t v1, v20;
    uint64_t v2, v4, v13, v18, v22, v26, v28, v32, v34;
    uint32_t v3, v6, v7, v9, v15;
    struct s_14522f810_32 *v5;
    float v8, v25, v31;
    struct s_14522f810_33 *v10;
    int32_t v11;
    void *v12, *v17, *v21, *v24, *v30;
    struct s_14522f810_34 *v14;
    struct s_14522f810_35 *v16;
    uint128_t v19, v27, v29, v33, v35;
    bool v23;
    uint8_t local_48[16];

    v1 = this->f0x112_8;
    v2 = ((uint64_t)this & 0xffffffffffffff00) | v1;
    if ((v1 & 1) != 0) {
        v3 = this->f0xf0_32;
        rdi = (rdi & 0xffffffffffffff00) | 1;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return rdi;
        }
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return rdi;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            return rdi;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7 || v5->f0x0_64 == 0) {
            return rdi;
        }
    }
    if ((this->f0x20_8 & 1) == 0) {
        v8 = this->f0xfc_f32;
        if (v8 > 0.0f) {
            if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 >= f32_fma(v8, 1000.0f, (float)(int64_t)(uint64_t)this->f0x94_32) && (this->f0x28_8 & 0x40) != 0) {
                rdi = (rdi & 0xffffffffffffff00) | 1;
                return rdi;
            }
        }
    }
    if ((uint8_t)sub_144fc30b0(v2) != 0) {
        v9 = this->f0x10c_32;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v10 = ((struct s_1406d39f0_32 *)(*(ptr_u *)&g_14a951458));
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        v11 = v10->f0x28c_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        if (v11 < 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
            rdi = (uint64_t)&g_14ab7f9a0;
            rdi = (rdi & 0xffffffffffffff00) | 1;
            return rdi;
        }
        v12 = ((char *)((void *)v10)) + 8;
        v13 = 0;
        for (;;) {
            v14 = ((struct s_14111ffd0_33 *)(*(ptr_u *)(((char *)(v12)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v10)) + (v13 << 1) + 588) << 4) + 8)));
            if (v14 != NULL && (v14->f0x28_8 & 2) != 0 && v9 == v14->f0x10c_32) break;
            v13 = v13 + 1;
            if ((uint32_t)v11 == v13) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
                rdi = (uint64_t)&g_14ab7f9a0;
                rdi = (rdi & 0xffffffffffffff00) | 1;
                return rdi;
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        rdi = (uint64_t)&g_14ab7f9a0;
    }
    v15 = this->f0x124_32;
    if (v15 != 0) {
        v16 = (struct s_14522f810_35 *)sub_144f1f810(v15);
        if (v16 != NULL) {
            this->vt->vf153(this, local_48);
            v17 = (void *)v16->f0x18_64;
            rdi = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
            if (v17 == NULL) {
                return rdi;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 8))(v17, local_48)   == 0) {
                return rdi;
            }
        }
    }
    v18 = (uint64_t)this->vt->vf4;
    if (v18 != (uint64_t)sub_14522fbd0) {
        v19 = ((fn_t)v18)(this);
    } else {
        v19 = sub_14522fbd0(this);
    }
    v20 = this->f0x1c_32;
    if (f32_lessgreater(as_f32((uint32_t)v19), 0.0f) || f32_unordered(as_f32((uint32_t)v19), 0.0f)) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((v20 & 0x1f) != 0) {
            return rdi;
        }
        if ((this->f0x28_8 & 0x10) == 0) {
            v21 = (void *)(uint64_t)this->vt;
            v22 = *(uint64_u *)(((char *)(v21)) + 192);
            if (v22 == (uint64_t)sub_140004870) {
                rdi = 0;
                return rdi;
            }
            if (v22 != (uint64_t)sub_14503f490) {
                if (v22 != (uint64_t)sub_1400fbb70) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v22))(this)   != 0) {
                        rdi = 0;
                        return rdi;
                    }
                    v21 = (void *)(uint64_t)this->vt;
                } else if ((uint8_t)sub_1400fbb70((struct class_14626b050 *)this) != 0) {
                    rdi = 0;
                    return rdi;
                }
            }
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v21)) + 200)))()   != 0) {
                rdi = 0;
                return rdi;
            }
        }
        if ((uint8_t)sub_144f982e0(this->f0x30_32) != 0) {
            rdi = 0;
            return rdi;
        }
        if ((this->f0x20_8 & 1) != 0) {
            v23 = (this->f0x1c_8 & 0x1f) == 0;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)!v23;
            return rdi;
        }
        v24 = (void *)(uint64_t)this->vt;
        v25 = this->f0x14_f32;
        v26 = *(uint64_u *)(((char *)(v24)) + 40);
        if (v26 != (uint64_t)sub_145ea6300) {
            v27 = ((fn_t)v26)(this);
        } else {
            v28 = *(uint64_u *)(((char *)(v24)) + 32);
            if (v28 == (uint64_t)sub_14522fbd0) {
                v29 = sub_14522fbd0(this);
            } else if (v28 == (uint64_t)sub_144e59bb0) {
                v29 = 0;
            } else if (v28 != (uint64_t)sub_14093cd00) {
                v29 = ((fn_t)v28)(this);
            } else {
                v29 = 0x3f800000;
            }
            v27 = insert128(v29, as_u32(as_f32((uint32_t)v29) + this->f0x2c_f32), 0, 32);
        }
        if (v25 > as_f32((uint32_t)v27)) {
            return rdi;
        }
        if (!(this->f0x18_f32 >= 0.0f)) {
            v23 = (this->f0x1c_8 & 0x1f) == 0;
            rdi = (rdi & 0xffffffffffffff00) | (uint8_t)!v23;
            return rdi;
        }
        v30 = (void *)(uint64_t)this->vt;
        v31 = this->f0x14_f32;
        v32 = *(uint64_u *)(((char *)(v30)) + 40);
        if (v32 != (uint64_t)sub_145ea6300) {
            v33 = ((fn_t)v32)(this);
        } else {
            v34 = *(uint64_u *)(((char *)(v30)) + 32);
            if (v34 == (uint64_t)sub_14522fbd0) {
                v35 = sub_14522fbd0(this);
            } else if (v34 == (uint64_t)sub_144e59bb0) {
                v35 = 0;
            } else if (v34 != (uint64_t)sub_14093cd00) {
                v35 = ((fn_t)v34)(this);
            } else {
                v35 = 0x3f800000;
            }
            v33 = insert128(v35, as_u32(as_f32((uint32_t)v35) + this->f0x2c_f32), 0, 32);
        }
        if (v31 >= as_f32((uint32_t)v33)) {
            return rdi;
        }
        v23 = (this->f0x1c_8 & 0x1f) == 0;
    } else {
        v23 = (v20 & 0x1f) == 0;
    }
    rdi = (rdi & 0xffffffffffffff00) | (uint8_t)!v23;
    return rdi;
}
