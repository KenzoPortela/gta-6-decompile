#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b99ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int32_t sub_141b99ff0(struct s_141b99ff0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_141b99ff0_32 *v3;
    struct s_141b9a050_0 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_141b99ff0_32 *)sub_1407ba630(local_18);
        if (v3 != NULL) {
            v4 = (struct s_141b9a050_0 *)sub_144eb3780(v3->f0x9c_32);
            if (v4 != NULL) {
                return sub_141b9a050(v4, a2);
            }
        }
    }
    return 0;
}

int32_t sub_141b9a050(struct s_141b9a050_0 *a1, uint8_t a2)
{
    uint64_t v1;
    void *v2, *v9;
    uint32_t v3, v4, v5, v8, v10, v13;
    struct s_141b9a050_32 *v6;
    struct s_141b9a050_33 *v7;
    struct s_141b9a050_34 *v11;
    struct s_141b9a050_35 *v12;

    v1 = a1->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (uint32_t)sub_144db6280(v1);
    if (v3 == 0) {
        return 0;
    }
    if (a2 != 0) {
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = (struct s_141b9a050_32 *)sub_145305110(v1, v4);
            if (v6 == NULL || (v6->f0x31_8 & 8) != 0) goto continue_b8;
            v7 = (struct s_141b9a050_33 *)sub_1451edd10(v2, v4);
            if (v7 != NULL) {
                v5 = v5 + ((v7->f0x1f_8 & 2) == 0);
            }
        continue_b8:
            v8 = v4 + 1;
            if (v3 == v8) {
                return v5;
            }
            v4 = v8;
        }
    }
    v9 = (void *)a1 + 64;
    v10 = 0;
    v5 = 0;
    do {
        v11 = (struct s_141b9a050_34 *)sub_145305110(v1, v10);
        if (v11 == NULL || (v11->f0x31_8 & 8) != 0) goto continue_b16;
        v12 = (struct s_141b9a050_35 *)sub_1451edd10(v2, v10);
        if (v12 != NULL && (v12->f0x1f_8 & 2) == 0) {
            v5 = v5 + (sub_144db6390(v9, v10) == 0);
        }
    continue_b16:
        v13 = v10 + 1;
        v10 = v13;
    } while (v3 != v10);
    return v5;
}
