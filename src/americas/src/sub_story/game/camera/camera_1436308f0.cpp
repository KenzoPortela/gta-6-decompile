#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436308f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14053ed60.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/physics/physics_140de7c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d8400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145301db0.h"
#include "americas/src/sub_story/game/physics/physics_1453efb50.h"

void class_146481d30::vf11()
{
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf11();
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x98_64 + 72))); return;
}

int8_t class_146481d30::vf15(uint64_t a2)
{
    return (this->f0x8_64 == a2) | (this->f0x98_64 == a2);
}

uint64_t class_146481d30::vf16()
{
    return this->f0x98_64;
}

void class_146481d30::vf20(struct s_140003fc0_0 *a2)
{
    struct s_143630950_32 *v1;
    uint32_t v2, v3, v4, v6, v12, v15, v16;
    void *v5, *v8, *v14;
    uint64_t v7, v9, v10, v11, v13, v17;

    v1 = (struct s_143630950_32 *)this->f0x98_64;
    v2 = v1->f0x8c_32;
    v3 = a2->f0x4_32 + v2;
    if (a2->f0x0_32 >= v3) {
        v4 = v2;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v3;
        v1 = (struct s_143630950_32 *)this->f0x98_64;
        v4 = v1->f0x8c_32;
    }
    if (v4 == 0) {
        ((struct class_146480a10 *)((struct class_146480a10 *)this))->vf20(a2); return;
    }
    v8 = (void *)v1->f0x90_64;
    v9 = (uint64_t)v4 << 3;
    v10 = 0;
    do {
        v11 = *(uint64_u *)(((char *)(v8)) + v10);
        v12 = a2->f0x4_32;
        if (v12 != a2->f0x0_32) {
            v13 = v12;
            v14 = (void *)a2->f0x8_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
            v16 = a2->f0x4_32;
            if (v16 != 0) {
                memcpy(v14, ((void *)(a2->f0x8_64)), (uint64_t)v16 << 3);
            }
            v17 = a2->f0x8_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            a2->f0x8_64 = (uint64_t)v14;
            a2->f0x0_32 = v15;
            v13 = a2->f0x4_32;
        }
        v10 = v10 + 8;
        a2->f0x4_32 = v13 + 1;
        *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
    } while (v9 != v10);
    ((struct class_146480a10 *)((struct class_146480a10 *)this))->vf20(a2); return;
}

uint64_t class_146481d30::vf21(struct s_140003fc0_0 *a2, struct s_140007b80_0 *a3)
{
    struct s_143630a80_32 *v1;
    uint32_t v2, v10, v13, v14;
    void *v3, *v12;
    uint64_t v4, v5, v6, v7, v8, v9, v11, v15;
    struct class_14647c600 *v16;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_143630a80_32 *)this->f0x98_64;
    local_70 = (uint64_t)this;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + v5);
            v7 = a3->f0x0_64;
            v8 = a3->f0x8_64;
            if (v7 == 0) {
                v9 = ((fn_t)v8)(v6);
            } else {
                v9 = ((fn_t)v8)(v7, v6);
            }
            if ((uint8_t)v9 == 0) goto continue_b14;
            v10 = a2->f0x4_32;
            if (v10 != a2->f0x0_32) {
                v11 = v10;
                v12 = (void *)a2->f0x8_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                v14 = a2->f0x4_32;
                if (v14 != 0) {
                    memcpy(v12, ((void *)(a2->f0x8_64)), (uint64_t)v14 << 3);
                }
                v15 = a2->f0x8_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a2->f0x8_64 = (uint64_t)v12;
                a2->f0x0_32 = v13;
                v11 = a2->f0x4_32;
            }
            a2->f0x4_32 = v11 + 1;
            *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v6;
        continue_b14:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v16 = (struct class_14647c600 *)local_70;
    *(v256_u *)local_68 = *(v256_u *)a3;
    return ((struct class_14647c600 *)(v16))->vf21(a2, ((struct s_140007b80_0 *)(local_68)));
}

