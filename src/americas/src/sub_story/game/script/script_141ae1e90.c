#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141ae1e90.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/vfx/vfx_140f18a80.h"
#include "americas/src/sub_story/game/text/text_140f18bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6ec0.h"
#include "americas/src/sub_story/game/network/network_141a5a3e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0c140.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void sub_141ae1e90(struct s_141ae1e90_0 *a1)
{
    struct s_141ae1e90_32 *v1;
    uint64_t v2;
    void *v3;
    struct s_141ae1e90_33 *v4, *v5;
    struct s_1419f6ec0_16 *v6;

    v1 = (struct s_141ae1e90_32 *)sub_1450fb340(a1->f0x270_32);
    if (v1 != NULL) {
        v1->f0xb1_8 = v1->f0xb1_8 & 0xf3;
    }
    a1->f0x2c0_32 = 0xffffffff;
    a1->f0x2d0_32 = 0;
    a1->f0x2e9_8 = (a1->f0x2e9_8 & 0xe0) | 8;
    sub_143a021f0(a1->f0x2a0_64);
    a1->f0x2a0_64 = 0;
    v2 = a1->f0x2a8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x2a8_64 = 0;
    sub_141a5a590(a1);
    sub_140f18bf0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | ((a1->f0x2eb_8 & 2) >> 1));
    sub_140f18b40(a1);
    sub_1406f6140(a1);
    v3 = (void *)a1->f0x258_64;
    if (((v3 == NULL) | (a1->f0x268_32 == 0)) != 0) {
        return;
    }
    do {
        v4 = *(ptr_u *)v3;
        while (v4 != NULL) {
            v5 = (struct s_141ae1e90_33 *)v4->f0x8_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
            v4 = v5;
        }
        *(uint64_u *)v3 = 0;
        v6 = (struct s_1419f6ec0_16 *)sub_1419f6ec0((void *)a1 + 600, 0);
        if (v6 != NULL) {
            sub_141b0c140(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
        }
        v3 = (void *)a1->f0x258_64;
    } while (v3 != NULL);
    return;
}
