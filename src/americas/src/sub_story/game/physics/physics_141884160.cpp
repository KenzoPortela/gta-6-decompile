#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141884160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/physics/physics_141884260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t class_1465d0960::vf4()
{
    struct s_141884160_33 *v1;
    void *v2, *v5, *v13;
    struct s_141884160_34 *v3;
    uint32_t v4, v12, v17;
    uint64_t v6, v7, v14, v15;
    struct s_141884160_35 *v8;
    struct s_141884160_36 *v9;
    struct s_141884160_32 *v10;
    struct s_141884160_37 *v11;
    struct s_141884160_38 *v16;

    v1 = (struct s_141884160_33 *)this->f0x8_64;
    v2 = (void *)(this->f0x10_64 + 32);
    for (;;) {
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)v2));
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b6;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_14020e2e0_33 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0xc9b753b4)   == 0) goto continue_b5;
            v9 = (struct s_141884160_36 *)sub_144e6ea00(((struct s_14004dc20_0 *)(v8->f0x20_64)), v1->f0x10_32);
            if (v9 == NULL) {
                return (uint64_t)v9;
            }
            v9 = (struct s_141884160_36 *)sub_144eda700(v9->f0x9c_32);
            if (v9 == NULL) {
                return (uint64_t)v9;
            }
            sub_141884260(((struct class_14653d730 *)(v9)), v1->f0x14_32, v1->f0x18_32);
            v10 = (struct s_141884160_32 *)this->f0x10_64;
            if (v10 == NULL) {
                return (uint64_t)v10;
            }
            v11 = (struct s_141884160_37 *)v10->f0x20_64;
            do {
                v12 = v11->f0xc_32;
                if (v12 == 0) goto continue_b18;
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v16 = ((struct s_141884160_38 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                    if (v16 == NULL) goto continue_b17;
                    v10 = (struct s_141884160_32 *)VCALL(v16, 0)(v16, 0xb29ebe07);
                    if ((uint8_t)(uint64_t)v10 != 0) {
                        v17 = *(uint32_u *)(((char *)((void *)v9)) + ((int64_t)(int32_t)v1->f0x18_32 << 2) + 0x10ca0);
                        v16->f0x38_32 = v17;
                        return v17;
                    }
                continue_b17:
                    v15 = v15 + 8;
                } while (v14 != v15);
            continue_b18:
                v11 = (struct s_141884160_37 *)v11->f0x28_64;
            } while (v11 != NULL);
            return (uint64_t)v10;
        continue_b5:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b6:
        v2 = ((char *)((void *)v3)) + 40;
    }
}
