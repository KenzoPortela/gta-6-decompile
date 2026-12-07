#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140baac00.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_140159020.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

void sub_140baac00(struct s_140baac00_0 *a1)
{
    uint64_t v1;
    struct s_140baac00_32 *v2;

    if (__builtin_expect(!!((a1->f0xa8_8 & 1) == 0), 0)) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) == 3) {
        v2 = (struct s_140baac00_32 *)sub_14501d140(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            v2->f0x24_32 = *(uint32_u *)&g_14abbef44;
        }
    }
    sub_140baac50(a1); return;
}

void sub_140baac50(void *a1)
{
    struct s_140baac50_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aae58;
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)a1 - v1->f0x0_64) / v2;
    sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 56), v3, v2); return;
}
