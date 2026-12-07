#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e88c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e8a10.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

int32_t class_1466309d0::vf21()
{
    uint64_t rsi;
    uint32_t v1, v2, v7, v11, v12;
    uint64_t v3, v4, v8, v13;
    void *v5, *v6, *v9;
    struct s_1414e88c0_32 *v10;
    uint32_t local_40;
    uint8_t local_3c[4];

    v1 = this->f0x74_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
    v4 = 0;
    do {
        v5 = ((char *)((void *)this)) + v4;
        v6 = ((char *)(v5)) + 176;
        v7 = *(uint32_u *)v6;
        if (v7 != -1) {
            v8 = v7;
        } else {
            v9 = ((char *)(v5)) + 192;
            v10 = ((struct s_140006c10_32 *)(*(ptr_u *)v9));
            if (v10 == NULL) goto continue_b8;
            v11 = (uint32_t)sub_144e66270(v10->f0xc_32);
            sub_1414e8a10(&local_40, *(uint64_u *)(*(uint64_u *)v9 + (v11 == 0xe38fcf16 ? 4 : ((uint64_t)(v11 != 0) << 3) + 4)), local_3c);
            v12 = local_40;
            *(uint32_u *)v6 = v12;
            v8 = v12;
        }
        if ((uint32_t)v8 > 0xfffffffd) goto continue_b8;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + 192) + 44) == 1) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf45)(this)   == 0) goto continue_b8;
            v8 = *(uint32_u *)v6;
        }
        v13 = this->vt->vf36(this, v8);
        *(uint64_u *)(((char *)(v5)) + 184) = v13;
        if (v13 == 0) {
            this->vt->vf23(this);
            return 0;
        }
    continue_b8:
        v4 = v4 + 144;
    } while (v3 != v4);
    return v2;
}
