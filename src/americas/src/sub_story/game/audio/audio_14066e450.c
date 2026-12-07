#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14066e450.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b44f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_14066e450(struct s_14066e450_0 *a1)
{
    uint32_t v1;
    struct s_14066e450_33 *v2;

    sub_140004b40(&g_147f56698);
    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else {
        if ((int16_t)a1->f0x92_16 >= 0) {
            v2 = *(ptr_u *)(*(uint64_u *)sub_140846520(a1->f0x20_64, a1->f0x9c_32) + 56);
            if (v2 != NULL) {
                v1 = v2->f0xe8_32;
                sub_144d9dab0(&g_147f56698);
                return v1;
            }
        }
        v1 = a1->f0x88_16;
    }
    sub_144d9dab0(&g_147f56698);
    return v1;
}
