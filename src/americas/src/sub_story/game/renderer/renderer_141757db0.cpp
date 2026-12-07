#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141757db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"
#include "americas/src/sub_story/game/peds/peds_1406ca280.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int32_t class_146669180::vf28()
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v11, v12, v13, v15, v16, v21;
    struct s_141757db0_32 *v3;
    void *v6, *v17;
    struct s_141757db0_34 *v8;
    struct s_141757db0_35 *v14;
    struct s_141757db0_36 *v18;
    uint64_t v19;
    struct s_141757db0_37 *v20;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x1c8_32;
    if (v1 == 0x1ffff) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    if (__builtin_expect(!!(sub_1406ca280(((struct s_1400016d0_33 *)(((char *)(v6)) + v4 * v3->f0x8_32))) == 0), 1)) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    sub_141757f60(*(uint32_u *)(this->f0x10_64 + 156), this->f0xd0_32);
    v7 = this->f0x1cc_32;
    if (v7 != 0x1ffff) {
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((v7 ^ v9) <= 0x1ffff) {
            v10 = v8->f0x30_32;
            if ((v9 & v10) == v10 && v8->f0x0_64 != 0) {
                v2 = 0;
                sub_144ecf9b0();
                return v2;
            }
        }
    }
    v11 = this->f0x128_32;
    if (v11 == -1) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v12 = this->f0x1c8_32;
    if (v12 == 0x1ffff) {
        v13 = 0x1ffff;
    } else {
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v15 = v12 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((~v16 & v14->f0x30_32) != 0) {
            v13 = 0x1ffff;
        } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
            v13 = 0x1ffff;
        } else {
            v17 = (void *)v14->f0x0_64;
            if (v17 == NULL) {
                v13 = 0x1ffff;
            } else {
                v18 = (struct s_141757db0_36 *)sub_144eb0080(*(uint32_u *)(((char *)(v17)) + v15 * v14->f0x8_32 + 156));
                if ((((int32_t)v11 < 0) | (v18 == NULL)) != 0 || v18->f0x24_32 <= v11) {
                    v13 = 0x1ffff;
                } else {
                    v19 = *(uint64_u *)(v18->f0x28_64 + ((uint64_t)v11 << 3));
                    if (v19 == 0) {
                        v13 = 0x1ffff;
                    } else {
                        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
                        v21 = (uint32_t)((v19 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                        v13 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
                    }
                }
            }
        }
    }
    this->f0x1cc_32 = v13;
    v2 = 0;
    sub_144ecf9b0();
    return v2;
}

void sub_141757f60(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(((char *)(sub_144e371c0(a1))) + 20));
    *(uint32_u *)v1 = ((a2 & 0x1fc0000) == 0x100000 ? (uint32_t)0 : 142) | (*(uint32_u *)v1 & 0xffffff71);
    return;
}
