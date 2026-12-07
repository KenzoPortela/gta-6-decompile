#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/audio/audio_140072050.h"
#include "americas/src/sub_story/game/audio/audio_140076d40.h"
#include "americas/src/sub_story/game/audio/audio_140076f40.h"
#include "americas/src/sub_story/game/audio/audio_1400771a0.h"
#include "americas/src/sub_story/game/audio/audio_140077240.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401899d0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1404c8910.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/task/ai_140577ef0.h"
#include "americas/src/sub_story/game/scene/scene_1406efc60.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde150.h"
#include "americas/src/sub_story/game/audio/audio_140e12cc0.h"
#include "americas/src/sub_story/game/audio/audio_141350960.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"

void class_14652c320::vf9()
{
    struct s_140077680_32 *v1;
    void *v2;

    v1 = (struct s_140077680_32 *)this->f0x80_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10_64;
        if (v2 != NULL) {
            sub_140077bc0(((struct s_140077bc0_0 *)(((char *)(v2)) + 16))); return;
        }
    }
    return;
}

int32_t class_14652c420::vf6(uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5;
    struct s_1400776a0_32 *v3;
    struct s_1400776a0_33 *v4;

    v1 = ((struct class_14652c220 *)((struct class_14652c220 *)this))->vf6(a2, a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = this->f0xa0_64;
    if (v2 == 0) {
        return v1;
    }
    v3 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
    v4 = (struct s_1400776a0_33 *)sub_14513c970(v3->f0x0_32, ((void *)(v3->f0x8_64)), v2);
    if (v4 == NULL) {
        return v1;
    }
    if (__builtin_expect(!!(v4->f0x5c_8 != 1), 0)) {
        v5 = 160;
    } else {
        sub_140077c10(this);
        sub_14075def0(((struct s_140071fe0_1 *)(this)), (uint32_t)a3);
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf14)(this)   == 0) {
            return v1;
        }
        v5 = 96;
    }
    ((fn_t)*(uint64_u *)((uint64_t)this->vt + v5))(this, v5);
    return v1;
}

int32_t class_14652c220::vf6(uint32_t a2, uint32_t a3)
{
    uint64_t rdi;
    void *v1, *v3, *v5;
    uint32_t v2, v6, v7, v8;
    uint64_t v4;

    v1 = (void *)this->f0x58_64;
    v2 = this->f0x54_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = v1;
    } else {
        v3 = v1;
        v4 = (uint64_t)v2 << 2;
        while (*(uint32_u *)v3 != a2) {
            if (__builtin_expect(!!(v4 == 4), 1)) {
                return 0;
            }
            v3 = ((char *)(v3)) + 4;
            v4 = v4 - 4;
        }
    }
    if ((uint64_t)v3 == (uint64_t)v1 + ((uint64_t)v2 << 2)) {
        return 0;
    }
    v5 = ((char *)(v1)) + ((uint64_t)(v2 - 1) << 2);
    if (v5 == v3) {
        v6 = v2;
    } else {
        *(uint32_u *)v3 = *(uint32_u *)v5;
        v6 = this->f0x54_32;
    }
    v7 = v6 - 1;
    v8 = (rdi & 0xffffffffffffff00) | 1;
    this->f0x54_32 = v7;
    if ((v7 | this->f0x44_32) != 0) {
        return v8;
    }
    sub_14075def0(((struct s_140071fe0_1 *)(this)), a3);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf14)(this)   == 0) {
        return v8;
    }
    this->vt->vf12__purecall(this);
    return v8;
}

struct class_14652b9b0 *class_14652b9b0::vf0(uint32_t a2)
{
    struct s_1400777b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa18));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14652b9b0::ctor()
{
    this->vt = ((struct class_14652b9b0_vtbl *)((void *)&g_14652b9b0));
    sub_140e12cc0(this);
    sub_143b5c530(((struct s_140d72a80_0 *)(this->f0xa0_64)));
    ((struct class_14652b870 *)((struct class_14652b870 *)this))->ctor(); return;
}

