#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14556ddf0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_144f80ef0.h"

int8_t sub_14556ddf0(void *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v4, v5, v6, v7, v8, v9, v10;
    uint64_t v2, v13;
    void *v3;
    struct s_14556ddf0_33 *v11;
    struct s_14556ddf0_32 *v12;

    v1 = 1;
    if (__builtin_expect(!!(a3 == 0), 1)) {
        return v1;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b10 << 1) * 3;
    v3 = a1 + v2;
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(v3 + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            if ((a2 & 2) == 0) {
                                v11 = *(ptr_u *)a1;
                                return ((v11->f0x30_8 - 2) & 0xfd) == 0;
                            }
                            return v1;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v12 = *(ptr_u *)(a1 + ((uint64_t)v5 << 3) + 160);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        if ((a2 & 2) == 0) {
            v11 = *(ptr_u *)a1;
            v1 = ((v11->f0x30_8 - 2) & 0xfd) == 0;
        }
    } else {
        v13 = sub_144f80ef0(v12->f0x28_32);
        if ((uint8_t)v13 != 0) {
            v1 = 1;
        } else if ((a2 & 2) != 0) {
            v1 = 1;
        } else {
            v11 = *(ptr_u *)a1;
            v1 = ((v11->f0x30_8 - 2) & 0xfd) == 0;
        }
    }
    return v1;
}
