#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb17e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_14196b830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/script/script_1453c7cc0.h"
#include "americas/src/sub_story/game/audio/audio_145892c70.h"

void sub_145cb17e0(void)
{
    struct s_145cb17e0_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v10, v12;
    struct class_1465f70e0 *v5;
    struct s_145cb17e0_33 *v7;
    struct class_1465f70e0 *v11;

    v1 = (struct s_145cb17e0_32 *)sub_1453c7cc0(0, 0);
    if (v1 != NULL) {
        v2 = v1->f0x7d0_32;
        if (v2 != 0) {
            v3 = 0;
            v4 = v2;
            do {
                v5 = (struct class_1465f70e0 *)sub_144f97130(64);
                if (v5 != NULL) {
                    ((struct class_1465f70e0 *)(v5))->ctor();
                    v5->f0x31_8 = 0;
                    sub_14196b920(((struct s_14007ee40_0 *)(v1)), v3, ((struct class_1465fa390 *)(v5)), (uint32_t)1 << ((uint8_t)v3 & 0x1f));
                    sub_1452715f0(v1->f0x7d4_32, (uint8_t)v3, 1402, 1);
                    v4 = v1->f0x7d0_32;
                }
                v6 = v3 + 1;
                v3 = v6;
            } while (v3 < v4);
        }
    }
    v7 = (struct s_145cb17e0_33 *)sub_1453c7cc0(1, 0);
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x7d0_32;
    if (v8 == 0) {
        return;
    }
    v9 = 0;
    v10 = v8;
    do {
        v11 = (struct class_1465f70e0 *)sub_144f97130(64);
        if (v11 != NULL) {
            ((struct class_1465f70e0 *)(v11))->ctor();
            v11->f0x31_8 = 0;
            sub_14196b920(((struct s_14007ee40_0 *)(v7)), v9, ((struct class_1465fa390 *)(v11)), (uint32_t)1 << ((uint8_t)v9 & 0x1f));
            sub_1452715f0(v7->f0x7d4_32, (uint8_t)v9, 1402, 1);
            v10 = v7->f0x7d0_32;
        }
        v12 = v9 + 1;
        v9 = v12;
    } while (v9 < v10);
    return;
}
