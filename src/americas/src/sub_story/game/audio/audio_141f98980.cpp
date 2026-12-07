#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f98980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6470.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"

int32_t class_146287e90::vf8()
{
    uint64_t rsi;
    uint64_t v1, v4;
    uint32_t v2, v3, v6, v7;
    struct s_141f98980_32 *v5;
    void *v8, *v9, *v10;
    struct s_141f98980_33 *v11;
    struct s_141f98980_34 *v12;
    struct s_141f98980_35 *v13;
    struct s_141f98980_36 *v14;
    struct s_141f98980_38 *v15;
    struct s_141f98980_39 *v16;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((this->f0x112_8 & 4) != 0) {
        return 0;
    }
    v3 = this->f0xf0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v2;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return v2;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return v2;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return v2;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v2;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    if (*(uint8_t *)(((char *)(v9)) + 48) != 3) {
        return v2;
    }
    v10 = ((char *)(v9)) + 156;
    v11 = (struct s_141f98980_33 *)sub_1450e1520(*(uint32_u *)v10);
    if (v11 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_144ef6470(((struct s_1400016d0_33 *)(v9))) != 0) {
        return 0;
    }
    v12 = (struct s_141f98980_34 *)v11->f0x88_64;
    if (v12 == NULL) {
        return v2;
    }
    v13 = (struct s_141f98980_35 *)v12->f0x20_64;
    if (v13 == NULL) {
        return v2;
    }
    v14 = (struct s_141f98980_36 *)v13->f0x28_64;
    if (v14 == NULL) {
        return v2;
    }
    if (*(int8_t *)(v14->f0x10_64 + 849) < 0) {
        return v2;
    }
    if ((uint8_t)sub_1451540e0(*(uint32_u *)v10, 1) == 0) {
        return 0;
    }
    v15 = (struct s_141f98980_38 *)v11->f0x90_64;
    if (v15 == NULL) {
        return v2;
    }
    v16 = (struct s_141f98980_39 *)v15->f0x20_64;
    if (v16 == NULL) {
        return v2;
    }
    if (*(int8_t *)(*(uint64_u *)(v16->f0x28_64 + 16) + 849) <= -1) {
        return v2;
    }
    return 0;
}
