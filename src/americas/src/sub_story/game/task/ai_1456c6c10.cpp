#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1456c6c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_14050cda0.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/task/ai_1409b2990.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

int32_t sub_1456c6c10(struct s_14050cda0_0 *a1, struct s_1456c6c10_1 *a2, struct s_1456c6c10_2 *a3)
{
    uint32_t v1, v4;
    struct s_1409b2990_2 *v2;
    uint64_t v3, v5;
    struct s_1452e2b10_0 *v6;
    uint8_t local_148[264];

    if ((a3->f0x85_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14050cda0(a1, a3) != 0) {
        return 0;
    }
    v1 = a2->f0x60_32;
    if (*(uint8_t *)(sub_144de7c70(v1) + 48) != 3) {
        v2 = NULL;
    } else {
        v2 = (struct s_1409b2990_2 *)sub_144de7c70(v1);
    }
    v3 = a3->f0x80_64;
    if ((uint8_t)sub_1409b2990(v3, a1, v2) != 0 && !((v3 >> 47) & 1)) {
        return 0;
    }
    ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_148))->ctor_2();
    v4 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    sub_14050ce60(local_148, 1, 0, 0, 1, ((uint64_t)(a3)));
    if ((uint8_t)sub_14501bbd0(*(uint32_u *)&local_148[96], *(uint8_t *)&local_148[176]) == 0) {
        v4 = 0;
    } else if ((uint8_t)sub_1400028d0(a2, ((struct s_1400028d0_0 *)(local_148))) != 0) {
        v4 = 0;
    }
    *(ptr_u *)local_148 = (void *)&g_1466e4b68;
    *(uint32_u *)&local_148[252] = 0;
    v5 = *(uint64_u *)&local_148[256];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&local_148[248] = 0;
    *(uint64_u *)&local_148[256] = 0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[240]));
    if (v6 != NULL) {
        sub_1452e2b10(v6, *(uint16_u *)&local_148[232]);
    }
    return v4;
}
