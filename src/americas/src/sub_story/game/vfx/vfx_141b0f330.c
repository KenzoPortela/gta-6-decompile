#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f330.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/control/control_142a56420.h"

uint64_t sub_141b0f330(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v5, *v6;
    uint64_t v4, v7;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (void *)a7;
    VCALL(a1, 15)(a1, &local_54);
    if (((uint8_t)a4 & 0x10) != 0) {
        local_44 = local_54;
        sub_14100bc10(&local_50, v1, &local_44);
        local_54 = local_50;
    }
    v2 = (void *)a8;
    if (((uint8_t)a4 & 1) != 0) {
        local_48 = local_54;
        sub_142a56420(&local_48, v2);
    }
    local_50 = 0x69a244c0;
    v3 = (void *)sub_14100b510(&local_50, v1, v2);
    if (v3 != NULL) {
        v4 = VCALL(v3, 1)(v3, a2, a1, a3);
        if ((uint32_t)v4 != 0) goto L_b5;
    }
    v5 = (void *)a6;
    local_38 = *(uint64_u *)a5;
    local_40 = *(uint64_u *)v5;
    v6 = (void *)sub_14100b470(&local_40, &local_38, v1, v2);
    if (v6 == NULL) {
        return 0;
    }
    v4 = VCALL(v6, 1)(v6, a2, a1, a3);
L_b5:
    if ((uint32_t)v4 != 2 || (a4 & 2) == 0) {
        return v4;
    }
    v7 = VCALL(a1, 12)(a1);
    local_4c = local_54;
    sub_14100b390(&local_4c, (uint32_t)v7, 0, v2);
    return 2;
}
