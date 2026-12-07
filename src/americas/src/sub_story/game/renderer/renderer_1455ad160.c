#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ad160.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"

void *sub_1455ad160(struct s_1455ad160_0 *a1)
{
    void *v1, *v3;
    struct s_1455ad160_32 *v2;

    if (a1 == NULL) {
        v1 = (void *)&g_14999e9e0;
    } else {
        v2 = (struct s_1455ad160_32 *)a1->f0x8_64;
        if (v2->f0x3e_8 == 0) {
            return (void *)a1;
        }
        v3 = *(ptr_u *)&g_149f361d0;
        if (v2 == v3) {
            return (void *)a1;
        }
        if (v2->f0x38_16 == 256 && v2->f0x3a_16 >= 4) {
            if ((uint32_t)sub_144d9f3c0(v2->f0x3f_8) == 32) {
                return (void *)a1;
            }
        }
        v1 = v3 + 40;
    }
    a1 = *(ptr_u *)v1;
    return (void *)a1;
}
