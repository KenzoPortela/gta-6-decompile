#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ddfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e86e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e8720.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t class_14661f930::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ddfd0_32 *v1;
    struct s_1420ddfd0_33 *v2;
    void *v3, *v4, *v15, *v16, *v17, *v18, *v28, *v29;
    struct s_140c59a30_1 *v5;
    uint64_t v6, v7, v9, v11, v20, v22, v24;
    uint32_t v8, v10, v13, v14, v21, v23, v26, v27;
    struct s_1420ddfd0_35 *v12;
    struct s_140c59a30_1 *v19;
    struct s_1420ddfd0_34 *v25;

    v1 = (struct s_1420ddfd0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420ddfd0_33 *)sub_1450da490(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0xb10_64;
    if (v3 != NULL) {
        if (*(uint32_u *)(((char *)(v3)) + 72) != 0) {
            v4 = ((char *)(v3)) + 892;
            if (*(uint32_u *)v4 != 0) {
                v5 = ((struct s_1401eb240_34 *)(((char *)(v3)) + 896));
                v6 = 0;
                do {
                    v7 = this->sub_1443e86e0(v1->f0x9c_32, v5);
                    if ((uint8_t)v7 != 0) {
                        return 1;
                    }
                    v6 = v6 + 1;
                    v5 = ((struct s_1401eb240_34 *)(((char *)((void *)v5)) + 16));
                } while (v6 < *(uint32_u *)v4);
            }
            v8 = *(uint32_u *)(((char *)(v3)) + 180);
            if (v8 == 0) {
                return 0;
            }
            v9 = 0;
            do {
                v10 = *(uint32_u *)(((char *)(v3)) + (v9 << 2) + 184);
                v11 = (uint64_t)v10 & 0x1ffff;
                if (v11 == 0x1ffff) goto continue_1420de19a;
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) goto continue_1420de19a;
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_1420de19a;
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) goto continue_1420de19a;
                v15 = (void *)v12->f0x0_64;
                if (v15 == NULL) goto continue_1420de19a;
                v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
                if (*(uint8_t *)(((char *)(v16)) + 48) != 4) goto continue_1420de19a;
                v7 = this->sub_1443e8720(((struct s_140001440_32 *)(v16)));
                if ((uint8_t)v7 != 0) {
                    return 1;
                }
            continue_1420de19a:
                v9 = v9 + 1;
            } while (v9 < v8);
            return 0;
        }
    }
    v17 = (void *)v2->f0xb48_64;
    if (v17 == NULL) {
        v17 = (void *)v2->f0xb50_64;
        if (v17 == NULL) {
            return 0;
        }
    }
    v18 = ((char *)(v17)) + 124;
    if (*(uint32_u *)v18 != 0) {
        v19 = ((struct s_1401eb240_34 *)(((char *)(v17)) + 128));
        v20 = 0;
        do {
            v7 = this->sub_1443e86e0(v1->f0x9c_32, v19);
            if ((uint8_t)v7 != 0) {
                return 1;
            }
            v20 = v20 + 1;
            v19 = ((struct s_1401eb240_34 *)(((char *)((void *)v19)) + 16));
        } while (v20 < *(uint32_u *)v18);
    }
    v21 = *(uint32_u *)(((char *)(v17)) + 28);
    if (v21 == 0) {
        return 0;
    }
    v22 = 0;
    do {
        v23 = *(uint32_u *)(((char *)(v17)) + (v22 << 2) + 32);
        v24 = (uint64_t)v23 & 0x1ffff;
        if (v24 == 0x1ffff) goto continue_1420de0b1;
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
        if (v25 == NULL) goto continue_1420de0b1;
        v26 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
        if (((v26 >> 17) & 0x3ff) != v23 >> 22) goto continue_1420de0b1;
        v27 = v25->f0x30_32;
        if ((v26 & v27) != v27) goto continue_1420de0b1;
        v28 = (void *)v25->f0x0_64;
        if (v28 == NULL) goto continue_1420de0b1;
        v29 = ((char *)(v28)) + (uint32_t)v24 * v25->f0x8_32;
        if (*(uint8_t *)(((char *)(v29)) + 48) == 4) {
            v7 = this->sub_1443e8720(((struct s_140001440_32 *)(v29)));
            if ((uint8_t)v7 != 0) {
                return 1;
            }
        }
    continue_1420de0b1:
        v22 = v22 + 1;
    } while (v22 < v21);
    return 0;
}
