#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193f2e0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/system/system_1417b83b0.h"
#include "americas/src/sub_story/game/script/script_1418ac660.h"
#include "americas/src/sub_story/game/audio/audio_14194c190.h"
#include "americas/src/sub_story/game/system/system_14194f900.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

int32_t class_146718720::vf16()
{
    uint32_t v1;

    v1 = this->f0xac_32;
    if (v1 != 0) {
        if ((uint8_t)sub_14193f370(v1) != 0) {
            this->f0xac_32 = 0;
        }
    }
    return ((struct class_14670a840 *)((struct class_14670a840 *)this))->vf16();
}

int32_t class_14670a840::vf16()
{
    return sub_14193f330(((char *)((void *)this)) + 152);
}

int32_t sub_14193f330(void *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = ((char *)(a1)) + 4;
    sub_144f16940(v1, &local_1c);
    v2 = ~local_1c;
    if ((v2 & 0xfffffff) == 0) {
        v3 = v2;
    } else {
        v3 = sub_144fefc30(v1);
    }
    *(uint32_u *)a1 = 0;
    return v3;
}

int8_t sub_14193f370(uint32_t a1)
{
    struct s_14193f370_32 *v1;
    uint16_t v2, v4;
    uint64_t v3;
    uint8_t v5;
    struct s_14193f370_33 *v6;
    struct s_14194f900_0 *v7;

    v1 = (struct s_14193f370_32 *)sub_1418ac660(a1);
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = v1->f0x40_16;
    if (v2 == 0) {
        return 0 & 1;
    }
    v3 = 0;
    v4 = v2;
    v5 = 0;
    do {
        v6 = ((struct s_14193f370_33 *)(*(ptr_u *)(v1->f0x38_64 + (v3 << 3))));
        if (v6->f0xc_32 != 0) goto continue_b6;
        v7 = (struct s_14194f900_0 *)v6->f0x58_64;
        if (v7 != NULL) {
            sub_14194f900(v7);
            v4 = v1->f0x40_16;
            v5 = 1;
        }
    continue_b6:
        v3 = v3 + 1;
    } while (v3 < v4);
    return v5 & 1;
}
