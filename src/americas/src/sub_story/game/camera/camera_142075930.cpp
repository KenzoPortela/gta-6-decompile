#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142075930.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_1402024b0.h"
#include "americas/src/sub_story/game/system/system_140202820.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc070.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"

uint64_t class_146528580::vf13(uint8_t a2)
{
    struct s_142075930_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    struct class_146546070 *v11;
    struct class_146546090 *v12;

    if (a2 == 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149251b18));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v10);
                }
                ((struct class_1463d1260 *)((struct class_1463d1260 *)v10))->ctor(this->f0x8_64 & 0xfffffffffffffff0);
                v11 = (struct class_146546070 *)sub_1401379f0(96);
                v11->f0x18_64 = 0;
                *(uint128_u *)(((char *)((void *)v11)) + 8) = 0;
                ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v11))->ctor();
                v11->vt = ((struct class_146546070_vtbl *)((void *)&g_146546070));
                *(v256_u *)(((char *)((void *)v11)) + 32) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v11)) + 64) = v256(0, 0, 0, 0);
                this->f0x38_64 = (uint64_t)v11;
                sub_1452bc090(((struct class_14633aab0 *)(v10)), ((struct class_14633ab10 *)(v11)));
                v12 = (struct class_146546090 *)sub_1401379f0(128);
                *(v256_u *)&v12->f0x28_64 = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v12)) + 8) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v12)) + 64) = v256(0, 0, 0, 0);
                ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v12))->ctor();
                v12->vt = ((struct class_146546090_vtbl *)((void *)&g_146546090));
                v12->f0x28_64 = (uint64_t)v12 + 48;
                v12->f0x20_64 = 3;
                *(v256_u *)(((char *)((void *)v12)) + 96) = v256(0, 0, 0, 0);
                this->f0x40_64 = (uint64_t)v12;
                sub_1452bc090(((struct class_14633aab0 *)(v10)), ((struct class_14633ab10 *)(v12)));
                return (uint64_t)v10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
    if (a2 == 4 || a2 == 3) {
        v10 = (void *)sub_1401379f0(552);
        if (v10 != NULL) {
            ((struct class_14633aac0 *)((struct class_14633aac0 *)v10))->ctor();
            return (uint64_t)v10;
        }
    }
    return 0;
}
