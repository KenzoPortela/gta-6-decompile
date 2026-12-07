#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a2c00.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void *class_1464e03f0__vf150(uint64_t a1, void *a2, void *a3)
{
    struct s_1436a2c00_33 *v1;
    uint32_t v2;
    struct s_1436a2c00_34 *v3;
    uint16_t v4;

    v1 = (struct s_1436a2c00_33 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a3 + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1436a2c00_34 *)v1->f0x10a0_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0x27f4_32;
            if ((v4 >> 10) & 1) {
                v2 = 0xb305fd09;
            } else {
                v2 = (v4 >> 8) & 1 ? (uint32_t)0x7d221982 : 0x21d7c893;
            }
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
