#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140487e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_14006add0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1400f4bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/audio/audio_140488420.h"
#include "americas/src/sub_story/game/audio/audio_140488840.h"
#include "americas/src/sub_story/game/audio/audio_1404888d0.h"
#include "americas/src/sub_story/game/scene/scene_14053c500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f24100.h"
#include "americas/src/sub_story/game/audio/audio_144f86cb0.h"
#include "americas/src/sub_story/game/camera/camera_1452a1bf0.h"
#include "americas/src/sub_story/game/camera/camera_1452a1ce0.h"
#include "americas/src/sub_story/game/audio/audio_1452a1d80.h"
#include "americas/src/sub_story/game/camera/camera_1452a1f30.h"
#include "americas/src/sub_story/game/audio/audio_1452e9080.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void class_14652bed0__vf7(struct class_14652bed0 *self, struct class_14652c990 *a2)
{
    struct s_140487e50_32 *v1;
    void *v2, *v6;
    struct s_140488840_2 *v3;
    uint128_t v4;
    uint64_t v5, v8;
    uint32_t v7;
    struct s_140488300_1 *v9;
    uint128_t local_48;
    uint128_t local_38;

    if (self->f0x48_8 == 0) {
        self->f0x48_8 = 1;
        v1 = *(ptr_u *)self->f0x8_64;
        v2 = (void *)v1->f0x10_64;
        v3 = (struct s_140488840_2 *)v1->f0x18_64;
        v4 = *(uint128_t *)(v2 + 32);
        local_48 = *(uint128_t *)(v2 + 48);
        local_38 = v4;
        v5 = sub_140488840(&local_38, &local_48, v3);
        if (self->f0x28_32 < (uint32_t)v5) {
            v6 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)v5 << 3);
            v7 = self->f0x2c_32;
            if (v7 != 0) {
                memcpy(v6, self->f0x30_64, (uint64_t)v7 << 3);
            }
            v8 = self->f0x30_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            self->f0x30_64 = (uint64_t)v6;
            self->f0x28_32 = v5;
        }
        if (self->f0x38_32 * 1392 / 100 < (uint32_t)v5) {
            sub_1404888d0((void *)self + 56, (uint32_t)v5);
        }
        sub_144ebb4c0(self);
    }
    if (self->f0x60_64 == 0) {
        return;
    }
    v9 = (struct s_140488300_1 *)sub_1452a1bf0(self->f0x38_32, self->f0x40_64, a2->f0x40_32, (uint16_t)a2->f0x44_32);
    if (v9 == NULL) {
        v9 = (struct s_140488300_1 *)sub_140487f80(self, (void *)a2 + 64);
        if (v9 == NULL) {
            a2->f0x161_8 = 1;
            return;
        }
    }
    sub_140488300(a2, v9); return;
}

void *sub_140487f80(struct s_140487f80_0 *a1, struct s_140487f80_1 *a2)
{
    struct s_140487f80_32 *v1;
    struct s_140487f80_33 *v2;
    uint64_t v3, v8, v9, v24, v26, v28;
    struct s_140487f80_36 *v4;
    struct s_144f1b6c0_0 *v5;
    uint32_t v6, v10, v12, v13, v14, v18, v21, v22, v23, v25, v27;
    void *v7, *v15, *v17, *v19;
    struct s_140487f80_37 *v11;
    struct s_14053c500_0 *v16;
    struct s_140487f80_38 *v20;
    bool v29;

    if (a1->f0x60_64 == 0) {
        return NULL;
    }
    if (a1->f0x2c_32 == a1->f0x28_32) {
        return NULL;
    }
    v1 = (struct s_140487f80_32 *)sub_1452a1d80(a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_140487f80_33 *)a1->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(v2->f0x0_64 + 24) + 371) == 0) {
        v3 = sub_144f24100(v2->f0x60_64);
        v4 = (struct s_140487f80_36 *)sub_144eba870(v1->f0x48_32, v1->f0x50_64, (uint32_t)v3);
        if (v4 == NULL) {
            return NULL;
        }
        v5 = (struct s_144f1b6c0_0 *)v2->f0x50_64;
        if (v5 == NULL) {
            return NULL;
        }
        v6 = v4->f0x4_32;
        if (v6 == 0) {
            return NULL;
        }
        v7 = (void *)v4->f0x8_64;
        v8 = (uint64_t)v6 << 2;
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(v7 + v9);
            if (v10 == 0x1ffff) goto continue_b16;
            v11 = *(ptr_u *)&g_14ab7f648;
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((v10 ^ v13) > 0x1ffff) goto continue_b16;
            v14 = v11->f0x30_32;
            if ((v13 & v14) != v14) goto continue_b16;
            v15 = (void *)v11->f0x0_64;
            if (v15 != NULL) {
                if ((uint8_t)sub_144f1b6c0(v5, v15 + v12 * v11->f0x8_32) != 0) break;
            }
        continue_b16:
            v9 = v9 + 4;
            if (v8 == v9) {
                return NULL;
            }
        }
    }
    v16 = (struct s_14053c500_0 *)sub_140488390(a1, a2);
    if (v16 == NULL) {
        return NULL;
    }
    v17 = (void *)sub_1452a1f30(v16, a2->f0x0_32, a2->f0x4_32);
    if (v17 != NULL) {
        v18 = a1->f0x2c_32;
        v19 = (void *)a1->f0x30_64;
        a1->f0x2c_32 = v18 + 1;
        *(ptr_u *)(v19 + ((uint64_t)v18 << 3)) = v16;
        return v17;
    }
    sub_14053c500(v16);
    v20 = *(ptr_u *)&g_14926aa28;
    v21 = ((uint64_t)v16 - v20->f0x0_64) / v20->f0x8_32;
    v22 = (*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000) | v21;
    v23 = v22 < 0xfffe0000 ? v22 + 0x20000 : (v21 & 0x1ffff) | 0x20000;
    v24 = v20->f0x20_64;
    v25 = atomic_add32((uint64_t)&v20->f0x10_32, 0xffffffff);
    v26 = v23 & 0x1ffff;
    v27 = v23 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v20->f0x28_64 + (v26 << 2)) = ((uint32_t)v24 & 0x1ffff) | v27;
        v28 = atomic_cas64((uint64_t)&v20->f0x20_64, v24, ((v24 & 0xffffffff00000000) | v26) + 0x100000000);
        v29 = v24 == v28;
        if (v24 != v28) {
            v24 = v29 ? v24 : v28;
        } else {
            break;
        }
    }
    if (v20->f0x18_64 != 0) {
        sub_140189080(v20, v16);
    }
    return NULL;
}

