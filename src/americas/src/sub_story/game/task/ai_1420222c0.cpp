#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420222c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141987590.h"

void class_14640a890::vf4(struct s_141987ec0_163 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1420222c0_32 *v3;
    uint16_t v4;
    uint8_t v5, v6;
    uint8_t local_88[60];

    sub_14014cfe0(((struct s_14014cfe0_0 *)(local_88)));
    *(uint128_t *)local_88 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(uint32_u *)&local_88[16] = *(uint32_u *)(g_1461708c0 + ((uint64_t)((a2->f0x396_8 & 2) == 0) << 2));
    *(uint32_u *)&local_88[52] = 0x3fff;
    sub_1403fc0d0(((struct s_140173510_0 *)(local_88)), 0);
    if ((uint8_t)sub_14014cec0(((struct s_14014cef0_0 *)(local_88))) == 0) {
        sub_1403fcd10(((struct class_146402540 *)(this)));
        return;
    }
    v1 = *(uint32_u *)&local_88[56];
    v2 = (uint64_t)v1 & 0xffff;
    if (v2 == 0xffff || (uint32_t)v2 > 4799) {
        sub_1403fcd10(((struct class_146402540 *)(this)));
        return;
    }
    v3 = ((struct s_1402af490_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120)));
    if (v3 == NULL) {
        sub_1403fcd10(((struct class_146402540 *)(this)));
        return;
    }
    v4 = v3->f0x8_16;
    v5 = v4 != 0;
    v6 = v3->f0x48_16 != 0;
    if (v1 >> 16 < v4) {
        if ((v5 | v6) != 0 && v3->f0x0_64 != 0) {
            sub_1403fa5c0(((struct class_146402540 *)(this)), 1.0f);
            return;
        }
    }
    sub_1403fcd10(((struct class_146402540 *)(this)));
    return;
}
