#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f3ca30.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
#include "americas/src/sub_story/game/network/network_1455ea590.h"
#include "americas/src/sub_story/game/network/network_1455ea720.h"
#include "americas/src/sub_story/game/network/network_1455eaca0.h"
#include "americas/src/sub_story/game/network/network_1455ead60.h"
#include "americas/src/sub_story/game/network/network_1455eae20.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_1456143f0.h"
#include "americas/src/sub_story/game/network/network_1456144e0.h"
#include "americas/src/sub_story/game/network/network_145614570.h"

int32_t sub_145f3ca30(uint64_t a1, struct s_145f3ca30_1 *a2)
{
    uint64_t v1;
    void *v2, *v4, *v7;
    struct s_145614610_0 *v3;
    struct s_145f3ca30_32 *v5;
    struct s_1455ea590_0 *v6;
    struct std__Ref_count_obj_alloc3_T1eae06fe *v8;
    uint32_t v9, v10, v12;
    int32_t v11;

    sub_1455f3b70(  &v1);
    sub_1455eaca0((void *)a2 + 128, 1);
    v2 = (void *)sub_141b332b0((void *)a2 + 144, "Exception reached api boundry: HR");
    std__basic_ostream_char_struct_std_char_traits_char__operator_shl_long(v2, (uint32_t)v1);
    sub_1456144e0((void *)a2 + 40);
    v3 = (struct s_145614610_0 *)a2->f0x28_64;
    if (v3 != NULL) {
        v4 = (void *)a2 + 88;
        a2->f0x20_64 = (uint64_t)v4;
        v5 = (struct s_145f3ca30_32 *)sub_1455ead60((void *)a2 + 128, (void *)a2 + 384);
        if (v5->f0x18_64 >= 16) {
            v5 = (struct s_145f3ca30_32 *)v5->f0x0_64;
        }
        v6 = (struct s_1455ea590_0 *)sub_1455ea590(v4, v5);
        a2->f0x38_64 = 0;
        a2->f0x50_64 = 15;
        a2->f0x48_64 = 0;
        a2->f0x38_8 = 0;
        v7 = (void *)a2 + 416;
        sub_1456143f0(v7, 1, (void *)a2 + 56, v6);
        sub_145614610(v3, v7);
        sub_1455eaf20(v7);
        if (a2->f0x198_64 >= 16) {
            sub_145613720(a2->f0x180_64, 0);
        }
    }
    v8 = (struct std__Ref_count_obj_alloc3_T1eae06fe *)a2->f0x30_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            v8->vt->vf0(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                v8->vt->vf1(v8);
            }
        }
    }
    *(ptr_u *)((void *)a2 + *(int32_u *)(a2->f0x80_64 + 4) + 128) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
    v11 = *(uint32_u *)(a2->f0x80_64 + 4);
    v12 = v11 - 152;
    *(uint32_u *)((void *)a2 + v11 + 124) = v12;
    ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)((uint64_t)a2 + 152)))->dtor((uint64_t)(v12));
    std__basic_iostream_char_struct_std_char_traits_char__dtor((void *)a2 + 160);
    std__basic_ios_char_struct_std_char_traits_char__dtor((void *)a2 + 280);
    return 0;
}