void class_14652bd10__vf7(struct class_14652bd10 *self, struct class_14652c990 *a2)
{
    struct s_140488190_32 *v1;
    void *v2, *v6, *v12;
    struct s_140488840_2 *v3;
    uint128_t v4;
    uint64_t v5, v8;
    uint32_t v7, v11;
    struct s_140488300_1 *v9;
    struct s_1452a1f40_0 *v10;
    uint128_t local_48;
    uint128_t local_38;

    if (self->f0x48_8 == 0) {
        self->f0x48_8 = 1;
        v1 = *(ptr_u *)self->f0x8_64;
        v2 = (void *)v1->f0x10_64;
        v3 = (struct s_140488840_2 *)v1->f0x18_64;
        v4 = *(uint128_t *)(v2 + 32);
        local_48 = *(uint128_t *)(v2 + 48);
        local_38 = v4;
        v5 = sub_140488840(&local_38, &local_48, v3);
        if (self->f0x28_32 < (uint32_t)v5) {
            v6 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)v5 << 3);
            v7 = self->f0x2c_32;
            if (v7 != 0) {
                memcpy(v6, self->f0x30_64, (uint64_t)v7 << 3);
            }
            v8 = self->f0x30_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            self->f0x30_64 = (uint64_t)v6;
            self->f0x28_32 = v5;
        }
        if (self->f0x38_32 * 1392 / 100 < (uint32_t)v5) {
            sub_1404888d0((void *)self + 56, (uint32_t)v5);
        }
        sub_144ebbba0(self);
    }
    if (self->f0x60_64 == 0) {
        return;
    }
    v9 = (struct s_140488300_1 *)sub_1452a1bf0(self->f0x38_32, self->f0x40_64, a2->f0x40_32, (uint16_t)a2->f0x44_32);
    if (v9 != NULL) {
        sub_140488300(a2, v9); return;
    }
    if ((uint8_t)sub_1452a1ce0(self, (void *)a2 + 64) == 0) {
        return;
    }
    if (self->f0x2c_32 == self->f0x28_32) {
        return;
    }
    v10 = (struct s_1452a1f40_0 *)sub_140488390(self, (void *)a2 + 64);
    if (v10 == NULL) {
        return;
    }
    v11 = self->f0x2c_32;
    v12 = (void *)self->f0x30_64;
    self->f0x2c_32 = v11 + 1;
    *(ptr_u *)(v12 + ((uint64_t)v11 << 3)) = v10;
    v9 = (struct s_140488300_1 *)sub_1452a1f30(v10, a2->f0x40_32, a2->f0x44_32);
    if (v9 == NULL) {
        return;
    }
    sub_140488300(a2, v9); return;
}

void sub_140488300(struct s_140488300_0 *a1, struct s_140488300_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a2->f0x8_64 == 0) {
        v1 = (void *)a1->f0x60_64;
        v2 = a1->f0x5c_32;
        a1->f0x5c_32 = v2 + 1;
        *(ptr_u *)(v1 + ((uint64_t)v2 << 3)) = a2;
        sub_140488360(a2, a1);
        sub_140488370(a1, a2->f0x70_32);
        v3 = sub_1452e9cd0(a2->f0x18_64);
        sub_140488380(a1, (uint32_t)v3);
        a1->f0x168_8 = 1;
    }
    return;
}

void sub_140488360(struct s_140488360_0 *a1, void *a2)
{
    if (a1->f0x8_64 != (uint64_t)a2) {
        a1->f0x8_64 = (uint64_t)a2;
    }
    return;
}

void sub_140488370(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 <= 6) {
        v1 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 120;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    return;
}

void sub_140488380(void *a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 <= 4) {
        v1 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 156;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    return;
}

void *sub_140488390(struct s_1404884d0_1 *a1, struct s_140488390_1 *a2)
{
    struct s_14053c500_0 *v1;
    struct s_140488390_32 *v2;
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = a2->f0x0_64;
    sub_144f86cb0(&local_38, local_28);
    v1 = (struct s_14053c500_0 *)sub_140488420(a1, local_28);
    if (v1 != NULL) {
        if (sub_1452a1f30(v1, a2->f0x0_32, a2->f0x4_32) != 0) {
            return (void *)v1;
        }
        sub_14053c500(v1);
        v2 = *(ptr_u *)&g_14926aa28;
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    return NULL;
}
