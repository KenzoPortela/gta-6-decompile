#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14179e640.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/scene/scene_140537320.h"
#include "americas/src/sub_story/game/audio/audio_14179e730.h"

void sub_14179e640(void *a1, uint8_t a2)
{
    uint64_t v1, v7;
    void *v2, *v3, *v4, *v5, *v8, *v9, *v11, *v12;
    struct s_14179e640_32 *v6;
    struct s_14179e640_33 *v10;
    struct s_14179e640_34 *v13;

    if (a2 == 0) {
        v1 = 0;
        for (;;) {
            v2 = a1 + v1;
            v3 = v2 + 472;
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                VCALL(v4, 9)(v4);
                *(uint64_u *)v3 = 0;
            }
            v5 = v2 + 480;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                sub_140537320(v6->f0xc_32);
                *(uint64_u *)v5 = 0;
            }
            if (v1 == 240) {
                return;
            }
            v1 = v1 + 16;
        }
    }
    v7 = 0;
    do {
        v8 = a1 + v7;
        v9 = v8 + 472;
        v10 = *(ptr_u *)v9;
        if (v10 == NULL) goto continue_b9;
        v11 = (void *)v10->f0x8_64;
        if ((uint8_t)sub_14179e730(v11) != 0) goto continue_b9;
        VCALL(v10, 9)(v10);
        *(uint64_u *)v9 = 0;
        v12 = v8 + 480;
        v13 = *(ptr_u *)v12;
        if (v13 != NULL) {
            sub_140537320(v13->f0xc_32);
            *(uint64_u *)v12 = 0;
        }
    continue_b9:
        v7 = v7 + 16;
    } while (v7 != 256);
    return;
}