uint64_t class_146481d30::vf23(struct s_14006be10_32 *a2)
{
    struct s_143630b90_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4, v6, v7, v8;
    uint8_t local_98[15];
    uint8_t local_89[89];

    v1 = (struct s_143630b90_32 *)this->f0x98_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        v6 = 0;
        do {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x50_64))(v5, *(uint64_u *)(((char *)(v3)) + v6))   != 0) goto L_b7;
            v6 = v6 + 8;
        } while (v4 != v6);
    }
    v7 = a2->f0x58_64;
    if (v7 != 0) {
        ((fn_t)v7)((uint64_t)local_89 & 0xfffffffffffffff0, ((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_89[65] = a2->f0x50_64;
    *(uint64_u *)&local_89[73] = v7;
    *(uint64_u *)&local_89[81] = a2->f0x60_64;
    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf23(((struct s_1402432d0_32 *)(local_98)));
L_b7:
    v8 = a2->f0x60_64;
    if (__builtin_expect(!!(v8 != 0), 1)) {
        v8 = ((fn_t)v8)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    return v8;
}

uint64_t class_14647c600::vf23(struct s_1402432d0_32 *a2)
{
    struct s_143630c50_32 *v1;
    uint32_t v2, v8;
    void *v3, *v5, *v9, *v11;
    uint64_t v4, v6, v7, v10, v12, v13;

    v1 = (struct s_143630c50_32 *)this->f0x8_64;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        v6 = 0;
        do {
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x50_64))(v5, *(uint64_u *)(((char *)(v3)) + v6))   != 0) goto continue_143630c97;
            v7 = a2->f0x60_64;
            if (v7 == 0) {
                return v7;
            }
            return ((fn_t)v7)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        continue_143630c97:
            v6 = v6 + 8;
        } while (v4 != v6);
    }
    v8 = this->f0x3c_32;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        v7 = a2->f0x60_64;
        if (v7 == 0) {
            return v7;
        }
        return ((fn_t)v7)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    }
    v9 = (void *)this->f0x40_64;
    v10 = ((uint64_t)v8 << 3) - 8;
    v11 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    v12 = 0;
    for (;;) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)a2->f0x50_64))(v11, *(uint64_u *)(((char *)(v9)) + v12))   == 0) {
            v7 = a2->f0x60_64;
            if (v7 == 0) {
                return v7;
            }
            return ((fn_t)v7)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
        }
        v13 = v12 + 8;
        if (v10 != v12) goto continue_143630cfd;
        v7 = a2->f0x60_64;
        if (v7 == 0) {
            return v7;
        }
        return ((fn_t)v7)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    continue_143630cfd:
        v12 = v13;
    }
}

uint64_t class_14647c600::vf21(struct s_140003fc0_0 *a2, struct s_140007b80_0 *a3)
{
    struct class_14647c600 *self = this;
    struct s_143630d10_32 *v1;
    uint32_t v2, v10, v13, v14, v16, v23, v26, v27;
    void *v3, *v12, *v17, *v25;
    uint64_t v4, v5, v6, v7, v8, v9, v11, v15, v18, v19, v20, v21, v22, v24, v28;
    uint64_t local_48;

    v1 = (struct s_143630d10_32 *)self->f0x8_64;
    local_48 = (uint64_t)self;
    v2 = v1->f0x8c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x90_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(((char *)(v3)) + v5);
            v7 = a3->f0x0_64;
            v8 = a3->f0x8_64;
            if (v7 == 0) {
                v9 = ((fn_t)v8)(v6);
            } else {
                v9 = ((fn_t)v8)(v7, v6);
            }
            if ((uint8_t)v9 == 0) goto continue_b14;
            v10 = a2->f0x4_32;
            if (v10 != a2->f0x0_32) {
                v11 = v10;
                v12 = (void *)a2->f0x8_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = (void *)sub_144d9c140(8, (uint64_t)v13 << 3);
                v14 = a2->f0x4_32;
                if (v14 != 0) {
                    memcpy(v12, ((void *)(a2->f0x8_64)), (uint64_t)v14 << 3);
                }
                v15 = a2->f0x8_64;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                a2->f0x8_64 = (uint64_t)v12;
                a2->f0x0_32 = v13;
                v11 = a2->f0x4_32;
            }
            a2->f0x4_32 = v11 + 1;
            *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v6;
        continue_b14:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v16 = self->f0x3c_32;
    if (__builtin_expect(!!(v16 == 0), 1)) {
        return (uint64_t)self;
    }
    v17 = (void *)self->f0x40_64;
    v18 = (uint64_t)v16 << 3;
    v19 = 0;
    do {
        v20 = *(uint64_u *)(((char *)(v17)) + v19);
        v21 = a3->f0x0_64;
        v22 = a3->f0x8_64;
        if (v21 == 0) {
            self = (struct class_14647c600 *)((fn_t)v22)(v20);
        } else {
            self = (struct class_14647c600 *)((fn_t)v22)(v21, v20);
        }
        if ((uint8_t)(uint64_t)self == 0) goto continue_b29;
        v23 = a2->f0x4_32;
        if (v23 != a2->f0x0_32) {
            v24 = v23;
            v25 = (void *)a2->f0x8_64;
        } else {
            v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
            v25 = (void *)sub_144d9c140(8, (uint64_t)v26 << 3);
            v27 = a2->f0x4_32;
            if (v27 != 0) {
                memcpy(v25, ((void *)(a2->f0x8_64)), (uint64_t)v27 << 3);
            }
            v28 = a2->f0x8_64;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            a2->f0x8_64 = (uint64_t)v25;
            a2->f0x0_32 = v26;
            v24 = a2->f0x4_32;
        }
        self = (struct class_14647c600 *)(uint64_t)(uint32_t)v24;
        a2->f0x4_32 = v24 + 1;
        *(uint64_u *)(((char *)(v25)) + ((uint64_t)self << 3)) = v20;
    continue_b29:
        v19 = v19 + 8;
    } while (v18 != v19);
    return (uint64_t)self;
}

