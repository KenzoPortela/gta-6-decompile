#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c00cc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"

uint64_t class_146393b60::vf7(struct s_140c00cc0_1 *a2)
{
    void *v1, *v4, *v8, *v14, *v16, *v20, *v25;
    uint32_t v2, v5, v6, v17;
    struct s_140c00cc0_33 *v3;
    uint64_t v7, v9, v11, v12, v13, v18, v19, v22, v23, v24;
    int32_t v10, v21;
    uint8_t v15;
    uint8_t local_40[16];

    v1 = ((char *)((void *)this)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = *(uint32_u *)(VCALL(a2, 13)(a2)   + 16);
    v3 = (struct s_140c00cc0_33 *)sub_14001cef0(a2);
    v4 = (void *)a2->f0x50_64;
    v5 = v3->f0x2c_32;
    v6 = a2->f0x8_32;
    v7 = VCALL(v4, 1)(v4);
    *(uint32_u *)local_40 = v6;
    *(uint32_u *)&local_40[4] = v5;
    *(uint32_u *)&local_40[8] = v7;
    *(uint32_u *)&local_40[12] = v2;
    if ((uint8_t)sub_144fd5ee0(this) != 0) {
        v8 = (void *)a2->f0x50_64;
        v9 = VCALL(v8, 1)(v8);
        if ((uint32_t)v9 != ((uint32_t (*)(FD_ANYARGS))this->vt->vf1__purecall)(this)) {
            v10 = this->f0x1c_32;
            if (v10 < 1) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
            }
            v11 = (int64_t)v10 << 4;
            v12 = 0;
            for (;;) {
                v13 = this->f0x20_64 + v12;
                v14 = *(ptr_u *)v13;
                v15 = (v14 != NULL) & *(uint8_t *)(v13 + 8);
                if (v15 != 1) goto continue_b16;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 15))(v14, v15)   != 0) {
                    v16 = *(ptr_u *)(this->f0x20_64 + v12);
                    VCALL(v16, 6)(v16, local_40);
                }
            continue_b16:
                v12 = v12 + 16;
                if (v11 == v12) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
                }
            }
        }
    }
    v17 = this->f0xe4_32;
    if (v17 != 0) {
        v18 = (uint64_t)v17 << 3;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(((char *)((void *)this)) + v19 + 232);
            VCALL(v20, 6)(v20, local_40);
            v19 = v19 + 8;
        } while (v18 != v19);
    }
    v21 = this->f0x1c_32;
    if (v21 < 1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v22 = (int64_t)v21 << 4;
    v23 = 0;
    do {
        v24 = this->f0x20_64 + v23;
        v25 = *(ptr_u *)v24;
        if (((v25 != NULL) & *(uint8_t *)(v24 + 8)) == 1) {
            VCALL(v25, 6)(v25, local_40);
        }
        v23 = v23 + 16;
    } while (v22 != v23);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
