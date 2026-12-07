#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14060beb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_14060bf10.h"

int8_t class_1463ac6e0::vf4(struct s_140151410_33 *a2)
{
    void *v1, *v3, *v4;
    struct s_14060beb0_32 *v2;
    uint32_t v5;
    struct s_14060beb0_33 *v6;

    v1 = (void *)a2->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_14060beb0_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x128_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x10_32;
    if (v5 == 0) {
        v6 = (struct s_14060beb0_33 *)v2->f0x120_64;
    } else {
        v6 = (struct s_14060beb0_33 *)sub_14060bf10(v5);
    }
    if (v6 != NULL) {
        return *(uint32_u *)v4 == v6->f0x4_32;
    }
    return 0;
}
