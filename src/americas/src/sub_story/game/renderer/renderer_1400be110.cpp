#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be110.h"
#include "americas/src/sub_story/game/vfx/vfx_144ef6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/network/network_144f4e890.h"

void class_1465357f0::vf7(struct s_1400be110_1 *a2)
{
    void *v1;
    int32_t v2, v4;
    int64_t v3;
    struct s_1400be110_32 *v5;

    if (a2 == NULL) {
        return;
    }
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL || *(uint8_t *)(((char *)(v1)) + 48) != 4) {
        return;
    }
    v2 = a2->f0x1414_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (struct s_1400be110_32 *)sub_144ef6cc0(*(uint16_u *)(((char *)((void *)a2)) + (v3 << 1) + 5144));
        if (v5 == NULL) goto continue_b8;
        if (sub_144ef6cb0(v5->f0x270_32) != 0) {
            sub_144f4ec40(((struct s_1439df950_0 *)(((char *)((void *)v5)) + 144)), v5, ((struct s_1400016d0_33 *)(v1)), 1.0f, 0, 0x3f800000);
            v4 = a2->f0x1414_32;
        }
    continue_b8:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}