void class_146480a10::vf20(struct s_140003fc0_0 *a2)
{
    void *v1;
    struct s_143630ec0_32 *v2;

    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf20(a2);
    v1 = (void *)this->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 20)(v1, a2);
    }
    v2 = (struct s_143630ec0_32 *)this->f0x60_64;
    if (v2 == NULL) {
        return;
    }
    sub_1436310d0(v2->f0x1c_32, ((void *)(v2->f0x20_64)), a2); return;
}

uint64_t class_14647c600::vf20(struct s_140003fc0_0 *a2)
{
    struct class_14647c600 *self = this;
    struct s_143630f10_32 *v1;
    uint32_t v2, v3, v4, v6, v12, v15, v16, v18, v23, v26, v27;
    void *v5, *v8, *v14, *v19, *v25;
    uint64_t v7, v9, v10, v11, v13, v17, v20, v21, v22, v24, v28;
    uint64_t local_48;

    v1 = (struct s_143630f10_32 *)self->f0x8_64;
    v2 = v1->f0x8c_32;
    v3 = a2->f0x4_32 + v2 + self->f0x3c_32;
    if (a2->f0x0_32 >= v3) {
        v4 = v2;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v6 << 3);
        }
        v7 = a2->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v3;
        v1 = (struct s_143630f10_32 *)self->f0x8_64;
        v4 = v1->f0x8c_32;
    }
    local_48 = (uint64_t)self;
    if (v4 != 0) {
        v8 = (void *)v1->f0x90_64;
        v9 = (uint64_t)v4 << 3;
        v10 = 0;
        do {
            v11 = *(uint64_u *)(((char *)(v8)) + v10);
            v12 = a2->f0x4_32;
            if (v12 != a2->f0x0_32) {
                v13 = v12;
                v14 = (void *)a2->f0x8_64;
            } else {
                v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                v16 = a2->f0x4_32;
                if (v16 != 0) {
                    memcpy(v14, ((void *)(a2->f0x8_64)), (uint64_t)v16 << 3);
                }
                v17 = a2->f0x8_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                a2->f0x8_64 = (uint64_t)v14;
                a2->f0x0_32 = v15;
                v13 = a2->f0x4_32;
            }
            v10 = v10 + 8;
            a2->f0x4_32 = v13 + 1;
            *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
        } while (v9 != v10);
    }
    v18 = self->f0x3c_32;
    if (v18 == 0) {
        return (uint64_t)self;
    }
    v19 = (void *)self->f0x40_64;
    v20 = (uint64_t)v18 << 3;
    v21 = 0;
    do {
        v22 = *(uint64_u *)(((char *)(v19)) + v21);
        v23 = a2->f0x4_32;
        if (v23 != a2->f0x0_32) {
            v24 = v23;
            v25 = (void *)a2->f0x8_64;
        } else {
            v26 = (v23 < 2 ? 1 : v23 >> 1) + v23;
            v25 = (void *)sub_144d9c140(8, (uint64_t)v26 << 3);
            v27 = a2->f0x4_32;
            if (v27 != 0) {
                memcpy(v25, ((void *)(a2->f0x8_64)), (uint64_t)v27 << 3);
            }
            v28 = a2->f0x8_64;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            a2->f0x8_64 = (uint64_t)v25;
            a2->f0x0_32 = v26;
            v24 = a2->f0x4_32;
        }
        self = (struct class_14647c600 *)(uint64_t)(uint32_t)v24;
        v21 = v21 + 8;
        a2->f0x4_32 = v24 + 1;
        *(uint64_u *)(((char *)(v25)) + ((uint64_t)self << 3)) = v22;
    } while (v20 != v21);
    return (uint64_t)self;
}

