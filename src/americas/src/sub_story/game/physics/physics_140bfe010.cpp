#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bfe010.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5ee0.h"

uint64_t class_146393b60::vf6(struct s_140096f50_44 *a2)
{
    void *v1, *v2, *v8, *v10, *v14, *v19;
    uint64_t v3, v5, v6, v7, v12, v13, v16, v17, v18;
    int32_t v4, v15;
    uint8_t v9;
    uint32_t v11;

    v1 = ((char *)((void *)this)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_144fd5ee0(this) != 0) {
        v2 = (void *)a2->f0x50_64;
        v3 = VCALL(v2, 1)(v2);
        if ((uint32_t)v3 != ((uint32_t (*)(FD_ANYARGS))this->vt->vf1__purecall)(this)) {
            v4 = this->f0x1c_32;
            if (v4 < 1) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
            }
            v5 = (int64_t)v4 << 4;
            v6 = 0;
            for (;;) {
                v7 = this->f0x20_64 + v6;
                v8 = *(ptr_u *)v7;
                v9 = (v8 != NULL) & *(uint8_t *)(v7 + 8);
                if (v9 != 1) goto continue_b16;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 15))(v8, v9)   != 0) {
                    v10 = *(ptr_u *)(this->f0x20_64 + v6);
                    VCALL(v10, 8)(v10, a2);
                }
            continue_b16:
                v6 = v6 + 16;
                if (v5 == v6) {
                    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
                }
            }
        }
    }
    v11 = this->f0xe4_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 3;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(((char *)((void *)this)) + v13 + 232);
            VCALL(v14, 8)(v14, a2);
            v13 = v13 + 8;
        } while (v12 != v13);
    }
    v15 = this->f0x1c_32;
    if (v15 < 1) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v16 = (int64_t)v15 << 4;
    v17 = 0;
    do {
        v18 = this->f0x20_64 + v17;
        v19 = *(ptr_u *)v18;
        if (((v19 != NULL) & *(uint8_t *)(v18 + 8)) == 1) {
            VCALL(v19, 8)(v19, a2);
        }
        v17 = v17 + 16;
    } while (v16 != v17);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
