#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14212bb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"

int8_t sub_14212bb40(void *a1)
{
    struct s_14212bb40_33 *v1;
    void *v2;
    uint8_t v3;

    v1 = (struct s_14212bb40_33 *)sub_144f62370(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40));
    v2 = (void *)v1->f0x90_64;
    if (__builtin_expect(!!(*(uint8_t *)(v2 + 1772) != 255), 0)) {
        v3 = 1;
        if (*(uint8_t *)(v2 + 1773) <= 1) {
            return v3;
        }
    }
    return 0;
}
