#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c39790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_144c396c0.h"
#include "americas/src/sub_story/game/task/ai_145042d30.h"

void class_1467178b0::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 == 1) {
        sub_144c39840(this); return;
    }
    return;
}

void class_1467178b0::vf42(void *a2, uint32_t a3)
{
    uint8_t v1;

    if (!(a3 == 8)) {
        if (a3 != 0) {
            return;
        }
        if (*(uint8_t *)(((char *)(a2)) + 80) == 1) {
            this->f0x98_8 = 0;
            sub_144c397e0(this); return;
        }
        v1 = *(uint8_t *)(((char *)(a2)) + 81);
        this->f0x98_8 = v1;
        if (v1 == 0) {
            sub_144c397e0(this); return;
        }
    } else {
        if (this->f0x98_8 == 1) {
            sub_144c397e0(this); return;
        }
    }
    return;
}

uint64_t sub_144c397e0(struct class_1467178b0 *a1)
{
    struct s_144c397e0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    void *v5, *v6;

    v1 = (struct s_144c397e0_32 *)sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144c397e0_32 *)sub_145043510(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)(((char *)((void *)v1)) + 20);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 24)));
    v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
    v4 = 0;
    do {
        v5 = ((char *)((void *)v1)) + v4;
        if (*(uint32_u *)(((char *)(v5)) + 64) != 0) goto continue_144c3982b;
        v6 = ((char *)(v5)) + 68;
        if (*(uint8_t *)v6 == 1) {
            *(uint8_t *)v6 = 0;
        }
    continue_144c3982b:
        v4 = v4 + 72;
    } while (v3 != v4);
    return (uint64_t)v1;
}

void sub_144c39840(struct class_1467178b0 *a1)
{
    struct s_144c39840_32 *v1;
    struct s_144c39840_33 *v2;
    uint32_t v3;
    struct s_144c39840_34 *v4;
    uint64_t v5;

    v1 = (struct s_144c39840_32 *)sub_140381890(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c39840_33 *)sub_145043510(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_144c39840_34 *)v2->f0x18_64;
    v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 6);
    do {
        if (v4->f0x40_32 == 0) {
            sub_1450435b0(v4, *(uint8_t *)(a1->f0x8_64 + 56));
            v4->f0x44_8 = 1;
        }
        v4 = ((struct s_144c39840_34 *)(((char *)((void *)v4)) + 72));
        v5 = v5 - 72;
    } while (v5 != 0);
    return;
}
