#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"

int8_t sub_145315c50(struct s_145315c50_0 *a1)
{
    struct s_145315c50_32 *v1;
    struct s_145315c50_33 *v2;
    void *v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_145315c50_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = (struct s_145315c50_33 *)v1->f0x28_64;
        if (v2 != NULL) {
            v3 = (void *)v2->f0x10_64;
            if (*(int8_t *)(v3 + 849) >= 0) {
                return (*(uint8_t *)(v3 + 847) & 0x20) == 0;
            }
        }
    }
    return 0;
}
