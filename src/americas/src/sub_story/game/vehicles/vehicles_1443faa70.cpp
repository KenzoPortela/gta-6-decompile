#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443faa70.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14129bad0.h"

uint64_t class_1465fd510::vf11(struct s_140096f50_37 *a2, void *a3)
{
    uint32_t v1, v12;
    void *v2, *v6, *v13, *v16;
    struct s_1443faa70_32 *v3;
    struct s_1443faa70_33 *v4, *v11;
    uint64_t v5, v7, v9, v10, v14, v15, v17, v18;
    uint8_t v8;
    uint8_t local_42;
    uint8_t local_41;

    v1 = this->f0x28_32;
    if (v1 == 0) {
        return sub_1405d1710(((void *)(this->f0x10_64)), 0);
    }
    v2 = (void *)a2->f0x98_64;
    if (v2 == NULL) {
        return sub_1405d1710(((void *)(this->f0x10_64)), 0);
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return sub_1405d1710(((void *)(this->f0x10_64)), 0);
    }
    v4 = (struct s_1443faa70_33 *)sub_140504440(((void *)(v3->f0x0_64)), v3->f0x8_32, v1);
    if (v4 == NULL) {
        return sub_1405d1710(((void *)(this->f0x10_64)), 0);
    }
    v5 = VCALL(v4, 40)(v4, __noarg, v1);
    v6 = (void *)v4->f0x0_64;
    if ((uint8_t)v5 == 0) {
        v7 = VTCALL(v6, 7)(v4);
        if (v7 == 0) {
            v8 = 0;
        } else {
            local_41 = 0;
            v9 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), ((void *)(v7)), a2, a3, ((uint64_t)(&local_41)));
            if ((uint8_t)v9 != 0) {
                v10 = (v9 & 0xffffffffffffff00) | local_41;
                return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
            }
            v8 = 1;
        }
    } else {
        v11 = ((uint8_t (*)(FD_ANYARGS))VTCALL(v6, 1))(v4, 0x62a60362)   == 0 ? NULL : v4;
        v12 = v11->f0x1c_32;
        if (v12 == 0) {
            v8 = 0;
            v10 = sub_1405d1710(((void *)(this->f0x10_64)), v8 & 1);
            return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
        }
        v13 = (void *)v11->f0x20_64;
        v14 = (uint64_t)v12 << 3;
        v15 = 0;
        v8 = 0;
        do {
            v16 = *(ptr_u *)(((char *)(v13)) + v15);
            if (v16 == NULL) goto continue_b10;
            v17 = VCALL(v16, 7)(v16);
            if (v17 == 0) goto continue_b10;
            local_42 = 0;
            v18 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), ((void *)(v17)), a2, a3, ((uint64_t)(&local_42)));
            if ((uint8_t)v18 != 0) {
                v10 = (v18 & 0xffffffffffffff00) | local_42;
                return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
            }
            v8 = 1;
        continue_b10:
            v15 = v15 + 8;
        } while (v14 != v15);
    }
    v10 = sub_1405d1710(((void *)(this->f0x10_64)), v8 & 1);
    return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & 1);
}
