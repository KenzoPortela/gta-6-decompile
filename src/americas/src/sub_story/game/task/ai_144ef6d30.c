#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ef6d30.h"
#include "americas/src/sub_story/game/task/ai_144ef6e30.h"

int8_t sub_144ef6d30(void *a1, uint8_t a2)
{
    uint8_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = *(uint8_t *)(a1 + 665);
    if ((v1 & 1) != 0 && *(uint8_t *)(a1 + 269) == 1) {
        v2 = a1 + 144;
        if ((uint8_t)sub_144ef6df0(v2, a2) != 0) {
            v3 = sub_144ef6e10(v2, a2);
            if ((uint8_t)v3 == 0) {
                return 1;
            }
        }
    }
    if ((v1 & 2) != 0 && *(uint8_t *)(a1 + 413) == 1) {
        v4 = a1 + 288;
        if ((uint8_t)sub_144ef6df0(v4, a2) != 0) {
            v3 = sub_144ef6e10(v4, a2);
            if ((uint8_t)v3 == 0) {
                return 1;
            }
        }
    }
    if ((v1 & 4) != 0 && *(uint8_t *)(a1 + 557) == 1) {
        v5 = a1 + 432;
        if ((uint8_t)sub_144ef6df0(v5, a2) != 0) {
            v3 = sub_144ef6e10(v5, a2);
            if ((uint8_t)v3 == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_144ef6df0(void *a1, uint8_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_144ef6e30(a1, a2) != 0;
    return v1;
}

int8_t sub_144ef6e10(void *a1, uint8_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_144ef6e30(a1, a2) == 1;
    return v1;
}
