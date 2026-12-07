#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fdaef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int8_t sub_141fdaef0(struct s_141fdaef0_0 *a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1, v5, v6;
    struct s_141fdaef0_32 *v2, *v7;
    uint32_t v3, v4, v10, v12;
    void *v8;
    uint64_t v9;
    struct s_141fdaef0_33 *v11;

    v1 = a5;
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a4 = 0;
    v2 = (struct s_141fdaef0_32 *)sub_145305070(a1, a2);
    if (v2 == NULL) {
        return v2 != NULL;
    }
    v3 = v2->f0x34_32;
    v4 = v3 & 0x10000;
    *(uint8_t *)a3 = (uint8_t)(v3 >> 15) & 1;
    *(uint8_t *)a4 = (uint8_t)(v4 >> 16);
    v5 = *(uint8_t *)a3;
    v6 = v5;
    if ((((v5 ^ 1) & (v4 == 0)) | v1) != 0) {
        return v2 != NULL;
    }
    v7 = (struct s_141fdaef0_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v7 == NULL) {
        return v2 != NULL;
    }
    v8 = (void *)v7 + 64;
    v9 = v7->f0x8_64;
    v10 = 0;
    for (;;) {
        if (v10 >= (uint32_t)sub_144db6280(v9)) break;
        if (a2 == v10) goto continue_b8;
        if (sub_144db6390(v8, v10) == 0) goto continue_b8;
        v11 = (struct s_141fdaef0_33 *)sub_145305070(a1, v10);
        if (v11 == NULL) goto continue_b8;
        v12 = v11->f0x34_32;
        if ((v12 >> 18) & 1) {
            *(uint8_t *)a3 = 0;
            v6 = 0;
        }
        if ((v12 >> 19) & 1) {
            *(uint8_t *)a4 = 0;
            v6 = *(uint8_t *)a3;
        }
        if ((v6 & 1) == 0 && *(uint8_t *)a4 != 1) break;
    continue_b8:
        v10 = v10 + 1;
    }
    return v2 != NULL;
}
