#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c44cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400f85a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_144c44af0.h"

uint64_t class_146708370::vf42(uint64_t a2, uint32_t a3)
{
    uint64_t rax;
    uint8_t v1;
    struct s_144c44cb0_32 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7;

    v1 = a3 == 0;
    if (((a2 != 0) & v1) != 1) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = (struct s_144c44cb0_32 *)sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_144c44cb0_32 *)sub_1400f85a0(v2->f0x9c_32);
    if (v2 != NULL) {
        v3 = *(uint32_u *)(((char *)((void *)v2)) + 36);
        if (v3 != 0) {
            v2 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v2)) + 40)));
            v4 = (uint64_t)v3 << 3;
            v5 = 0;
            do {
                v6 = v5 + 8;
                v7 = *(uint64_u *)(((char *)((void *)v2)) + v5) + 112;
                *(uint32_u *)v7 = *(uint32_u *)v7 & 0xffffefff;
                v5 = v6;
            } while (v4 != v5);
        }
    }
    return (uint64_t)v2;
}
