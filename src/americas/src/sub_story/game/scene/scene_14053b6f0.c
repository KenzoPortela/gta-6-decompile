#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053b6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"

int32_t sub_14053b6f0(struct s_14053b6f0_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (void *)a1->f0x348_64;
    if (v1 != NULL) {
        VCALL(v1, 11)(v1);
    }
    v2 = a1->f0x11ca_8;
    if (__builtin_expect(!!((v2 & 1) == 0), 0)) {
        v3 = 0;
    } else {
        if ((v2 & 8) == 0) {
            if ((int8_t)a1->f0x11c9_8 >= 0) {
                return 1;
            }
        }
        a1->f0x11ca_8 = v2 & 0xf7;
        v3 = 2;
    }
    return v3;
}
