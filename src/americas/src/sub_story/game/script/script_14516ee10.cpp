#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14516ee10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_144f677a0.h"

int32_t class_14667f140::vf11()
{
    uint16_t v1;
    uint32_t v2, v8, v9, v11;
    struct s_14516ee10_32 *v3;
    uint64_t v4, v5, v6;
    int32_t v7, v10, v12, v13, v14, v15, v16, v17;
    uint32_t local_48;
    uint32_t local_44;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14516ee10_32 *)this->f0x10_64;
        v2 = f32_to_i32_trunc(v3->f0x14_f32);
        if (v1 == 1) {
            return v2;
        }
        v4 = (uint64_t)v1 - 2;
        v5 = 0;
        for (;;) {
            v6 = v5 + 1;
            v7 = -v2;
            v8 = f32_to_i32_trunc(*(float_u *)(((char *)((void *)v3)) + (v6 << 5) + 20));
            v9 = v7 < 0 ? v2 : (uint32_t)v7;
            local_48 = v9;
            v10 = -v8;
            v11 = v10 < 0 ? v8 : (uint32_t)v10;
            local_44 = v11;
            if (v9 <= v11) {
                v12 = v9;
                v13 = v11;
            } else {
                sub_144f67a40(&local_48, &local_44);
                v12 = local_48;
                v13 = local_44;
            }
            if (v12 == 0) {
                v14 = v13;
            } else {
                do {
                    v14 = v12;
                    v15 = v13 % v12;
                    v12 = v15;
                    v13 = v14;
                } while (v12 != 0);
            }
            v16 = v2 * v8;
            v17 = -v16;
            v2 = (v17 < 0 ? v16 : v17) / v14;
            if (v5 != v4) {
                v5 = v6;
            } else {
                break;
            }
        }
    }
    return v2;
}
