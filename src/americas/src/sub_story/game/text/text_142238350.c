#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142238350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14068e120.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_142238350(struct s_142238350_0 *a1)
{
    uint32_t v1;
    struct s_142238350_32 *v2;
    uint64_t v3;

    v1 = a1->f0x68_32;
    if ((uint8_t)sub_145311e80((void *)a1 + 16) == 0) {
        return v1;
    }
    v2 = (struct s_142238350_32 *)sub_144f200a0(a1->f0x38_32);
    if (v2 != NULL) {
        v3 = sub_144ef6280(v2->f0x9c_32);
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 85) & 0x10) != 0) {
                return 3000;
            }
            return (*(uint8_t *)(v3 + 225) & 0x10) == 0 ? v1 : 3000;
        }
    }
    return v1;
}
