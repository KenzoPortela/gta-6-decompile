#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140656b70.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/physics/physics_1453e93c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140656b70(struct s_140656b70_0 *a1)
{
    struct s_140656b70_32 *v1;
    uint8_t v2;
    struct s_140656b70_33 *v3;
    uint32_t v4, v11;
    void *v5, *v12, *v15;
    uint64_t v6, v7, v9, v13, v14;
    struct s_140656b70_34 *v8;
    struct s_140656b70_37 *v10;
    uint8_t local_7720[30448];

    __chkstk();
    v1 = (struct s_140656b70_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_140656b70_33 *)v1->f0x20_64;
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b14;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v5 + v7);
                if (v8 == NULL) goto continue_b13;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x24e7293a)   == 0) goto continue_b13;
                sub_144ecfad0(local_7720, *(uint64_u *)(*(uint64_u *)(sub_14523f8e0(a1->f0x10_64) + 32) + 32));
                v9 = sub_1453e93c0(a1->f0x10_64, v8);
                v10 = (struct s_140656b70_37 *)a1->f0x8_64;
                v11 = v10->f0x14_32;
                if (v11 == 0) {
                    sub_144ecfa30(local_7720);
                    return 1;
                }
                v12 = (void *)v10->f0x18_64;
                v13 = (uint64_t)v11 << 3;
                v14 = 0;
                do {
                    v15 = *(ptr_u *)(v12 + v14);
                    if (v15 != NULL) {
                        VCALL(v15, 1)(v15, v9);
                    }
                    v14 = v14 + 8;
                } while (v13 != v14);
                sub_144ecfa30(local_7720);
                return 1;
            continue_b13:
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b14:
            v3 = (struct s_140656b70_33 *)v3->f0x28_64;
        } while (v3 != NULL);
        v2 = 0;
    }
    return v2;
}
