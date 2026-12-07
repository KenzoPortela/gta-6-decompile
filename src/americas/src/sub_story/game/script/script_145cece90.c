#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cece90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/scene/scene_141bcc9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141e97100.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"

struct s_145cece90_16 *sub_145cece90(struct s_145cece90_0 *a1, struct s_145cece90_0 *a2, uint8_t a3)
{
    struct s_145cece90_0 *v1, *v2;
    struct s_145cece90_16 *v3;
    uint16_t v4;
    void *v5;
    uint64_t v6, v7;
    struct s_145cece90_32 *v8;
    uint32_t v9;
    uint8_t v10;

    if (a3 != 0) {
        v1 = (struct s_145cece90_0 *)sub_141bcc9f0(a2);
        v2 = v1 == NULL ? a2 : v1;
    } else {
        v2 = a1;
    }
    v3 = (struct s_145cece90_16 *)sub_1454b9f30(a1->f0x9c_32);
    if (v3 == NULL) {
        return v3;
    }
    v4 = *(uint16_u *)&g_14a9e8af8;
    if (v4 == 0) {
        return v3;
    }
    v5 = *(ptr_u *)&g_14a9e8af0;
    v6 = (uint32_t)v4 << 3;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v5 + v7);
        v9 = v8->f0x60_32;
        if (v9 == 0) goto continue_b13;
        if ((uint8_t)sub_1401e8110(v3->f0x20_32, v3->f0x30_64, v9) == 0) goto continue_b13;
        v10 = v2->f0x30_8;
        if (v10 == 4 || v10 == 2) {
            sub_142af6610(v2, v8->f0x38_32);
        }
        if ((uint8_t)sub_140bf2a70(v8->f0x38_32, v2->f0x9c_32, a2) == 0) {
            sub_142af4420(v8->f0x38_32, v2, a2);
        }
    continue_b13:
        v7 = v7 + 8;
    } while (v6 != v7);
    return v3;
}
