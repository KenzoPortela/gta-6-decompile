#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14440aee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/text/text_14189d3d0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_144b14d70.h"
#include "americas/src/sub_story/game/task/ai_144b34a30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int32_t class_146610970::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14440aee0_32 *v1;
    struct s_14440aee0_33 *v2;
    uint32_t v3, v5, v6, v13, v16, v17, v21, v24, v25, v28, v29;
    struct s_14440aee0_34 *v4;
    void *v7, *v10, *v11, *v12, *v18, *v30;
    uint64_t v8, v14, v20, v22, v26;
    struct s_140373390_0 *v9;
    struct s_14440aee0_35 *v15;
    struct s_144b29c00_2 *v19;
    struct s_14440aee0_36 *v23;
    struct s_14440aee0_37 *v27;
    uint8_t local_58[24];

    v1 = (struct s_14440aee0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14440aee0_33 *)sub_145226dc0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1439a6a70(v2->f0x680_32) > 1) {
        return 0;
    }
    v3 = v2->f0x660_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v5 * v4->f0x8_32;
    v9 = (struct s_140373390_0 *)sub_144f20050(v1->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    sub_140373390(v9, ((struct s_140064f50_2 *)(local_58)));
    v10 = *(ptr_u *)&local_58[8];
    v11 = *(ptr_u *)&local_58[16];
    if (v10 == v11) {
        return 0;
    }
    v12 = ((char *)(v7)) + v8;
    do {
        v13 = *(uint32_u *)v10;
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) goto continue_14440b026;
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) goto continue_14440b026;
        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22 || (v17 = v15->f0x30_32, (v16 & v17) != v17)) goto continue_14440b026;
        v18 = (void *)v15->f0x0_64;
        if (v18 == NULL) goto continue_14440b026;
        *(ptr_u *)local_58 = v10;
        v19 = ((struct s_1400016d0_33 *)(((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32));
        do {
            v20 = sub_144b34a30(((struct s_1400016d0_33 *)(v12)), v1, v19);
            if ((uint8_t)v20 != 0) {
                return v20;
            }
            v10 = ((char *)(v10)) + 4;
            for (;;) {
                if (v10 == v11) {
                    return 0;
                }
                v21 = *(uint32_u *)v10;
                v22 = (uint64_t)v21 & 0x1ffff;
                if (v22 != 0x1ffff) {
                    v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                    if (v23 != NULL) {
                        v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                        if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                            v25 = v23->f0x30_32;
                            if ((v24 & v25) != v25) {
                                v26 = 0;
                                goto continue_b28;
                            }
                            v26 = v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64;
                            goto continue_b28;
                        }
                    }
                }
                v26 = 0;
            continue_b28:
                if (v26 == 0) {
                    v10 = ((char *)(v10)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v22 == 0x1ffff) {
                return v20;
            }
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
            if (v27 == NULL) {
                return v20;
            }
            v28 = *(uint32_u *)(v27->f0x28_64 + (v22 << 2));
            if (((v28 >> 17) & 0x3ff) != v21 >> 22 || (v29 = v27->f0x30_32, (v28 & v29) != v29)) {
                return v20;
            }
            v30 = (void *)v27->f0x0_64;
            v19 = ((struct s_1400016d0_33 *)(((char *)(v30)) + v27->f0x8_32 * (uint32_t)v22));
        } while (v30 != NULL);
        return v20;
    continue_14440b026:
        v10 = ((char *)(v10)) + 4;
    } while (v10 != v11);
    return 0;
}
