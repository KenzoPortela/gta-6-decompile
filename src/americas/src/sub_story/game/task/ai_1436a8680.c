#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a8680.h"
#include "americas/src/sub_story/game/frontend/frontend_140281010.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

uint64_t class_1464c6c50__vf31(uint64_t a1, struct s_1436a8680_1 *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_1436a8680_33 *v3;
    struct s_1436a8680_34 *v6;

    v1 = a2->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1436a8680_33 *)sub_144fa1860(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0xe48_8 = v3->f0xe48_8 & 0xfd;
        v4 = *(uint32_u *)v1;
    }
    v5 = sub_140d01e10(v4);
    if (v5 != 0) {
        sub_1450bc1b0(v5 + 0x5d80, 0);
        v4 = *(uint32_u *)v1;
    }
    v6 = (struct s_1436a8680_34 *)sub_144da6540(v4);
    if (v6 != NULL) {
        v6 = (struct s_1436a8680_34 *)v6->f0x10b8_64;
        if (v6 != NULL) {
            *(uint8_t *)((void *)v6 + 16) = *(uint8_t *)((void *)v6 + 16) & 0xfb;
        }
    }
    return (uint64_t)v6;
}
