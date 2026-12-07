#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/peds/peds_140432210.h"
#include "americas/src/sub_story/game/scene/scene_145098920.h"
#include "americas/src/sub_story/game/scene/scene_145098940.h"

int8_t sub_14067b730(void)
{
    uint64_t rax;
    struct s_14067b730_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1499aad40;
    v2 = v1->f0x6f8_8;
    if ((v2 & 1) == 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v3 = sub_14067b770(v1);
        sub_145098920();
        v1->f0x6f8_8 = 0;
        v1->f0x6fa_8 = 0;
    }
    return v3;
}

int8_t sub_14067b770(struct class_1461867f0 *a1)
{
    sub_145098940(a1);
    return sub_14067b790(*(uint64_u *)&g_149265398);
}

int8_t sub_14067b790(struct class_1465294b0 *a1)
{
    uint8_t v1, v2;

    v1 = a1->f0xc1_8;
    if ((v1 & 1) == 0) {
        v2 = v1;
    } else {
        sub_145098940(a1);
        *(uint64_u *)&g_14a4a0440 = 0xffffffffffffffff;
        *(uint32_u *)&g_14a4a0424 = 0;
        *(uint32_u *)&g_14a4a0434 = 0;
        v2 = 0;
    }
    return v2;
}