void sub_1436310d0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a2)) + v2);
        if (v3 != NULL) {
            VCALL(v3, 20)(v3, a3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_143631120(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a2)) + v2);
        if (v3 != NULL) {
            VCALL(v3, 18)(v3, a3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void class_14647c600::vf11()
{
    sub_145301fc0(((struct class_146481ad0 *)(this)), ((struct s_1400095e0_32 *)(this->f0x8_64 + 72))); return;
}

void sub_143631180(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a2)) + v2);
        if (v3 != NULL) {
            VCALL(v3, 10)(v3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_1436311c0(struct s_1436311c0_0 *a1)
{
    int32_t v1, v16, v18;
    uint64_t v2, v3, v9, v10, v11;
    void *v4, *v5, *v6, *v7, *v8, *v12, *v13, *v14, *v15, *v17;

    if (a1->f0x1c_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)v1 << 3;
        v3 = a1->f0x20_64 + v2;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b14;
        VCALL(v4, 7)(v4);
        v5 = *(ptr_u *)v3;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 13))(v5)   != 0) goto continue_b14;
        v6 = *(ptr_u *)v3;
        VCALL(v6, 10)(v6);
        v7 = *(ptr_u *)v3;
        VCALL(v7, 6)(v7);
        v8 = (void *)a1->f0x20_64;
        v9 = a1->f0x1c_32;
        v10 = v9 << 3;
        if ((uint64_t)v8 + v2 + 8 != (uint64_t)v8 + v10) {
            v11 = v2 + 8;
            do {
                v12 = ((char *)(v8)) + v11;
                v13 = ((char *)(v12)) - 8;
                v14 = *(ptr_u *)v13;
                v15 = *(ptr_u *)v12;
                if (v14 == v15) goto continue_b9;
                *(uint64_u *)v12 = 0;
                *(ptr_u *)v13 = v15;
                if (v14 != NULL) {
                    VCALL(v14, 3)(v14, 1);
                }
            continue_b9:
                v11 = v11 + 8;
            } while (v10 != v11);
            v9 = a1->f0x1c_32;
            v8 = (void *)a1->f0x20_64;
        }
        v16 = (uint32_t)v9 - 1;
        a1->f0x1c_32 = v16;
        v17 = *(ptr_u *)(((char *)(v8)) + ((uint64_t)v16 << 3));
        if (v17 != NULL) {
            VCALL(v17, 3)(v17, 1);
        }
        v1 = v1 - 1;
    continue_b14:
        v18 = v1 + 1;
        v1 = v18;
    } while (v1 < a1->f0x1c_32);
    return;
}

uint64_t sub_1436312b0(struct s_1436312b0_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v8, v9;
    void *v2, *v6, *v10;
    uint32_t v3;
    struct s_1413d84d0_0 *v7;
    struct s_1413d84d0_0 *v11;

    v1 = sub_1453efb50(a1->f0x1c_32, ((void *)(a1->f0x20_64)));
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0xc_32;
    if ((uint8_t)v1 == 0) {
        if (v3 == 0) {
            return v1;
        }
        v4 = (uint64_t)v3 << 4;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            v7 = ((struct s_1413d84d0_0 *)(*(ptr_u *)v6));
            if (v7 == a2) {
                v1 = ((uint64_t)(sub_1408296c0(v7, ((void *)(*(uint64_u *)(((char *)(v6)) + 8))))));
            }
            v5 = v5 + 16;
        } while (v4 != v5);
    } else {
        if (v3 == 0) {
            return v1;
        }
        v8 = (uint64_t)v3 << 4;
        v9 = 0;
        do {
            v10 = ((char *)(v2)) + v9;
            v11 = ((struct s_1413d84d0_0 *)(*(ptr_u *)v10));
            if (v11 == a2) {
                v1 = ((uint64_t)(sub_14053ed60(v11, ((void *)(*(uint64_u *)(((char *)(v10)) + 8))))));
            }
            v9 = v9 + 16;
        } while (v8 != v9);
    }
    return v1;
}

int32_t class_14647c600::sub_143631340()
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    this->f0x50_32 = v1;
    this->f0x4c_32 = v1;
    return v1;
}

