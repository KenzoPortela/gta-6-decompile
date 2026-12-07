#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ddebc0.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"

int8_t sub_140ddebc0(struct s_140ddebc0_0 *a1, uint64_t a2)
{
    uint64_t v1, v6;
    uint8_t v2, v3;
    struct s_140ddebc0_32 *v4;
    struct s_140ddebc0_33 *v5;
    struct s_140ddebc0_34 *v7;

    v1 = a1->f0x48_64;
    v2 = a2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_140ddebc0_32 *)sub_145159620(v1);
        v3 = (v4->f0xb_8 & 2) >> 1;
    }
    if ((((uint8_t)a2 ^ 1) | v3) != 0) {
        return v3 | v2;
    }
    v5 = (struct s_140ddebc0_33 *)a1->f0x38_64;
    if (v5 == NULL) {
        return 0;
    }
    v2 = 1;
    do {
        v6 = v5->f0x48_64;
        if (v6 != 0) {
            v7 = (struct s_140ddebc0_34 *)sub_145159620(v6);
            if ((v7->f0xb_8 & 2) != 0) {
                v3 = 1;
                return v3 | v2;
            }
        }
        v5 = (struct s_140ddebc0_33 *)v5->f0x38_64;
    } while (v5 != NULL);
    return 0;
}
