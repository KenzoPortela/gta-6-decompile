#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c8850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1431c8850(void *a1, struct s_1431c8850_1 *a2, int32_t a3, int32_t a4)
{
    uint32_t v1;
    uint64_t v2;

    *(uint32_u *)a1 = 0;
    if (a3 < 16) {
        if (a3 == 1) goto L_1431c891b;
        if (a3 == 4) {
            if (a4 != 4096) goto L_1431c8943;
            v1 = 0xdd429612;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (a3 != 8) goto L_1431c8943;
    } else {
        if (a3 > 4095) {
            if (a3 == 8192) goto L_1431c891b;
            if (a3 != 4096) goto L_1431c8943;
            if (a4 == 128) {
                v1 = 0xdd429612;
                *(uint32_u *)a1 = v1;
                return;
            }
            if (a4 == 8192) {
                v1 = 0xa6279351;
                *(uint32_u *)a1 = v1;
                return;
            }
            if (a4 != 4096) {
                return;
            }
            v2 = sub_144e6ea40(a2->f0x9c_32);
            if (v2 == 0) {
                v1 = 0xa337af2f;
                *(uint32_u *)a1 = v1;
                return;
            }
            if ((uint8_t)sub_14062f3b0(sub_144e6e9f0(v2), 0xf3a593) == 0) {
                v1 = 0xa337af2f;
                *(uint32_u *)a1 = v1;
                return;
            }
            return;
        }
        if (a3 == 16) {
            if (a4 != 128) goto L_1431c8943;
            v1 = 0xdd429612;
            *(uint32_u *)a1 = v1;
            return;
        }
        if (a3 != 1024) goto L_1431c8943;
    }
    *(uint32_u *)a1 = 0xa337af2f;
    goto L_1431c8943;
L_1431c891b:
    if (a4 < 128) {
        if (a4 == 2 || a4 == 4) {
            v1 = 0xdd429612;
            *(uint32_u *)a1 = v1;
            return;
        }
        return;
    }
    if (a4 == 128) {
        v1 = 0xdd429612;
        *(uint32_u *)a1 = v1;
        return;
    }
    if (a4 == 4096) {
        v1 = 0xdd429612;
        *(uint32_u *)a1 = v1;
        return;
    }
L_1431c8943:
    if (a4 != 8192) {
        return;
    }
    v1 = 0xa6279351;
    *(uint32_u *)a1 = v1;
    return;
}
