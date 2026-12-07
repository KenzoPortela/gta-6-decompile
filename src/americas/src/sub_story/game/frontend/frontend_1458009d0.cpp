#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458009d0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

int32_t class_14652df90::vf4()
{
    struct s_1458009d0_32 *v1;
    uint32_t v2, v3, v4;
    struct s_1458009d0_33 *v5;

    v1 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9e9058));
    v2 = v1->f0x80_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = this->f0x6128_32;
        v5 = ((struct s_1458009d0_33 *)(*(ptr_u *)(v1->f0x78_64 + ((uint64_t)(v4 % v2) << 3))));
        if (v5 == NULL) {
            return 0;
        }
        do {
            if (v5->f0x0_32 == v4) {
                return (uint32_t)((v5->f0x199cf_8 & 8) == 0);
            }
            v5 = (struct s_1458009d0_33 *)v5->f0x199e0_64;
        } while (v5 != NULL);
        v3 = 0;
    }
    return v3;
}
