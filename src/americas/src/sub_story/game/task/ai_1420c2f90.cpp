#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420c2f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145304d90.h"

uint64_t class_1465c7fa0::vf4()
{
    struct s_1420c2f90_32 *v1;
    struct s_1420c2f90_33 *v2;
    bool v3;
    uint8_t v4, v11;
    struct s_1420c2f90_34 *v5;
    uint32_t v6, v13;
    void *v7;
    uint64_t v8, v9, v12;
    struct s_1420c2f90_35 *v10;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    *(uint64_u *)&local_78[8] = 0;
    *(uint64_u *)local_78 = ((uint64_u)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_78[8])));
    v1 = (struct s_1420c2f90_32 *)this->f0x10_64;
    v2 = (struct s_1420c2f90_33 *)((void * (*)(FD_ANYARGS))sub_144db7a60)(v1, 80);
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v4 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_145304d90)(v2->f0x9c_32, 80, 0);
    }
    if (v1 != NULL) {
        v5 = (struct s_1420c2f90_34 *)v1->f0x20_64;
        do {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b9;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 == NULL) goto continue_b8;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x645ca269)   != 0) {
                    v11 = v4 | (v10->f0x20_32 != 0);
                    goto L_b18;
                }
            continue_b8:
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b9:
            v5 = (struct s_1420c2f90_34 *)v5->f0x28_64;
        } while (v5 != NULL);
    }
    v11 = v4;
L_b18:
    if (v11 != 0) {
        local_68 = *(uint128_u *)local_78;
        v12 = ((uint64_t)(sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_68)));
    } else {
        local_58 = *(uint128_u *)local_78;
        v12 = sub_140bdcb10(((void *)(this->f0x10_64)), &local_58);
    }
    if (!v3) {
        v12 = ((uint64_t)(sub_1450f21c0(v2->f0x9c_32)));
        if (v12 != 0) {
            v13 = *(uint32_u *)(v12 + 16);
            *(uint32_u *)(v12 + 16) = ((-(uint32_t)this->f0x31_8 ^ v13) & 0x40000) ^ ((v13 & 0xfffdffff) | (-(uint32_t)this->f0x30_8 & 0x20000));
            this->f0x30_16 = 0;
        }
    }
    return v12;
}