void sub_143631350(struct s_143631350_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v8, v9;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        a1->f0x1c_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 6)(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    v6 = a1->f0x1c_32;
    if (v6 == 0) {
        a1->f0x1c_32 = 0;
        return;
    }
    v7 = (void *)a1->f0x20_64;
    v8 = (uint64_t)v6 << 3;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(((char *)(v7)) + v9);
        if (v10 != NULL) {
            VCALL(v10, 3)(v10, 1);
        }
        v9 = v9 + 8;
    } while (v8 != v9);
    a1->f0x1c_32 = 0;
    return;
}

uint64_t sub_1436313d0(struct s_1436313d0_0 *a1, void *a2)
{
    struct s_1436313d0_32 *v1;
    uint16_t v2, v3;
    uint64_t v4, v7, v8, v11, v12, v14, v19, v22, v23, v27, v28, v31, v32, v34;
    uint32_t v5, v21, v24, v25;
    void *v6, *v9, *v10, *v13, *v15, *v16, *v17, *v18, *v20, *v26, *v29, *v30, *v33;

    v1 = (struct s_1436313d0_32 *)a1->f0x10_64;
    v2 = v1->f0x8_16;
    if (a1->f0x18_32 >= v2) {
        v3 = v2;
    } else {
        v4 = sub_144d9c140(8, (uint64_t)v2 << 3);
        v5 = a1->f0x1c_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x20_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = (void *)(v4 + v8);
                if (v9 != NULL) {
                    v10 = ((char *)(v6)) + v8;
                    v11 = *(uint64_u *)v10;
                    *(uint64_u *)v10 = 0;
                    *(uint64_u *)v9 = v11;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
            v12 = 0;
            do {
                v13 = *(ptr_u *)(((char *)(v6)) + v12);
                if (v13 != NULL) {
                    VCALL(v13, 3)(v13, 1);
                }
                v12 = v12 + 8;
            } while (v7 != v12);
        }
        v14 = a1->f0x20_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x20_64 = v4;
        a1->f0x18_32 = v2;
        v1 = (struct s_1436313d0_32 *)a1->f0x10_64;
        v3 = v1->f0x8_16;
    }
    if (v3 == 0) {
        return (uint64_t)v1;
    }
    v15 = (void *)v1->f0x0_64;
    v1 = (struct s_1436313d0_32 *)(uint64_t)v3;
    v16 = ((char *)(v15)) + ((uint64_t)v1 << 3);
    do {
        v17 = *(ptr_u *)v15;
        if (v17 == NULL) goto continue_b39;
        v18 = (void *)a1->f0x8_64;
        v1 = (struct s_1436313d0_32 *)sub_1408e17d0(((struct s_140005030_32 *)(*(uint64_u *)v18)));
        if ((uint8_t)(uint64_t)v1 != 0) goto continue_b39;
        v1 = (struct s_1436313d0_32 *)VCALL(v17, 14)(v17, v18, a1->f0x0_64);
        if (v1 == NULL) goto continue_b39;
        v19 = VCALL(v1, 0)(v1, 0x20ce4c48);
        v20 = (void *)v1->f0x0_64;
        if (__builtin_expect(!!((uint8_t)v19 == 0), 0)) {
            v1 = (struct s_1436313d0_32 *)VTCALL(v20, 3)(v1, 1);
        } else {
            VTCALL(v20, 5)(v1, a2);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x299c2d7b)   != 0) {
                sub_14055a6c0(((struct class_146480a10 *)(v1)), 0);
            }
            v21 = a1->f0x1c_32;
            if (v21 != a1->f0x18_32) {
                v22 = v21;
                v23 = a1->f0x20_64;
            } else {
                v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                v23 = sub_144d9c140(8, (uint64_t)v24 << 3);
                v25 = a1->f0x1c_32;
                v26 = (void *)a1->f0x20_64;
                if (v25 != 0) {
                    v27 = (uint64_t)v25 << 3;
                    v28 = 0;
                    do {
                        v29 = (void *)(v23 + v28);
                        if (v29 != NULL) {
                            v30 = ((char *)(v26)) + v28;
                            v31 = *(uint64_u *)v30;
                            *(uint64_u *)v30 = 0;
                            *(uint64_u *)v29 = v31;
                        }
                        v28 = v28 + 8;
                    } while (v27 != v28);
                    v32 = 0;
                    do {
                        v33 = *(ptr_u *)(((char *)(v26)) + v32);
                        if (v33 != NULL) {
                            VCALL(v33, 3)(v33, 1);
                        }
                        v32 = v32 + 8;
                    } while (v27 != v32);
                    v26 = (void *)a1->f0x20_64;
                }
                if (v26 != NULL) {
                    sub_144d9c130(((uint64_t)(v26)));
                }
                a1->f0x20_64 = v23;
                a1->f0x18_32 = v24;
                v22 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v22 + 1;
            if (v23 == 0) {
                v1 = (struct s_1436313d0_32 *)VCALL(v1, 3)(v1, 1);
            } else {
                v34 = (uint32_t)v22;
                *(ptr_u *)(v23 + (v34 << 3)) = v1;
                v1 = (struct s_1436313d0_32 *)v34;
            }
        }
    continue_b39:
        v15 = ((char *)(v15)) + 8;
    } while (v15 != v16);
    return (uint64_t)v1;
}

