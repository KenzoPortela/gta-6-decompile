#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143604610.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/streaming/streaming_143604540.h"
#include "americas/src/sub_story/game/audio/audio_145267140.h"

void *class_14647a470::vf1(void *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v8, v9;
    struct s_143604610_32 *v3;
    void *v4, *v6, *v7, *v10;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = 0xe4df46d5;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = (struct s_143604610_32 *)this->f0x10_64;
    v4 = ((char *)((void *)v3)) + (uint64_t)v1 * 24;
    do {
        v5 = v3->f0x4_32;
        if (v5 == 0) {
            v2 = v3->f0x10_32;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v6 = (void *)v3->f0x8_64;
        v7 = ((char *)(v6)) + ((uint64_t)v5 << 3);
        for (;;) {
            v8 = *(uint32_u *)v6;
            if (v8 == 0) {
                v2 = 0x8451f94f;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            v9 = *(uint32_u *)(((char *)(v6)) + 4);
            if (v9 == 0) {
                v2 = 0x8451f94f;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            v10 = (void *)sub_145267140(((void *)(*(uint64_u *)&g_149dc5d28)), v8, v9);
            if (v10 == NULL) {
                v2 = 0x8451f94f;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 4))(v10, a3)   == 0) goto continue_14360468a;
            v6 = ((char *)(v6)) + 8;
            if (v6 == v7) break;
        }
        v2 = v3->f0x10_32;
        *(uint32_u *)a2 = v2;
        return a2;
    continue_14360468a:
        v3 = ((struct s_140090e10_34 *)(((char *)((void *)v3)) + 24));
    } while (v3 != v4);
    v2 = 0xe4df46d5;
    *(uint32_u *)a2 = v2;
    return a2;
}
