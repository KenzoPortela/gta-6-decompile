#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140fa26e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/system/system_140fa2820.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fbc0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/streaming/streaming_145726c50.h"

void sub_140fa26e0(struct s_140fa26e0_0 *a1)
{
    void *v1;
    struct s_140fa26e0_32 *v2;
    struct s_1450cb0e0_0 *v3;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140fa26e0_32 *)sub_144e59150(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 != NULL && (v2->f0x10_8 & 2) != 0) {
        return;
    }
    a1->f0x69ac_8 = (uint8_t)sub_140fa2820(((struct s_1400016d0_33 *)(v1)), 0x434fa23f);
    a1->f0x69ad_8 = 1;
    sub_1407e5320(((struct s_1400016d0_33 *)(v1)));
    if ((uint8_t)sub_140fa27b0(a1->f0x8_64, a1->f0x69ac_8) != 0) {
        ((struct class_1462a72d0 *)((struct class_1462a72d0 *)&local_148))->ctor_2(((struct s_1400016d0_33 *)(v1)));
        sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
        local_148 = (uint64_t)&g_1467149b0;
        v3 = (struct s_1450cb0e0_0 *)local_48;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, &local_48);
        }
        local_48 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    }
    return;
}

int8_t sub_140fa27b0(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint128_t local_18;

    if ((a2 & 1) == 0) {
        return 0;
    }
    v1 = a1 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = sub_144ef6280(*(uint32_u *)v2);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 139) & 4) != 0 || (*(uint8_t *)(v3 + 279) & 4) != 0) {
            return 0;
        }
    }
    local_18 = *(uint128_t *)(v1 + 112);
    if ((uint8_t)sub_14119fce0(&local_18) == 0) {
        v4 = sub_14119fcc0(*(uint32_u *)v2);
        return (uint8_t)v4 ^ 1;
    }
    return 0;
}