void sub_143631620(struct s_143631620_0 *a1)
{
    void *v1, *v5, *v9;
    uint32_t v2, v6;
    uint64_t v3, v4, v7, v8, v10;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v1 == NULL) {
        a1->f0x18_32 = 0;
        a1->f0x1c_32 = 0;
    } else {
        sub_144d9c130(((uint64_t)(v1)));
        v6 = a1->f0x1c_32;
        a1->f0x20_64 = 0;
        a1->f0x18_32 = 0;
        if (v6 == 0) {
            a1->f0x1c_32 = 0;
        } else {
            v7 = (uint64_t)v6 << 3;
            v8 = 0;
            do {
                v9 = *(ptr_u *)v8;
                if (v9 != NULL) {
                    VCALL(v9, 3)(v9, 1);
                }
                v8 = v8 + 8;
            } while (v7 != v8);
            v10 = a1->f0x20_64;
            a1->f0x1c_32 = 0;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}

int8_t class_14647c600__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0xbb7ff49;
}

void *sub_143631700(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbb7ff49;
    return a2;
}

struct class_14647c600 *class_14647c600::vf3(uint32_t a2)
{
    struct s_143631710_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd860));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_1436317e0(struct s_1436317e0_0 *a1, struct s_1436317e0_1 *a2, uint128_t a3)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x20_32;
        if (v1 != 0) {
            sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), v1, a3); return;
        }
    }
    return;
}

int32_t sub_143631800(struct s_143631800_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v4, v9;
    struct s_143631800_32 *v2;
    struct s_143631800_33 *v3;
    void *v5, *v10;
    uint64_t v6, v7, v11, v12, v13;
    struct s_143631800_34 *v8;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0xa8_8 != 1) {
        return v1;
    }
    v2 = (struct s_143631800_32 *)VCALL(a1, 50)(a1);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_143631800_33 *)a1->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x9c568a3d)   == 0) goto continue_b7;
            v9 = v2->f0x4_32;
            if (v9 == 0) {
                return v1;
            }
            v10 = (void *)v2->f0x8_64;
            v11 = ((uint64_t)v9 << 2) - 4;
            v12 = 0;
            for (;;) {
                v13 = sub_1436318d0(v8->f0x20_32, ((void *)(v8->f0x28_64)), *(uint32_u *)(((char *)(v10)) + v12));
                v1 = v13;
                if ((uint8_t)v13 == 0) {
                    return v1;
                }
                if (v11 == v12) {
                    return v1;
                }
                v12 = v12 + 4;
            }
        continue_b7:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b8:
        v3 = (struct s_143631800_33 *)v3->f0x28_64;
    } while (v3 != NULL);
    return v1;
}

int32_t sub_1436318d0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v15;
    uint128_t v2, v6;
    void *v5, *v8;
    uint64_t v12;
    struct s_1436318d0_32 *v13, *v14;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 656;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 40) != a3) goto continue_14363192c;
                v11 = (v4 << 4) | v10;
                v12 = (uint64_t)a2 + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40;
                v13 = (struct s_1436318d0_32 *)(v12 + 16);
                v14 = v11 != -1 ? v13 : NULL;
                if (v11 == -1) {
                    return 0;
                }
                if (*(uint8_t *)(v12 + 48) == 0) {
                    sub_1436319a0(((struct s_1436319a0_0 *)(((char *)((void *)v14)) + 8)));
                    v13 = (struct s_1436318d0_32 *)__clobbered_rcx;
                }
                return sub_140005970(((uint64_t)v13 & 0xffffffffffffff00) | v14->f0x21_8);
            continue_14363192c:
                v15 = (v9 - 1) & v9;
                v9 = v15;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}

