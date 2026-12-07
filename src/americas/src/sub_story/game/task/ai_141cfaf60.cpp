#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cfaf60.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414f2ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414f2f30.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

uint64_t class_1465cf990::vf11()
{
    struct s_144db7a60_0 *v1;
    struct s_141cfaf60_32 *v2;
    struct s_141cfaf60_33 *v3;
    uint64_t v4, v5, v8, v12, v14;
    uint32_t v6, v10, v17, v19, v20;
    struct s_141cfaf60_35 *v7, *v9, *v16;
    void *v11;
    uint8_t v13;
    struct s_141cfaf60_36 *v15;
    struct s_141cfaf60_37 *v18;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_141cfaf60_32 *)sub_140de5e80(v1, this->f0x98_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_141cfaf60_33 *)sub_1414f2ef0(v1);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = ((uint64_t)(sub_144db7a60(v1)));
    v5 = sub_1414f2f30(((void *)(v3->f0x20_64)), v3->f0x28_16, v4);
    if ((uint32_t)v5 > 7) {
        return v5;
    }
    v6 = *(uint32_u *)(this->f0xe0_64 + 84);
    v7 = (struct s_141cfaf60_35 *)sub_140504440(((void *)(this->f0x30_64)), this->f0x38_32, v6);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = VCALL(v7, 1)(v7, 0x62a60362, v6);
    v9 = (uint8_t)v8 != 0 ? v7 : NULL;
    this->f0x60_64 = (uint64_t)v9;
    if (v9 != NULL) {
        v10 = v9->f0x1c_32;
        if (v10 != 0) {
            v11 = (void *)v9->f0x20_64;
            v12 = (uint64_t)v10 << 3;
            v13 = rol8(254, (uint8_t)v5 & 0x1f);
            v14 = 0;
            do {
                v15 = ((struct s_14000e2a0_37 *)(*(ptr_u *)(((char *)(v11)) + v14)));
                if (v15 != NULL) {
                    v15->f0x14_8 = v15->f0x14_8 & v13;
                }
                v14 = v14 + 8;
            } while (v12 != v14);
            v16 = (struct s_141cfaf60_35 *)this->f0x60_64;
            v2->f0x550_8 = 1;
            this->f0xe8_32 = 1;
            v2->f0x551_8 = 1;
            if (v16 == NULL) {
                v17 = 0;
            } else {
                v17 = v16->f0x1c_32;
            }
            v18 = (struct s_141cfaf60_37 *)this->f0x68_64;
            if (v18 != NULL) {
                v19 = v18->f0x1c_32;
            } else {
                v19 = 0;
            }
            v20 = v19 + v17;
            this->f0xec_32 = v20;
            v2->f0x534_32 = 0;
            v2->f0x538_32 = v20;
            return v20;
        }
        v8 = v10;
    }
    v2->f0x551_8 = 0;
    this->f0x74_8 = 1;
    return v8;
}
