#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1457e5fd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_14196b800.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_1457e5fd0(struct s_1457e5fd0_0 *a1, uint32_t a2)
{
    struct s_1457e5fd0_32 *v1;

    sub_140004b40(a1);
    v1 = (struct s_1457e5fd0_32 *)a1->f0x38_64;
    for (;;) {
        if (v1 != NULL) {
            if ((uint32_t)sub_14196b800(v1->f0x18_32, v1->f0x1c_8) != a2) goto continue_1457e6028;
        } else {
            v1 = (struct s_1457e5fd0_32 *)a1->f0x50_64;
            for (; v1 != NULL; v1 = v1->f0x8_64) {
                if ((uint32_t)sub_14196b800(v1->f0x18_32, v1->f0x1c_8) == a2) {
                    sub_144d9dab0(a1);
                    return (void *)v1;
                }
            }
            v1 = (struct s_1457e5fd0_32 *)a1->f0x20_64;
            for (;;) {
                if (v1 == NULL) break;
                if ((uint32_t)sub_14196b800(v1->f0x18_32, v1->f0x1c_8) == a2) break;
                v1 = (struct s_1457e5fd0_32 *)v1->f0x8_64;
            }
        }
        sub_144d9dab0(a1);
        return (void *)v1;
    continue_1457e6028:
        v1 = (struct s_1457e5fd0_32 *)v1->f0x8_64;
    }
}