int32_t class_14652c620::vf6(uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    struct s_1400778c0_32 *v2;

    v1 = ((struct class_14652c220 *)((struct class_14652c220 *)this))->vf6(a2, a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_1400778c0_32 *)this->f0x98_64;
    if (__builtin_expect(!!(v2 == NULL || v2->f0x28_8 != 1), 1)) {
        this->vt->vf19(this, 5);
    } else {
        sub_140519300(((struct s_140071fe0_1 *)(this)), 0, 0);
        sub_14075def0(((struct s_140071fe0_1 *)(this)), (uint32_t)a3);
    }
    return v1;
}

void class_14652c320::vf12()
{
    struct s_140077920_32 *v1, *v2;

    if (this->f0x3c_8 == 1) {
        v1 = (struct s_140077920_32 *)this->f0x80_64;
        if (v1 != NULL) {
            if (v1->f0x18_8 == 1) {
                sub_1413515e0();
                v2 = (struct s_140077920_32 *)this->f0x80_64;
                v2->f0x18_8 = 0;
                v2->f0x20_64 = 0;
                sub_1413515d0();
            }
        }
    }
    this->f0x3c_8 = 0;
    return;
}

void sub_140077970(struct s_140077970_0 *a1, int32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v4, v8, v9, v12, v13, v16, v18, v20, v28, v30, v32;
    bool v3, v10, v17, v22, v26, v29, v34, v38;
    void *v5, *v14;
    uint64_t v6, v15, v27;
    struct s_140077970_32 *v7;
    uint16_t v11;
    uint64_t v19, v21, v23, v24, v25, v31, v33, v35, v36, v37;
    uint8_t local_49;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a2 < 0) {
                sub_140323580(a1); return;
            }
            if ((uint32_t)sub_140577ef0((uint32_t)a2) != 3) {
                sub_140323580(a1); return;
            }
            v4 = a1->f0x1c_32;
            if (v4 == 0) {
                sub_140323580(a1); return;
            }
            v5 = (void *)a1->f0x20_64;
            v6 = 0;
            for (;;) {
                if (*(uint32_u *)*(uint64_u *)(((char *)(v5)) + (v6 << 3)) == (uint32_t)a2) break;
                v6 = v6 + 1;
                if (v4 == v6) {
                    sub_140323580(a1); return;
                }
            }
            local_49 = a3;
            v7 = ((struct s_140077970_32 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v6 << 3))));
            v8 = a1->f0xb0_32;
            for (;;) {
                if (__builtin_expect(!!((v8 & 0x10000ff) == 0), 1)) {
                    v9 = atomic_cas32((uint64_t)&a1->f0xb0_32, v8, v8 | 0x1000000);
                    v10 = v8 == v9;
                    if (v8 != v9) {
                        v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                        continue;
                    }
                    v11 = v7->f0x5c2_16;
                    if (((uint8_t)v11 & 8) == 0) {
                        v12 = a1->f0xcc_32;
                        if (v12 != a1->f0xc8_32) {
                            v7->f0x5c2_16 = v11 | 8;
                            v13 = v7->f0x0_32;
                            v14 = (void *)a1->f0xd0_64;
                            a1->f0xcc_32 = v12 + 1;
                            *(uint32_u *)(((char *)(v14)) + ((uint64_t)v12 << 2)) = v13;
                        }
                    }
                    if (local_49 != 0) {
                        v7->f0x5f0_64 = 0;
                    }
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 176)));
                    sub_140323580(a1); return;
                }
                v15 = v8;
                v16 = atomic_cas32((uint64_t)&a1->f0xb0_32, v8, v8 + 0x10000);
                v17 = v8 == v16;
                if (v8 != v16) {
                    v8 = v17 ? v15 : (uint64_t)v16;
                    continue;
                }
                v18 = ((uint32_t)a1->f0xc0_64 >> 7) & 0xffffff;
                if (v18 != 0) {
                    v19 = a1->f0xc0_64;
                    v20 = v18;
                    for (;;) {
                        if (__builtin_expect(!!(v19 < 4294967296), 0)) {
                            pause();
                            v19 = a1->f0xc0_64;
                        } else {
                            v21 = atomic_cas64((uint64_t)&a1->f0xc0_64, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                            v22 = v19 == v21;
                            v23 = v22 ? v19 : v21;
                            if (v19 == v23) goto L_b41;
                            v19 = v23;
                        }
                        if (v20 == 1) break;
                        v20 = v20 - 1;
                    }
                }
                v24 = a1->f0xc0_64;
                do {
                    local_48 = v24;
                    for (; v24 <= 4294967295; v24 = local_48) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 192, 1, &local_48) != 0) goto L_b41;
                    }
                    v25 = atomic_cas64((uint64_t)&a1->f0xc0_64, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                    v26 = v24 == v25;
                    v24 = v26 ? v24 : v25;
                } while (local_48 != (uint64_t)v24);
            L_b41:
                v8 = v15;
            }
        } else {
            v27 = v1;
            v28 = atomic_cas32((uint64_t)a1, v1, v1 + 256);
            v29 = v1 == v28;
            if (v1 != v28) {
                v1 = v29 ? v27 : (uint64_t)v28;
                continue;
            }
            v30 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
            if (v30 != 0) {
                v31 = a1->f0x8_64;
                v32 = v30;
                for (;;) {
                    if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                        pause();
                        v31 = a1->f0x8_64;
                    } else {
                        v33 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                        v34 = v31 == v33;
                        v35 = v34 ? v31 : v33;
                        if (v31 == v35) goto L_b17;
                        v31 = v35;
                    }
                    if (v32 == 1) break;
                    v32 = v32 - 1;
                }
            }
            v36 = a1->f0x8_64;
            do {
                local_48 = v36;
                for (; v36 <= 4294967295; v36 = local_48) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 8, 1, &local_48) != 0) goto L_b17;
                }
                v37 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                v38 = v36 == v37;
                v36 = v38 ? v36 : v37;
            } while (local_48 != (uint64_t)v36);
        L_b17:
            v1 = v27;
        }
    }
}

