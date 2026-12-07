#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14204b410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14060bdf0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

int32_t class_146356920::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204b410_32 *v1;
    uint64_t v2, v7, v9, v14, v16, v17, v20;
    struct s_14204b410_33 *v3;
    struct s_14204b410_34 *v4;
    uint32_t v5, v10, v18, v21;
    void *v6, *v12, *v13, *v15;
    int32_t v8, v19;
    uint16_t v11;

    v1 = (struct s_14204b410_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14204b410_33 *)sub_14060bdf0(((struct s_1402112f0_0 *)(v2 + 16)), 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14204b410_34 *)sub_144da10f0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x38_32;
    if (v5 != -1) {
        v6 = ((char *)((void *)v4)) + 288;
        if (this->f0x3c_8 == 1) {
            v7 = sub_144e92640(((struct s_1404e0980_0 *)(v6)), v5);
        } else {
            if (!((v4->f0x190_64 >> ((uint64_t)v5 & 0x3f)) & 1)) goto L_b14;
            v8 = v4->f0x188_32;
            if (v8 < 1) goto L_b14;
            v9 = 0;
            for (;;) {
                v10 = *(uint32_u *)(((char *)(v6)) + (v9 << 2));
                if (v10 >> 16 == (uint16_t)v5) {
                    v7 = v10;
                    break;
                }
                v9 = v9 + 1;
                if ((uint64_t)v8 == v9) goto L_b14;
            }
        }
        if ((uint32_t)v7 != -1) {
            return 1;
        }
    }
L_b14:
    v11 = this->f0x30_16;
    if (v11 == 0) {
        return 0;
    }
    v12 = ((char *)((void *)v4)) + 288;
    if (this->f0x3c_8 == 1) {
        v13 = (void *)this->f0x28_64;
        v14 = 0;
        for (;;) {
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v12)), *(uint32_u *)(((char *)(v13)) + (v14 << 2))) != -1) {
                return 1;
            }
            v14 = v14 + 1;
            if (v11 == v14) {
                return 0;
            }
        }
    }
    v15 = (void *)this->f0x28_64;
    v16 = v4->f0x190_64;
    v17 = 0;
    for (;;) {
        v18 = *(uint32_u *)(((char *)(v15)) + (v17 << 2));
        if ((v16 >> ((uint64_t)v18 & 0x3f)) & 1) {
            v19 = v4->f0x188_32;
            if (v19 >= 1) {
                v20 = 0;
                do {
                    v21 = *(uint32_u *)(((char *)(v12)) + (v20 << 2));
                    if (v21 >> 16 == (uint16_t)v18) {
                        if (v21 == -1) break;
                        return 1;
                    }
                    v20 = v20 + 1;
                } while ((uint64_t)v19 != v20);
            }
        }
        v17 = v17 + 1;
        if (v17 == v11) {
            return 0;
        }
    }
}
