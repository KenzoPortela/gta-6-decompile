#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451a5830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/renderer/renderer_140d11730.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/peds/peds_141feec10.h"
#include "americas/src/sub_story/game/peds/peds_1420ed000.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"

int8_t class_1466025d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1451a5830_32 *v1;
    struct s_1451a5830_33 *v2;
    uint64_t v3, v7, v9, v16, v18, v22;
    struct s_1451a5830_34 *v4;
    uint8_t v5, v6, v8, v11, v13, v15, v17, v19, v21;
    struct s_1451a5830_36 *v10;
    struct s_1451a5830_35 *v12, *v14;
    struct s_1453d8250_0 *v20;
    uint32_t v23;
    uint64_t local_38;

    v1 = (struct s_1451a5830_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451a5a90(v1) == 0) {
        v2 = (struct s_1451a5830_33 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 == NULL || (v2->f0x11_8 & 8) == 0) {
            return 0;
        }
        v1 = (struct s_1451a5830_32 *)v2->f0x8e8_64;
        if (v1 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1451a5a90(v1) == 0) {
            return 0;
        }
    }
    v3 = sub_14105cf50(v1, &local_38, 5);
    if ((uint32_t)v3 < this->f0x14_32) {
        return 0;
    }
    v4 = (struct s_1451a5830_34 *)local_38;
    v5 = v4 != NULL;
    v6 = v5 & this->f0x19_8;
    if (v6 != 1) {
        v7 = (v3 & 0xffffffffffffff00) | v6;
    } else {
        v7 = sub_144ead9e0(*(uint32_u *)(v4->f0x20_64 + 612));
        if ((uint8_t)v7 == 0) {
            return 0;
        }
    }
    v8 = v5 & this->f0x1a_8;
    if (v8 != 1) {
        v9 = (v7 & 0xffffffffffffff00) | v8;
    } else {
        v9 = sub_144e72530(v4->f0x9c_32);
        if ((uint8_t)v9 == 0) {
            return 0;
        }
    }
    if (this->f0x1b_8 == 1) {
        if (v4 == NULL) {
            return 0;
        }
        v10 = (struct s_1451a5830_36 *)sub_144ef6110(v4->f0x9c_32);
        if (v10 == NULL) {
            return 0;
        }
        v9 = ((uint64_t)(sub_144f81f90(v10->f0x128_32)));
        if (v9 == 0) {
            return 0;
        }
    }
    v11 = v5 & this->f0x1f_8;
    if (v11 != 1) {
        v12 = (struct s_1451a5830_35 *)((v9 & 0xffffffffffffff00) | v11);
    } else {
        v12 = (struct s_1451a5830_35 *)sub_144e59150(v4->f0x9c_32);
        if (v12 == NULL) {
            v12 = (struct s_1451a5830_35 *)v4->f0x20_64;
            if (v12 != NULL) {
                if ((v12->f0x294_8 & 4) == 0) {
                    return 0;
                }
            }
        } else if ((v12->f0x2b_8 & 8) == 0) {
            return 0;
        }
    }
    v13 = v5 & this->f0x20_8;
    if (v13 != 1) {
        v14 = (struct s_1451a5830_35 *)(((uint64_t)v12 & 0xffffffffffffff00) | v13);
    } else {
        v14 = (struct s_1451a5830_35 *)sub_144e59150(v4->f0x9c_32);
        if (v14 == NULL) {
            v14 = (struct s_1451a5830_35 *)v4->f0x20_64;
            if (v14 != NULL) {
                if ((v14->f0x294_8 & 4) != 0) {
                    return 0;
                }
            }
        } else if ((v14->f0x2b_8 & 8) != 0) {
            return 0;
        }
    }
    v15 = v5 & this->f0x18_8;
    if (v15 != 1) {
        v16 = ((uint64_t)v14 & 0xffffffffffffff00) | v15;
    } else {
        if ((uint8_t)sub_140d11730(v4, 0) != 0) {
            return 0;
        }
        v16 = sub_141feec10(v4->f0x9c_32);
        if ((uint8_t)v16 != 0) {
            return 0;
        }
    }
    v17 = v5 & this->f0x1c_8;
    if (v17 != 1) {
        v18 = (v16 & 0xffffffffffffff00) | v17;
    } else {
        v18 = sub_144ef6280(v4->f0x9c_32);
        if (v18 == 0) {
            return 0;
        }
        if ((*(uint8_t *)(v18 + 16) & 0x20) == 0 && (*(uint8_t *)(v18 + 156) & 0x20) == 0) {
            return 0;
        }
    }
    v19 = v5 & this->f0x1d_8;
    if (v19 != 1) {
        v20 = (struct s_1453d8250_0 *)((v18 & 0xffffffffffffff00) | v19);
    } else {
        v20 = (struct s_1453d8250_0 *)sub_144eda820(v4->f0x9c_32);
        if (v20 != NULL) {
            v20 = (struct s_1453d8250_0 *)sub_1453d8250(v20, 0, 1, 0);
            if ((uint8_t)(uint64_t)v20 == 0) {
                return 0;
            }
        }
    }
    v21 = v5 & this->f0x1e_8;
    if (v21 != 1) {
        v22 = ((uint64_t)v20 & 0xffffffffffffff00) | v21;
    } else {
        v23 = v4->f0x9c_32;
        if ((uint8_t)sub_144e23920(v23) == 0) {
            return 0;
        }
        v22 = sub_144e71090(v23);
        if ((uint8_t)v22 != 0) {
            return 0;
        }
    }
    return 1;
}
