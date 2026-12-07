#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454a8600.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"

int8_t class_1466dfd90__vf30(struct class_1466dfd90 *self)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    v1 = self->f0xe0_32;
    if (v1 != 3 && v1 != 1) {
        if (v1 != 2) {
            return 0;
        }
        v2 = sub_14528f110(self, 0);
        if (v2 != 0) {
            return 1;
        }
        v3 = 1;
    } else {
        v3 = 0;
    }
    v4 = sub_14528f110(self, v3);
    return v4 != 0;
}
