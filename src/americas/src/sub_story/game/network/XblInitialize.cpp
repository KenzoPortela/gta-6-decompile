#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/XblInitialize.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
#include "americas/src/sub_story/game/network/network_1455ea720.h"
#include "americas/src/sub_story/game/network/network_1455eae20.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_145614340.h"
#include "americas/src/sub_story/game/network/network_145614570.h"
uint64_t std__basic_ios_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_iostream_char_struct_std_char_traits_char__dtor(FD_ANYARGS);

void sub_1455ea1b0(struct s_1455f6360_0 *a1)
{
    struct s_145614340_0 *v1;
    struct s_145614610_0 *v2;
    struct s_1455ea1b0_33 *v3;
    uint32_t v4, v5, v7;
    int32_t v6;
    uint8_t local_188[32];
    uint8_t local_168[16];
    uint8_t local_158[32];
    uint8_t local_138[48];
    uint8_t local_f8[8];
    uint8_t local_f0[120];
    uint8_t local_78[96];

    if (a1 != NULL) {
        sub_1455f6360(a1);
        *(uint64_u *)local_158 = 0;
        *(uint64_u *)&local_158[24] = 15;
        *(uint64_u *)&local_158[16] = 0;
        v1 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_138)), 5, ((struct s_140a9ef80_0 *)(local_158)));
        sub_141b332b0(((char *)((void *)v1)) + 56, ((void *)("XblInitialize")));
        v2 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_168)))));
        if (v2 != NULL) {
            sub_145614610(v2, v1);
        }
        v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_168[8]));
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3);
                v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
                if (v5 == 1) {
                    VCALL(v3, 1)(v3);
                }
            }
        }
        *(ptr_u *)(local_188 + *(int32_u *)(*(uint64_u *)&local_138[40] + 4) + 120) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
        v6 = *(uint32_u *)(*(uint64_u *)&local_138[40] + 4);
        v7 = v6 - 152;
        *(uint32_u *)(local_188 + v6 + 116) = v7;
        ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_f8))->dtor((uint64_t)(v7));
        std__basic_iostream_char_struct_std_char_traits_char__dtor(local_f0);
        std__basic_ios_char_struct_std_char_traits_char__dtor(local_78);
        if (*(uint64_u *)&local_138[32] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_138[8], 0);
        }
    }
    return;
}
