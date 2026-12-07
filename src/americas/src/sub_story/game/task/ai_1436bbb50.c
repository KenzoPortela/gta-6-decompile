#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bbb50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t class_1464a19b0__vf75(uint64_t a1, struct s_1436bbb50_1 *a2)
{
    struct s_1436bbb50_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1436bbb50_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        v2 = 484;
    } else {
        v3 = sub_144ef6280(v1->f0x9c_32);
        if (v3 == 0) {
            v2 = 484;
        } else if (*(int8_t *)(v3 + 114) < 0) {
            v2 = 1;
        } else {
            v2 = *(int8_t *)(v3 + 254) > -1 ? (uint32_t)484 : 1;
        }
    }
    return v2;
}
