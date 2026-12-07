#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a8700.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

uint64_t sub_1436a8700(uint64_t a1, struct s_1436a8700_1 *a2)
{
    struct s_1436a8700_33 *v1;

    v1 = (struct s_1436a8700_33 *)sub_144da6540(*(uint32_u *)(a2->f0x10_64 + 156));
    if (v1 != NULL) {
        v1 = (struct s_1436a8700_33 *)v1->f0x10b8_64;
        if (v1 != NULL) {
            *(uint8_t *)((void *)v1 + 16) = *(uint8_t *)((void *)v1 + 16) & 0xfb;
        }
    }
    return (uint64_t)v1;
}
