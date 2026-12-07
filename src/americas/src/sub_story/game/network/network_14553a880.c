#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553a880.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4a80.h"
#include "americas/src/sub_story/game/vfx/vfx_141986e60.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void *sub_14553a880(uint32_t a1, uint8_t a2)
{
    struct s_14553a880_32 *v1;
    uint32_t v2, v7, v9;
    void *v3, *v8;
    uint64_t v4, v5, v11;
    struct s_14553a880_34 *v6;
    struct s_14553a880_35 *v10;
    struct s_14553a880_33 *v12;

    v1 = (struct s_14553a880_32 *)sub_145162130(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = v1->f0x3c_32;
    if (v2 != 1) {
        if (v2 == 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x40_64;
        v4 = v2 + (v2 == 0);
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v3 + (v5 << 3));
            v7 = v6->f0xe4_32;
            v8 = (void *)v6->f0xe8_64;
            v9 = 0;
            for (;;) {
                v10 = (struct s_14553a880_35 *)sub_144fdebb0(v7, v8, v9);
                if (v10 == NULL) break;
                if (v10->f0x110_32 == 0x207a08bb) {
                    if (v5 != 0) goto break_b14;
                    break;
                }
                v9 = v9 + 1;
            }
            v5 = v5 + 1;
            if (v5 == v4) {
                v5 = 0;
                break;
            }
        }
    break_b14:
        v11 = (uint32_t)v5;
    } else {
        v3 = (void *)v1->f0x40_64;
        v11 = 0;
    }
    v12 = *(ptr_u *)(v3 + (v11 << 3));
    if (a2 == 0) {
        return (void *)v12;
    }
    if (v12 != NULL && (v12->f0x10c_8 & 0x10) != 0) {
        return sub_141986e60(v12->f0xf4_32, v12->f0xf8_64, 0);
    }
    return NULL;
}
