#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_14074bad0(struct s_14074bad0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4;
    void *v3;
    struct s_14074bad0_32 *v5;
    uint32_t local_1c;

    sub_140c1b710(&local_1c, a2);
    v1 = local_1c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + 24;
        sub_140004b40(v3);
        v4 = a1->f0x40_32;
        if (v4 == 0) {
            v2 = 0;
        } else {
            v5 = *(ptr_u *)(a1->f0x38_64 + ((uint64_t)(v1 % v4) << 3));
            for (;;) {
                if (v5 == NULL) {
                    v2 = 0;
                    break;
                }
                if (v1 == v5->f0x0_32) {
                    v2 = v5->f0x10_32;
                    break;
                }
                v5 = (struct s_14074bad0_32 *)v5->f0xe0_64;
            }
        }
        sub_144d9dab0(v3);
    }
    return v2;
}
