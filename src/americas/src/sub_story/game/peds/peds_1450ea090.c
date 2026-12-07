#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ea090.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3c00.h"

int32_t sub_1450ea090(struct s_1450ea090_0 *a1, void *a2)
{
    struct s_1450ea090_32 *v1;
    uint32_t v2, v3;
    void *v4, *v10;
    uint64_t v5, v6, v8;
    struct s_1450ea090_33 *v7;
    struct s_1450ea090_34 *v9;

    v1 = (struct s_1450ea090_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x34_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)v1->f0x38_64;
            v5 = (uint64_t)v3 * 272;
            if (a2 != NULL) {
                v6 = 0;
                v2 = 0;
                do {
                    v7 = *(ptr_u *)(v4 + v6 + 64);
                    if (v7 != NULL && v7->f0xf0_64 == (uint64_t)a2) {
                        v2 = v2 + (v7->f0xe0_64 == (uint64_t)a1);
                    }
                    v6 = v6 + 272;
                } while (v5 != v6);
            } else {
                v8 = 0;
                v2 = 0;
                do {
                    v9 = *(ptr_u *)(v4 + v8 + 64);
                    if (v9 != NULL && v9->f0xf0_64 != 0) {
                        v2 = v2 + (v9->f0xe0_64 == (uint64_t)a1);
                    }
                    v8 = v8 + 272;
                } while (v5 != v8);
            }
        }
    }
    v10 = *(ptr_u *)&g_14a9f48e8;
    if (((v10 == a1) | (v10 == NULL)) == 0) {
        v2 = v2 + (uint32_t)sub_14021fe30(a2, v10);
    }
    return v2;
}
