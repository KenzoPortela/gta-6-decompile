#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140311260.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_141646fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/peds/peds_145298ee0.h"
#include "americas/src/sub_story/game/peds/peds_145298ef0.h"

void sub_140311260(void *a1, struct s_140311260_1 *a2, void *a3)
{
    int32_t v1;
    uint32_t v2, v5;
    struct s_140311260_32 *v3;
    struct s_140847700_0 *v4;

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (v1 < 20 ? v1 : 20) + 1;
    do {
        v3 = (struct s_140311260_32 *)sub_145298ee0(a2);
        sub_140311330(v3, *(uint64_u *)a3);
        v4 = (struct s_140847700_0 *)sub_145298ef0(a1, v3->f0x2c_8);
        if ((void *)v4 == a2) goto continue_b5;
        sub_1403112f0(a2, v3);
        if (v4 != NULL) {
            sub_140847700(v4, v3);
        }
    continue_b5:
        v5 = v2 - 1;
        v2 = v5;
    } while (v2 > 1);
    return;
}

void sub_1403112f0(struct s_1403112f0_0 *a1, struct s_1403112f0_1 *a2)
{
    struct s_1403112f0_32 *v1;
    uint64_t v2, v4;
    struct s_1403112f0_33 *v3;

    v1 = (struct s_1403112f0_32 *)a2->f0x18_64;
    if (__builtin_expect(!!((void *)v1 == a2), 0)) {
        v2 = 0;
        a1->f0x0_64 = v2;
    } else {
        v3 = (struct s_1403112f0_33 *)a2->f0x20_64;
        v1->f0x20_64 = (uint64_t)v3;
        v3->f0x18_64 = (uint64_t)v1;
        if (a1->f0x0_64 == (uint64_t)a2) {
            v4 = a2->f0x18_64;
            a1->f0x0_64 = v4;
        }
    }
    *(uint128_u *)&a2->f0x18_64 = 0;
    a1->f0x8_32 = a1->f0x8_32 - 1;
    return;
}

void sub_140311330(struct s_140311330_0 *a1, struct s_1451d0920_1 *a2)
{
    if (a1->f0x2c_8 == 0) {
        a1->f0x2c_8 = (((uint8_t)sub_1451d0920(a1, a2) ^ 1) << 2) + 1;
    }
    return;
}
