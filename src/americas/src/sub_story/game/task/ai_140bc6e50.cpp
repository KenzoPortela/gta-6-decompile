#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bc6e50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/stats/stats_14026af60.h"
#include "americas/src/sub_story/game/task/ai_140bc6fb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b340.h"

uint64_t class_1465e2240::vf4(void *a2)
{
    void *v1;
    struct s_140bc6e50_32 *v2;
    uint8_t v3;
    uint128_t v4;
    struct s_140bc6e50_33 *v5;
    struct s_140bc6e50_34 *v6;

    v1 = ((char *)((void *)this)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_140bc6e50_32 *)sub_14536b340(this->f0xc_32, ((void *)(this->f0x10_64)), a2);
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 & 0xffffffbe) + 1;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v3 = *(uint8_t *)(((char *)(a2)) + *(uint8_t *)&g_14a952378 + 192);
    if (v3 == 255) {
        v4 = 0;
    } else {
        v5 = ((struct s_140bc6e50_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)v3 << 3) + 16)));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = (struct s_140bc6e50_34 *)v5->f0x80_64;
            if (v6 == NULL) {
                v4 = 0;
            } else {
                v4 = v6->f0x220_32;
            }
        }
    }
    this->sub_140bc6fb0(a2, v4, 1, 0);
    v2 = (struct s_140bc6e50_32 *)sub_14536b340(this->f0xc_32, ((void *)(this->f0x10_64)), a2);
    v2->f0x8_32 = (v2->f0x8_32 & 0xffffffbe) + 1;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
