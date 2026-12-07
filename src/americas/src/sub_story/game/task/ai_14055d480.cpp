#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018aa50.h"
#include "americas/src/sub_story/game/peds/peds_140f56f70.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

uint64_t class_14647e3f0::vf10(void *a2)
{
    struct s_14055d480_33 *v1;
    struct s_14055d480_32 *v2;
    struct s_14055d480_34 *v3;
    uint64_t v4, v7, v8, v20, v21;
    uint32_t v5, v13, v16, v19;
    void *v6, *v9, *v11;
    struct s_14055d480_35 *v10;
    struct s_14055d480_36 *v12;
    uint8_t v14, v17;
    struct s_14055d480_37 *v15;
    struct s_14055d480_38 *v18;

    v1 = (struct s_14055d480_33 *)VCALL(a2, 0)(a2, 0xd322997c);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14055d480_32 *)this->f0x10_64;
    v1 = (struct s_14055d480_33 *)sub_144db7a60(((struct s_140214df0_32 *)(v2)));
    if (v1 == NULL || v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_14055d480_34 *)v2->f0x20_64;
    v4 = (uint64_t)v1;
    do {
        v5 = v3->f0xc_32;
        if (v5 == 0) goto continue_b15;
        v6 = (void *)v3->f0x10_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)(v6)) + v8);
            if (v9 == NULL) goto continue_b14;
            v4 = VCALL(v9, 0)(v9, 0x24e7293a);
            if ((uint8_t)v4 == 0) goto continue_b14;
            v10 = (struct s_14055d480_35 *)this->f0x30_64;
            v11 = (void *)v10->f0x10_64;
            if (v11 == NULL) {
                return (uint64_t)v10;
            }
            v12 = (struct s_14055d480_36 *)VCALL(v11, 1)(v11, v9);
            if (v12 == NULL) {
                return (uint64_t)v12;
            }
            v13 = v12->f0x30_32;
            if (!(((uint32_t)28 >> (v13 & 0x1f)) & 1)) {
                return v13;
            }
            v14 = v1->f0x30_8;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
            v16 = (uint32_t)(((uint64_t)v1 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            this->f0x5c_32 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
            v17 = v12->f0x30_8;
            v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
            v19 = (uint32_t)(((uint64_t)v12 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            this->f0x60_32 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
            v20 = sub_140f57130(((struct s_140003730_35 *)(this->f0x30_64)), v1, v12);
            if ((uint8_t)v20 == 0) {
                return v20;
            }
            v21 = sub_140f57330(this, v1, v12, ((struct s_14003eee0_32 *)(this->f0x30_64 + 16)));
            if ((uint8_t)v21 == 0) {
                return v21;
            }
            return sub_140f57230(((struct s_140003730_35 *)(this->f0x30_64)), v1, v12);
        continue_b14:
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b15:
        v3 = (struct s_14055d480_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return v4;
}
