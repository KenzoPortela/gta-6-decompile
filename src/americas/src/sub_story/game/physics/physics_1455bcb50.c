#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bcb50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

int8_t sub_1455bcb50(struct s_1455bcb50_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v7, v8, v9, v10, v11;
    struct s_1455bcb50_32 *v6;

    if (*(uint8_t *)&g_14856449b != 1) {
        return 0;
    }
    v1 = sub_144d9fa40(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
        v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        if (v6 == NULL) {
            return 0;
        }
        return (v6->f0xed_8 & 8) >> 3;
    }
    v7 = *(uint8_t *)(v3 + 25);
    if (v7 != 30) {
        v5 = v7;
    } else {
        v8 = *(uint8_t *)(v3 + 26);
        if (v8 != 30) {
            v5 = v8;
        } else {
            v9 = *(uint8_t *)(v3 + 27);
            if (v9 != 30) {
                v5 = v9;
            } else {
                v10 = *(uint8_t *)(v3 + 28);
                if (v10 != 30) {
                    v5 = v10;
                } else {
                    v11 = *(uint8_t *)(v3 + 29);
                    if (v11 == 30) {
                        return 0;
                    }
                    v5 = v11;
                }
            }
        }
    }
    v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v6 != NULL) {
        return (v6->f0xed_8 & 8) >> 3;
    }
    return 0;
}
