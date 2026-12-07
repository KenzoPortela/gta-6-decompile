#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14447b030.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/streaming/streaming_142b398f0.h"

int8_t sub_14447b030(uint32_t a1, uint64_t a2, void *a3)
{
    struct s_14447b030_32 *v1;
    uint16_t v2;
    void *v3, *v4;
    uint32_t v5;
    struct s_14447b030_33 *v6;
    int32_t v7;
    uint64_t v8, v9;

    v1 = (struct s_14447b030_32 *)sub_142b399c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = v3 + ((uint64_t)v2 << 2);
    do {
        v5 = *(uint32_u *)v3;
        v6 = (struct s_14447b030_33 *)sub_142b398f0(v5);
        if (v6 == NULL) goto continue_b9;
        if (v6->f0x1d8_64 == a2) {
            *(uint32_u *)a3 = v5;
            return 1;
        }
        v7 = v6->f0x1a0_32;
        if (v7 == 0) goto continue_b9;
        v8 = ((int64_t)v7 << 4) + ((int64_t)v7 << 5);
        v9 = 0;
        while (*(uint64_u *)((void *)v6 + v9 + 64) != a2) {
            v9 = v9 + 48;
            if (v8 == v9) goto continue_b9;
        }
        *(uint32_u *)a3 = v5;
        return 1;
    continue_b9:
        v3 = v3 + 4;
    } while (v3 != v4);
    return 0;
}