void sub_1436319a0(struct s_1436319a0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    if (a1->f0x18_8 != 0) {
        return;
    }
    a1->f0x19_8 = 1;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        a1->f0x18_8 = 1;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 27))(v5)   == 0) break;
        v4 = v4 + 8;
        if (v3 == v4) {
            a1->f0x18_8 = 1;
            return;
        }
    }
    a1->f0x19_8 = 0;
    a1->f0x18_8 = 1;
    return;
}

int8_t class_146482ec0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x19137092) | (a2 == 0x86a5befd);
}

void *class_146482ec0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x86a5befd;
    return a2;
}

struct class_14659e650 *class_146482ec0__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b704a0));
}

uint64_t sub_143631a40(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return VCALL(a2, 1)(a2, 0x86a5befd);
}

uint64_t class_14647c890__vf1(void)
{
    return 0x16c9a1cb;
}

uint64_t class_14647c830::vf3(uint32_t a2)
{
    return *(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 8) + ((uint64_t)a2 << 3));
}

uint128_t class_14647c890::vf8()
{
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    return 0;
}

int8_t class_14647c890::vf11(void *a2)
{
    struct s_143631a90_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4, v5;

    v1 = (struct s_143631a90_32 *)this->f0x10_64;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint64_u *)a2;
        v5 = 0;
        v3 = 1;
        do {
            if (__builtin_expect(!!((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v5 >> 5) << 2) + 72) >> ((uint32_t)v5 & 0x1f)) & 1 && *(uint64_u *)(*(uint64_u *)(v1->f0x8_64 + (v5 << 3)) + 8) == v4), 1)) {
                return v3 & 1;
            }
            v5 = v5 + 1;
            v3 = v5 < v2;
        } while (v5 != v2);
    }
    return v3 & 1;
}

void sub_143631ae0(struct s_143631af0_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        sub_143631af0(a1, a2); return;
    }
    return;
}

