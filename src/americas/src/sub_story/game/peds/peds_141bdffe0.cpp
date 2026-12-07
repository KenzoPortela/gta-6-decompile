#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bdffe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/task/ai_141ac2c20.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c129c0.h"
#include "americas/src/sub_story/game/stats/stats_1440e3e60.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_1453e93c0.h"

void class_1465cc1b0::vf6()
{
    struct s_141bdffe0_33 *v1;
    uint64_t v2, v7, v8, v14, v15;
    struct s_141bdffe0_32 *v3, *v10;
    struct s_141bdffe0_34 *v4, *v11;
    uint32_t v5, v12;
    void *v6, *v13, *v17;
    struct s_141bdffe0_35 *v9;
    struct s_141bdffe0_36 *v16;
    uint8_t local_178[45];
    uint8_t local_140[264];

    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)));
    v1 = (struct s_141bdffe0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return;
    }
    if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0x3f33ec53) == 0) {
        return;
    }
    v3 = (struct s_141bdffe0_32 *)this->f0x10_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141bdffe0_34 *)v3->f0x20_64;
    do {
        v5 = v4->f0xc_32;
        if (v5 == 0) goto continue_b10;
        v6 = (void *)v4->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = ((struct s_141bdffe0_35 *)(*(ptr_u *)(((char *)(v6)) + v8)));
            if (v9 == NULL) goto continue_b9;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0xadc84bc3)   == 0) goto continue_b9;
            v10 = (struct s_141bdffe0_32 *)this->f0x10_64;
            if (v10 == NULL) {
                return;
            }
            v11 = (struct s_141bdffe0_34 *)v10->f0x20_64;
            do {
                v12 = v11->f0xc_32;
                if (v12 == 0) goto continue_b21;
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v16 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                    if (v16 == NULL) goto continue_b20;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x24e7293a)   == 0) goto continue_b20;
                    v17 = ((char *)((void *)v9)) + 32;
                    memcpy(local_140, ((void *)(sub_1453e93c0(((struct s_140014c60_34 *)(this->f0x10_64)), v16))), 264);
                    *(v256_u *)local_178 = v256(0, 0, 0, 0);
                    *(uint64_u *)&local_178[32] = 0;
                    *(uint32_u *)&local_178[40] = 5;
                    *(uint8_t *)&local_178[44] = 0;
                    sub_141015ba0(((struct s_140a7ba40_1 *)(local_140)), local_178);
                    sub_141be0190(((struct s_140036d30_32 *)(v17)), ((struct s_1440e3e80_1 *)(local_140)), ~v9->f0xc0_32 & 1);
                    if (v9->f0x50_32 != 3) {
                        return;
                    }
                    sub_141c129c0(((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))), 4);
                    return;
                continue_b20:
                    v15 = v15 + 8;
                } while (v14 != v15);
            continue_b21:
                v11 = (struct s_141bdffe0_34 *)v11->f0x28_64;
            } while (v11 != NULL);
            return;
        continue_b9:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b10:
        v4 = (struct s_141bdffe0_34 *)v4->f0x28_64;
    } while (v4 != NULL);
    return;
}

void sub_141be0190(struct s_141be0190_0 *a1, struct s_1440e3e80_1 *a2, uint32_t a3)
{
    a1->f0x3c_32 = a3;
    sub_141be01a0(((struct s_14158c260_34 *)(a1)), a2, 0); return;
}
