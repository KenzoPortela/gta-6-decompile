#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b500.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140e107d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_146478800::vf1(struct s_14002dec0_36 *a2, uint64_t a3)
{
    struct s_14147b500_32 *v1;
    struct s_14147b500_33 *v2;
    struct s_14147b500_34 *v3;
    uint32_t v4, v10;
    void *v5, *v8;
    uint64_t v6, v7, v9;

    v1 = (struct s_14147b500_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14147b500_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x64156488)   == 0) {
        return 0;
    }
    v3 = (struct s_14147b500_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b9;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v5)) + v7);
            if (v8 == NULL) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x74593e97)   == 0) goto continue_b8;
            v9 = ((uint64_t)(sub_14147b5e0(v8, this->f0x8_32)));
            if (v9 == 0) {
                return 0;
            }
            sub_1402106a0(((void *)(v9)), ((void *)(a3)));
            v10 = (a3 & 0xffffffffffffff00) | 1;
            if (this->f0xc_8 == 1) {
                sub_140e10c00(v8, this->f0x8_32);
            }
            return v10;
        continue_b8:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b9:
        v3 = (struct s_14147b500_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}
