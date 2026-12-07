#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140ac0a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/system/system_140ac14e0.h"

void sub_140ac0a80(struct s_140ac0a80_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint32_t local_1cc;
    uint8_t local_1c8[424];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    if (a2 != 0) {
        v2 = (void *)sub_140ac14e0(a2);
        if (v2 != NULL) {
            sub_140ac12b0(local_1c8, v1, (void *)a1 + 184);
            VCALL(v2, 3)(v2, &local_1cc, local_1c8);
            v3 = local_1cc;
            if (a1->f0x238_32 == v3) {
                return;
            }
            a1->f0x238_32 = v3;
            return;
        }
    }
    if (a1->f0x238_32 != a2) {
        a1->f0x238_32 = a2;
    }
    return;
}
