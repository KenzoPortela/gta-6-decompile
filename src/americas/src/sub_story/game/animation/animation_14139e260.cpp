#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14139e260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"
#include "americas/src/sub_story/game/animation/animation_1411029d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/animation/animation_145756190.h"

int32_t class_14665f830::vf32(uint32_t a2, struct s_140003340_34 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v2, v4, v10, v11;
    struct s_14139e260_32 *v3;
    struct s_14139e260_33 *v5;
    uint64_t v6, v12, v14, v16, v18;
    uint8_t v7;
    struct s_14139e260_34 *v8;
    bool v9;
    struct s_14139e260_35 *v13;
    int32_t v15, v17;
    uint64_t local_50;
    uint64_t local_48;

    v1 = this->f0xd0_32 & 0x1fc0000;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0x140000) {
        return v2;
    }
    v3 = (struct s_14139e260_32 *)this->f0x10_64;
    local_50 = (uint64_t)a3;
    local_48 = (uint64_t)a4;
    v4 = v3->f0x9c_32;
    v5 = (struct s_14139e260_33 *)sub_144fdf400(v4);
    if (v5 == NULL) {
        return v2;
    }
    v6 = v5->f0xbd0_64;
    v7 = v5->f0xbe5_8;
    v8 = (struct s_14139e260_34 *)sub_1411029d0(v6, v7);
    if (v8 == NULL) {
        return v2;
    }
    v9 = a3 == NULL;
    if (v9) {
        v10 = 0;
    } else {
        v10 = a3->f0x10_32;
    }
    v11 = v8->f0xd0_32 << 21;
    if (v11 != 0x32400000) {
        if (v10 != 45 || v11 != 0x9800000 || v1 != 0x100000) {
            return v2;
        }
        if ((uint8_t)sub_140d14120(v3) == 0) {
            return v2;
        }
    } else {
        if (v10 == 383 || v10 == 72 || v10 == 125) {
            return v2;
        }
        v12 = sub_14139e420(v6, v7);
        if (a2 == 1 || v12 != 0) {
            sub_145756190(v5);
            return v2;
        }
        v13 = (struct s_14139e260_35 *)sub_144da10f0(v4);
        v14 = v13->f0x3c0_64;
        if (((uint8_t)v14 & 4) != 0) {
            v15 = v13->f0x3b8_32;
            if (v15 >= 1) {
                v16 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v13)) + (v16 << 2) + 850) << 16 == 0x820000) {
                        return v2;
                    }
                    v16 = v16 + 1;
                } while ((uint64_t)v15 != v16);
            }
        }
        if ((v14 >> 50) & 1) {
            v17 = v13->f0x3b8_32;
            if (v17 >= 1) {
                v18 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v13)) + (v18 << 2) + 850) << 16 == 0x720000) {
                        return v2;
                    }
                    v18 = v18 + 1;
                } while ((uint64_t)v17 != v18);
            }
        }
        if (!v9) {
            *(uint32_u *)a4 = 1;
        }
    }
    return 0;
}

uint64_t sub_14139e420(uint64_t a1, uint8_t a2)
{
    return (a2 & 1) != 0 ? a1 : 0;
}
