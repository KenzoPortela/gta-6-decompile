#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d25a0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e610.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8a40.h"

int32_t class_1465f7d30::vf6(void *a2)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;
    int32_t v5, v6, v9, v11, v13;
    uint32_t v7, v10;
    uint8_t v8, v12;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t local_24[4];

    v1 = this->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(((char *)(v2)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = v1 * *(uint32_u *)&g_14ab73a88;
                local_39 = 0;
                v5 = (uint32_t)sub_144f1eaf0(((struct class_1465f7e20 *)(((char *)(v3)) + v4)), &local_39);
                sub_144fb8c70(this, &local_2c, &local_30, local_24, ((uint64_t)(&local_28)), ((uint64_t)(&local_34)));
                v6 = local_28;
                if (v6 < 0) {
                    v7 = v5;
                    v8 = local_39;
                } else {
                    v9 = local_34;
                    v10 = ~(v9 >> 31) & v9;
                    v11 = v6 + local_2c + local_30 + v10;
                    v12 = local_39;
                    v8 = v12;
                    v13 = v5 < 0 ? v11 : (v12 != 0 ? v11 : (v5 < v11 ? v5 : v11));
                    if (v13 < 0 || (this->f0x22b_8 & 8) == 0) {
                        v7 = v5;
                    } else {
                        v7 = v13;
                        v8 = 0;
                    }
                }
                local_38 = v7;
                if (a2 != NULL) {
                    *(uint8_t *)a2 = v8;
                }
                sub_144f1eac0(this->f0x30_64, this->f0xfe_8, &local_38);
                return local_38;
            }
        }
    }
    if (a2 == NULL) {
        return 0;
    }
    *(uint8_t *)a2 = 0;
    return 0;
}
