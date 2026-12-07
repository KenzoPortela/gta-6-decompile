#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487a160.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"

uint64_t sub_14487a160(struct s_14487a160_0 *a1, uint32_t a2)
{
    struct s_14487a160_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    struct s_14487a160_33 *v5;

    v1 = (struct s_14487a160_32 *)a1->f0x8_64;
    v2 = v1->f0x40_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x38_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 != NULL && v5->f0x8_32 == a2) {
            return (uint64_t)v5;
        }
        v4 = v4 + 1;
    } while (v2 != v4);
    return 0;
}