uint64_t sub_143631af0(struct s_143631af0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v33,
        v34, v35, v36, v39, v44, v51, v52;
    void *v2, *v9, *v12, *v22, *v29, *v31, *v43, *v46, *v47, *v54, *v55, *v56, *v60;
    uint128_t v6, v10, v32, v50;
    uint64_t v19, v20, v21, v28, v30, v38, v40, v42, v45, v48, v49, v53, v57, v58, v59, v61;
    struct s_143631af0_32 *v37;
    uint8_t v41;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x30_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = (void *)a1->f0x30_64;
        v5 = v1 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v2)) + (uint64_t)v8 * 1808;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 112) != a2) goto continue_143631b64;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v4 = v15;
                        v3 = v15;
                        goto L_b11;
                    }
                    v4 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) {
                            v3 = v16;
                            goto L_b11;
                        }
                        v17 = v4 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v17;
                    }
                continue_143631b64:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    v19 = (uint64_t)(v1 & 0xfffffff) * 1808;
    v20 = (v4 & 0xf) * 112;
    v21 = (uint64_t)(v4 >> 4) * 1808 + v20;
    if (v21 == v19) {
        return v19;
    }
    v22 = ((char *)(v2)) + (v21 + 16);
    ((fn_t)*(uint64_u *)(((char *)(v22)) + 88))(((uint64_t)v22 + 23) & 0xfffffffffffffff0, v20, v21);
    sub_14055bf90(a1, *(uint32_u *)v22);
    if (v4 == v3) {
        local_50 = (uint64_t)a1;
        v23 = v3 >> 4;
        v24 = v23;
        v25 = v3 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) goto continue_143631bfc;
            v26 = v4;
            local_50 = (uint64_t)a1;
            v23 = v26 >> 4;
            v24 = v23;
            v25 = v26 & 0xf;
            goto L_b22;
        continue_143631bfc:
            v27 = v4 + 1;
            v4 = v27;
        } while (v3 != v4);
        local_50 = (uint64_t)a1;
        v23 = v3 >> 4;
        v24 = v23;
        v25 = v3 & 0xf;
    }
    for (;;) {
    L_b22:
        v28 = v23;
        v29 = (void *)a1->f0x30_64;
        v30 = v28 * 1808;
        v31 = ((char *)(v29)) + v30;
        v32 = *(uint128_t *)v31;
        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
        v34 = v33 == 0 ? 16 : ctz32(v33);
        if (v23 != v24) {
            if (v34 == 0) break;
            v35 = a1->f0x28_32;
            v36 = v35 + 0x1ffffff;
            v37 = ((struct s_140994370_32 *)(((char *)(v31)) + 16));
            v38 = 0;
            while ((v39 = (v37->f0x0_32 >> 7) & v36, v24 - v39 + (v24 < v39 ? v35 : 0) > (v23 < v39 ? v35 : 0) + (v23 - v39))) {
                v38 = v38 + 1;
                if (__builtin_expect(!!(v34 == v38), 0)) {
                    v40 = v34;
                    goto L_b43;
                }
                v37 = ((struct s_140994370_32 *)(((char *)((void *)v37)) + 112));
            }
            v41 = *(uint8_t *)(((char *)(v31)) + v38);
            v42 = v25;
            v43 = ((char *)(v29)) + (uint64_t)v24 * 1808;
            *(uint8_t *)(((char *)(v43)) + v42) = v41;
            v44 = v37->f0x0_32;
            v45 = v42 * 112 + (uint64_t)v43;
            v46 = (void *)(v45 + 16);
            *(uint32_u *)v46 = v44;
            if (v37 != v46) {
                v47 = (void *)(v45 + 120);
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    ((fn_t)v48)((v45 + 39) & 0xfffffffffffffff0, v44, v41, v34);
                }
                v49 = v37->f0x60_64;
                if (v49 != 0) {
                    ((fn_t)v49)((v45 + 39) & 0xfffffffffffffff0, ((uint64_t)v37 + 23) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v45 + 104) = v37->f0x58_64;
                *(uint64_u *)(v45 + 112) = v49;
                *(uint64_u *)v47 = v37->f0x68_64;
            }
            v31 = (void *)(a1->f0x30_64 + v30);
            v50 = *(uint128_t *)v31;
            v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
            v40 = v51 == 0 ? 16 : ctz32(v51);
        } else {
            v40 = v34;
            v38 = v25;
        }
        v52 = v40 - 1;
        if (v52 != (uint32_t)v38) {
            local_44 = v52;
            v53 = (uint32_t)v38;
            *(uint8_t *)(((char *)(v31)) + v53) = *(uint8_t *)(((char *)(v31)) + v52);
            v54 = ((char *)(v31)) + v53 * 112;
            v55 = ((char *)(v31)) + (uint64_t)v52 * 112;
            *(uint32_u *)(((char *)(v54)) + 16) = *(uint32_u *)(((char *)(v55)) + 16);
            v56 = ((char *)(v54)) + 120;
            v57 = *(uint64_u *)v56;
            if (v57 != 0) {
                ((fn_t)v57)(((uint64_t)v54 + 39) & 0xfffffffffffffff0, v53);
            }
            v58 = *(uint64_u *)(((char *)(v55)) + 112);
            if (v58 != 0) {
                ((fn_t)v58)(((uint64_t)v54 + 39) & 0xfffffffffffffff0, ((uint64_t)v55 + 39) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(((char *)(v54)) + 104) = *(uint64_u *)(((char *)(v55)) + 104);
            *(uint64_u *)(((char *)(v54)) + 112) = v58;
            *(uint64_u *)v56 = *(uint64_u *)(((char *)(v55)) + 120);
            v24 = v28;
            v25 = v52;
        } else {
            v24 = v28;
            v25 = v38;
        }
    L_b43:
        if ((uint32_t)v40 != 16) {
            v29 = (void *)a1->f0x30_64;
            break;
        }
        v23 = (v23 + 1) & (a1->f0x28_32 - 1);
    }
    v59 = v25;
    v60 = ((char *)(v29)) + (uint64_t)v24 * 1808;
    *(uint8_t *)(((char *)(v60)) + v59) = 128;
    v61 = v59 * 112 + (uint64_t)v60;
    v19 = *(uint64_u *)(v61 + 120);
    if (v19 != 0) {
        v19 = ((fn_t)v19)((v61 + 39) & 0xfffffffffffffff0, v60);
    }
    a1->f0x2c_32 = a1->f0x2c_32 - 1;
    return v19;
}

int8_t class_14647c830__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0x9dcef8ea;
}

uint64_t class_14647c830__vf1(void)
{
    return 0x9dcef8ea;
}

int8_t class_146480950__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xbb7ff49) | (a2 == 0x20ce4c48);
}

void class_1464812d0::vf11()
{
    sub_140de7c60(((struct s_14020d5f0_0 *)(this->f0x20_64)));
    ((struct class_146481d30 *)((struct class_146481d30 *)this))->vf11(); return;
}