void sub_140077bc0(struct s_140077bc0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x6c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((uint64_t)v1 << 2) + a1->f0x70_64;
        for (;;) {
            v2 = v2 - 4;
            sub_1400771a0(*(uint32_u *)v2);
            if (v2 == a1->f0x70_64) break;
        }
    }
    a1->f0x6c_32 = 0;
    if (a1->f0x8_32 < 3) {
        a1->f0x79_8 = 1;
    }
    return;
}

void sub_140077c10(struct class_14652c420 *a1)
{
    uint32_t v1, v5, v7, v8, v12, v14;
    void *v2, *v3, *v4, *v9, *v10, *v11;
    struct s_140077c10_32 *v6;
    struct s_140077c10_33 *v13;
    struct s_1406efd30_0 *v15;

    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x44_32 = 0;
        a1->vt->vf9(a1); return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 2);
    for (;;) {
        v4 = ((char *)(v3)) - 4;
        v5 = *(uint32_u *)v4;
        if (v5 != 0x1ffff) {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0) {
                if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 != NULL) {
                        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
                        v11 = ((char *)(v10)) + 156;
                        v12 = *(uint32_u *)v11;
                        v13 = (struct s_140077c10_33 *)sub_144e59150(v12);
                        if (v13 == NULL) {
                            v14 = v12;
                        } else {
                            if (__builtin_expect(!!((uint8_t)sub_1404c8910(v13->f0x8_64, 1, 1, 0, 0, 0, 0) != 0), 0)) {
                                sub_140cde330(((struct s_1400016d0_33 *)(v10)), 0);
                                goto L_b10;
                            }
                            v14 = *(uint32_u *)v11;
                        }
                        v15 = (struct s_1406efd30_0 *)sub_144e591d0(v14);
                        if (__builtin_expect(!!(v15 != NULL), 0)) {
                            sub_1406efd30(v15);
                        }
                    L_b10:
                        sub_1401899d0(((struct s_140071fe0_1 *)(a1)), v3);
                        v2 = (void *)a1->f0x48_64;
                    }
                }
            }
        }
        if (v4 == v2) break;
        v3 = v4;
    }
    a1->f0x44_32 = 0;
    a1->vt->vf9(a1); return;
}
