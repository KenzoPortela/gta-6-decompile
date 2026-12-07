#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1421474d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_144c5ac90.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t class_1467071a0::vf44(struct s_1421474d0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v10, v16, v17, v22;
    uint32_t v7, v14;
    void *v8, *v11, *v15, *v20;
    struct s_1421474d0_32 *v12;
    uint8_t v13;
    struct s_1421474d0_35 *v18;
    struct s_1421474d0_37 *v19;
    struct s_1421474d0_38 *v21;
    struct s_1421474d0_34 *v23;
    uint64_t local_48;
    uint64_t local_40;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 8);
    v4 = sub_14544ed30((uint32_t)v3, 16);
    v5 = sub_14544ed30((uint32_t)v4, 32);
    v6 = sub_14544ed30((uint32_t)v5, 0x8000);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v6;
    v7 = this->f0x994_32;
    if (v7 != 0) {
        v8 = (void *)this->f0x998_64;
        v9 = (uint64_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(((char *)(v8)) + v10);
            VCALL(v11, 5)(v11);
            sub_140a22220(v11, ((struct class_146703960 *)(this)));
            v10 = v10 + 8;
        } while (v9 != v10);
    }
    v12 = (struct s_1421474d0_32 *)a2->f0x8_64;
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = v12->f0x158_8 & 1;
    }
    v14 = this->f0x9a4_32;
    if (v14 != 0) {
        v15 = (void *)this->f0x9a8_64;
        v16 = (uint64_t)v14 << 3;
        v17 = 0;
        for (;;) {
            v18 = ((struct s_1421474d0_35 *)(*(ptr_u *)(((char *)(v15)) + v17)));
            VCALL(v18, 5)(v18);
            sub_140a22220(v18, ((struct class_146703960 *)(this)));
            v19 = ((struct s_14007c4d0_32 *)(*(ptr_u *)(v18->f0x8_64 + 40)));
            if (v19 != NULL && v19->f0x0_32 != 0 && v19->f0x4_32 != 0 && v19->f0x8_32 != 0 && v19->f0xc_32 != 0) {
                this->f0x9d4_8 = this->f0x9d4_8 | 8;
                if (v13 != 0) {
                    this->f0x80_8 = this->f0x80_8 | 0x80;
                }
            }
            v17 = v17 + 8;
            if (v16 == v17) break;
        }
    }
    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_48);
    v20 = *(ptr_u *)(this->f0x8_64 + 200);
    if (v20 != NULL && *(uint32_u *)v20 != 0) {
        v21 = (struct s_1421474d0_38 *)local_48;
        if (v21 != NULL) {
            if ((uint8_t)sub_144c5aff0(((void *)(v21->f0x8_64))) != 0) {
                this->f0x9d4_8 = this->f0x9d4_8 | 4;
                v21->f0x9d4_8 = v21->f0x9d4_8 | 2;
            }
        }
    }
    v22 = sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_40);
    v23 = (struct s_1421474d0_34 *)local_40;
    if (v23 != NULL) {
        v22 = VCALL(v23, 17)(v23);
        if ((uint8_t)v22 != 0) {
            v23->f0x39f_8 = 1;
        }
    }
    return v22;
}
