#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5b3d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/scene/scene_1404ad670.h"
#include "americas/src/sub_story/game/scene/scene_1405eac10.h"
#include "americas/src/sub_story/game/scene/scene_1405eb070.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407951a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407959b0.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/game/network/network_1407dddc0.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92870.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d292c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/physics/physics_141b23c30.h"
#include "americas/src/sub_story/game/audio/audio_141d10f50.h"
#include "americas/src/sub_story/game/scene/scene_142139fe0.h"
#include "americas/src/sub_story/game/scene/scene_14213aca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1fe00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14584ae90.h"

void sub_144a5b3d0(void)
{
    sub_144a5bff0(); return;
}

int32_t sub_144a5b3e0(void)
{
    return sub_144a5bdc0();
}

void sub_144a5b3f0(void)
{
    uint32_t v1;
    struct s_144a5bb80_0 *v2;
    uint64_t v3;

    *(uint32_u *)&g_14a17ea24 = 0;
    *(uint32_u *)&g_14a17ea20 = 500;
    *(uint64_u *)&g_14a17e418 = 48;
    *(uint64_u *)&g_14a17e2d0 = 40;
    v1 = *(uint32_u *)&g_14a172c44;
    if (v1 != 0) {
        v2 = (struct s_144a5bb80_0 *)&g_14a172c50;
        v3 = (uint64_t)v1 * 1168;
        do {
            sub_144a5bb80(v2);
            v2 = ((struct s_1407d8c10_0 *)(((char *)((void *)v2)) + 1168));
            v3 = v3 - 1168;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_14a172c40 = 40;
    return;
}

void sub_144a5b470(void)
{
    uint16_t v1, v5, v11, v17, v23, v29;
    struct s_144a5b470_32 *v2, *v4;
    void *v3, *v6, *v9, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v33;
    uint64_t v7, v8, v10, v13, v14, v16, v19, v20, v22, v25, v26, v28, v31, v32, v34;

    *(ptr_u *)&g_14a17fa48 = (void *)&g_1466cdaa0;
    v1 = *(uint16_u *)&g_14a17fac2;
    if (v1 != 0) {
        v2 = ((struct s_1412db420_34 *)(*(ptr_u *)&g_14a17fab8));
        v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
        v4 = v2;
        do {
            v5 = v4->f0x12_16;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v4->f0x8_64;
            v7 = (uint32_t)v5 << 4;
            v8 = 0;
            do {
                v9 = ((char *)(v6)) + v8;
                if (*(uint16_u *)(((char *)(v9)) + 10) == 0) goto continue_b7;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b7:
                v8 = v8 + 16;
            } while (v7 != v8);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
        continue_b10:
            v4 = ((struct s_1412db420_34 *)(((char *)((void *)v4)) + 24));
        } while (v4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v11 = *(uint16_u *)&g_14a17fab2;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_14a17faa8;
        v13 = (uint32_t)v11 << 4;
        v14 = 0;
        do {
            v15 = ((char *)(v12)) + v14;
            if (*(uint16_u *)(((char *)(v15)) + 10) == 0) goto continue_b18;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        continue_b18:
            v14 = v14 + 16;
        } while (v13 != v14);
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    v17 = *(uint16_u *)&g_14a17fa9a;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_14a17fa90;
        v19 = (uint32_t)v17 << 4;
        v20 = 0;
        do {
            v21 = ((char *)(v18)) + v20;
            if (*(uint16_u *)(((char *)(v21)) + 10) == 0) goto continue_b26;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
        continue_b26:
            v20 = v20 + 16;
        } while (v19 != v20);
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
    }
    v23 = *(uint16_u *)&g_14a17fa82;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_14a17fa78;
        v25 = (uint32_t)v23 << 4;
        v26 = 0;
        do {
            v27 = ((char *)(v24)) + v26;
            if (*(uint16_u *)(((char *)(v27)) + 10) == 0) goto continue_b34;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
        continue_b34:
            v26 = v26 + 16;
        } while (v25 != v26);
        if (v24 != NULL) {
            sub_144d9c130(((uint64_t)(v24)));
        }
    }
    v29 = *(uint16_u *)&g_14a17fa6a;
    if (v29 == 0) {
        ((struct class_146727710 *)((struct class_146727710 *)&g_14a17fa48))->dtor(); return;
    }
    v30 = *(ptr_u *)&g_14a17fa60;
    v31 = (uint32_t)v29 << 4;
    v32 = 0;
    do {
        v33 = ((char *)(v30)) + v32;
        if (*(uint16_u *)(((char *)(v33)) + 10) == 0) goto continue_b42;
        v34 = *(uint64_u *)v33;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    continue_b42:
        v32 = v32 + 16;
    } while (v31 != v32);
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a17fa48))->dtor(); return;
}

void sub_144a5b630(void)
{
    uint32_t v1, v5, v25;
    uint64_t v2, v3, v6, v7, v26, v27;
    void *v4, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41,
        *v42, *v43;

    v1 = *(uint32_u *)&g_14a183354;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 6;
        v3 = 0;
        do {
            *(uint64_u *)(g_14a183358 + v3) = 10;
            v3 = v3 + 64;
        } while (v2 != v3);
    }
    *(uint64_u *)&g_14a183350 = 50;
    *(uint64_u *)&g_14a17fb00 = 300;
    v4 = *(ptr_u *)&g_14a17faf8;
    v5 = *(uint32_u *)&g_14a17faf0;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 272;
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v8)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v8)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v8)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v8)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v8)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v8)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v8)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v8)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v8)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v8)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v8)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v8)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v8)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v8)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v8)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 272;
        } while (v6 != v7);
        v4 = *(ptr_u *)&g_14a17faf8;
    }
    *(uint32_u *)&g_14a17faf4 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint32_u *)&g_14a17faf0 = 0;
    *(uint64_u *)&g_14a17faf8 = 0;
    v24 = *(ptr_u *)&g_14a17fae8;
    v25 = *(uint32_u *)&g_14a17fae0;
    if (v25 != 0) {
        v26 = (uint64_t)v25 * 272;
        v27 = 0;
        do {
            v28 = ((char *)(v24)) + v27;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v28)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v28)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v28)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v28)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v28)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v28)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v28)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v28)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v28)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v28)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v28)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v28)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v28)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v28)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v28)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v27 = v27 + 272;
        } while (v26 != v27);
        v24 = *(ptr_u *)&g_14a17fae8;
    }
    *(uint32_u *)&g_14a17fae4 = 0;
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    *(uint32_u *)&g_14a17fae0 = 0;
    *(uint64_u *)&g_14a17fae8 = 0;
    return;
}

struct class_1466cdaa0 *class_1466cdaa0::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v5, v11, v17, v23, v29;
    struct s_144a5b8e0_32 *v2, *v4;
    void *v3, *v6, *v9, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v33;
    uint64_t v7, v8, v10, v13, v14, v16, v19, v20, v22, v25, v26, v28, v31, v32, v34;

    this->vt = ((struct class_1466cdaa0_vtbl *)((void *)&g_1466cdaa0));
    v1 = this->f0x7a_16;
    if (v1 != 0) {
        v2 = (struct s_144a5b8e0_32 *)this->f0x70_64;
        v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
        v4 = v2;
        do {
            v5 = v4->f0x12_16;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v4->f0x8_64;
            v7 = (uint32_t)v5 << 4;
            v8 = 0;
            do {
                v9 = ((char *)(v6)) + v8;
                if (*(uint16_u *)(((char *)(v9)) + 10) == 0) goto continue_b7;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b7:
                v8 = v8 + 16;
            } while (v7 != v8);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
        continue_b10:
            v4 = ((struct s_1412db420_34 *)(((char *)((void *)v4)) + 24));
        } while (v4 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v11 = this->f0x6a_16;
    if (v11 != 0) {
        v12 = (void *)this->f0x60_64;
        v13 = (uint32_t)v11 << 4;
        v14 = 0;
        do {
            v15 = ((char *)(v12)) + v14;
            if (*(uint16_u *)(((char *)(v15)) + 10) == 0) goto continue_b18;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        continue_b18:
            v14 = v14 + 16;
        } while (v13 != v14);
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    v17 = this->f0x52_16;
    if (v17 != 0) {
        v18 = (void *)this->f0x48_64;
        v19 = (uint32_t)v17 << 4;
        v20 = 0;
        do {
            v21 = ((char *)(v18)) + v20;
            if (*(uint16_u *)(((char *)(v21)) + 10) == 0) goto continue_b26;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
        continue_b26:
            v20 = v20 + 16;
        } while (v19 != v20);
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
    }
    v23 = this->f0x3a_16;
    if (v23 != 0) {
        v24 = (void *)this->f0x30_64;
        v25 = (uint32_t)v23 << 4;
        v26 = 0;
        do {
            v27 = ((char *)(v24)) + v26;
            if (*(uint16_u *)(((char *)(v27)) + 10) == 0) goto continue_b34;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
        continue_b34:
            v26 = v26 + 16;
        } while (v25 != v26);
        if (v24 != NULL) {
            sub_144d9c130(((uint64_t)(v24)));
        }
    }
    v29 = this->f0x22_16;
    if (v29 != 0) {
        v30 = (void *)this->f0x18_64;
        v31 = (uint32_t)v29 << 4;
        v32 = 0;
        do {
            v33 = ((char *)(v30)) + v32;
            if (*(uint16_u *)(((char *)(v33)) + 10) == 0) goto continue_b42;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
        continue_b42:
            v32 = v32 + 16;
        } while (v31 != v32);
        if (v30 != NULL) {
            sub_144d9c130(((uint64_t)(v30)));
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

struct class_1466cdaa0 *sub_144a5bab0(void)
{
    struct class_1466cdaa0 *v1;

    v1 = (struct class_1466cdaa0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(144, 8);
    if (v1 != NULL) {
        ((struct class_1466cdaa0 *)(v1))->ctor();
    }
    return v1;
}

void sub_144a5bae0(uint64_t a1, struct class_1466cdaa0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466cdaa0 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_144a5baf0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dc96b0));
}

void sub_144a5bb00(uint64_t a1, struct s_144a5bb00_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        v4 = v4 + 16;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_14659e650 *sub_144a5bb60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dc95c0));
}

struct class_14659e650 *sub_144a5bb70(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dc94f8));
}

void sub_144a5bb80(struct s_144a5bb80_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    sub_141d10f50(a1, 1);
    a1->f0xc0_64 = 48;
    v1 = (void *)a1->f0xb8_64;
    v2 = a1->f0xb0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 784;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 72)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 120)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 168)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 216)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 264)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 312)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 360)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 408)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 456)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 504)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 552)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 600)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 648)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 696)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_140a93560(((struct s_1407312a0_0 *)(((char *)(v5)) + 744)));
            }
            v4 = v4 + 784;
        } while (v3 != v4);
        v1 = (void *)a1->f0xb8_64;
    }
    a1->f0xb4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0x20_64 = 16;
    return;
}

int32_t sub_144a5bdc0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    void *v10;
    uint32_t v11, v12, v13, v14;

    sub_144a5bfe0();
    *(uint32_u *)&g_14a172bec = 0;
    v1 = *(uint64_u *)&g_14a172bf0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a172be8 = 0;
    *(uint64_u *)&g_14a172bf0 = 0;
    *(uint32_u *)&g_14a172bdc = 0;
    v2 = *(uint64_u *)&g_14a172be0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14a172bd8 = 0;
    *(uint64_u *)&g_14a172be0 = 0;
    *(uint32_u *)&g_14a172bcc = 0;
    v3 = *(uint64_u *)&g_14a172bd0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14a172bc8 = 0;
    *(uint64_u *)&g_14a172bd0 = 0;
    *(uint32_u *)&g_14a172bbc = 0;
    v4 = *(uint64_u *)&g_14a172bc0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_14a172bb8 = 0;
    *(uint64_u *)&g_14a172bc0 = 0;
    *(uint32_u *)&g_14a172bac = 0;
    v5 = *(uint64_u *)&g_14a172bb0;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_14a172ba8 = 0;
    *(uint64_u *)&g_14a172bb0 = 0;
    *(uint32_u *)&g_14a172b9c = 0;
    v6 = *(uint64_u *)&g_14a172ba0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_14a172b98 = 0;
    *(uint64_u *)&g_14a172ba0 = 0;
    *(uint32_u *)&g_14a172b8c = 0;
    v7 = *(uint64_u *)&g_14a172b90;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_14a172b88 = 0;
    *(uint64_u *)&g_14a172b90 = 0;
    *(uint32_u *)&g_14a172b7c = 0;
    v8 = *(uint64_u *)&g_14a172b80;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_14a172b78 = 0;
    *(uint64_u *)&g_14a172b80 = 0;
    *(uint32_u *)&g_14a172b6c = 0;
    v9 = *(uint64_u *)&g_14a172b70;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_14a172b68 = 0;
    *(uint64_u *)&g_14a172b70 = 0;
    v10 = *(ptr_u *)&g_14a172b60;
    v11 = *(uint32_u *)&g_14a172b5c;
    if (v11 != 0) {
        v12 = v11;
        do {
            v13 = *(uint32_u *)v10;
            if ((~v13 & 0x1ffff) != 0) {
                *(uint32_u *)v10 = v13 | 0x1ffff;
                v14 = *(uint32_u *)&g_14a172b5c - 1;
                *(uint32_u *)&g_14a172b5c = v14;
                v12 = v14;
            }
            v10 = ((char *)(v10)) + 16;
        } while (v12 != 0);
        v10 = *(ptr_u *)&g_14a172b60;
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    *(uint32_u *)&g_14a172b58 = 0;
    *(uint64_u *)&g_14a172b60 = 0;
    *(uint64_u *)&g_14a171570 = 700;
    *(uint64_u *)&g_14a16ff88 = 700;
    *(uint64_u *)&g_14a16e9a0 = 700;
    *(uint64_u *)&g_14a16d3b8 = 700;
    *(uint64_u *)&g_14a16bdd0 = 700;
    *(uint64_u *)&g_14a15e300 = 700;
    return 700;
}

void sub_144a5bfe0(void)
{
    *(uint16_u *)&g_14a172bfc = 0;
    return;
}

void sub_144a5bff0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v41, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59,
        *v60;
    uint32_t v2, v21, v42, v80;
    uint64_t v3, v4, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v43, v44, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101;

    *(uint64_u *)&g_14a15df58 = 14;
    *(uint64_u *)&g_14a15df18 = 14;
    v1 = *(ptr_u *)&g_14a15dec8;
    v2 = *(uint32_u *)&g_14a15dec0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 592;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(((char *)(v5)) + 20) = 6;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(((char *)(v5)) + 56) = 6;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(((char *)(v5)) + 92) = 6;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(((char *)(v5)) + 128) = 6;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(((char *)(v5)) + 164) = 6;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(((char *)(v5)) + 200) = 6;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(((char *)(v5)) + 236) = 6;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(((char *)(v5)) + 272) = 6;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(((char *)(v5)) + 308) = 6;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(((char *)(v5)) + 344) = 6;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(((char *)(v5)) + 380) = 6;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(((char *)(v5)) + 416) = 6;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(((char *)(v5)) + 452) = 6;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(((char *)(v5)) + 488) = 6;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(((char *)(v5)) + 524) = 6;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint64_u *)(((char *)(v5)) + 560) = 6;
            }
            v4 = v4 + 592;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14a15dec8;
    }
    *(uint32_u *)&g_14a15dec4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14a15dec0 = 0;
    *(uint64_u *)&g_14a15dec8 = 0;
    v21 = *(uint32_u *)&g_14a15ccb0;
    if (v21 != 0) {
        v22 = ((uint64_t)v21 << 4) + ((uint64_t)v21 << 7);
        v23 = 0;
        do {
            v24 = v23 + (uint64_t)g_14a15ccc0;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v23 + (uint64_t)g_14a15ccc1;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v23 + (uint64_t)g_14a15ccc2;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v23 + (uint64_t)g_14a15ccc3;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v23 + (uint64_t)g_14a15ccc4;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v23 + (uint64_t)g_14a15ccc5;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v23 + (uint64_t)g_14a15ccc6;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v23 + (uint64_t)g_14a15ccc7;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v23 + (uint64_t)g_14a15ccc8;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v23 + (uint64_t)g_14a15ccc9;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v23 + (uint64_t)g_14a15ccca;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v23 + (uint64_t)g_14a15cccb;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v23 + (uint64_t)g_14a15cccc;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v23 + (uint64_t)g_14a15cccd;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v23 + (uint64_t)g_14a15ccce;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = v23 + (uint64_t)g_14a15cccf;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v23 = v23 + 144;
        } while (v22 != v23);
    }
    *(uint64_u *)&g_14a15ccb0 = 32;
    v40 = *(uint64_u *)&g_14a15b960;
    *(uint32_u *)&g_14a15b95c = 0;
    if (((v40 == 0) | (v40 == (uint64_t)&g_14a15b968)) == 0) {
        sub_144d9c130(v40);
    }
    *(uint32_u *)&g_14a15b958 = 16;
    *(uint64_u *)&g_14a15b960 = 0;
    *(uint32_u *)&g_14a15b56c = 0;
    *(uint32_u *)&g_14a15b568 = 250;
    *(uint64_u *)&g_14a15ad60 = 256;
    *(uint64_u *)&g_14a15abf0 = 180;
    v41 = *(ptr_u *)&g_14a15abe8;
    v42 = *(uint32_u *)&g_14a15abe0;
    if (v42 != 0) {
        v43 = ((uint64_t)v42 << 4) + ((uint64_t)v42 << 6);
        v44 = 0;
        do {
            v45 = ((char *)(v41)) + v44;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v45)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v45)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v45)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v45)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v45)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v45)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v45)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v45)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v45)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v45)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v45)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v45)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v45)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v45)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v45)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v44 = v44 + 80;
        } while (v43 != v44);
        v41 = *(ptr_u *)&g_14a15abe8;
    }
    *(uint32_u *)&g_14a15abe4 = 0;
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    *(uint32_u *)&g_14a15abe0 = 0;
    *(uint64_u *)&g_14a15abe8 = 0;
    *(uint32_u *)&g_14a15abb4 = 0;
    v61 = *(uint64_u *)&g_14a15abb8;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    *(uint32_u *)&g_14a15abb0 = 0;
    *(uint64_u *)&g_14a15abb8 = 0;
    *(uint32_u *)&g_14a15aba4 = 0;
    v62 = *(uint64_u *)&g_14a15aba8;
    if (v62 != 0) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)&g_14a15aba0 = 0;
    *(uint64_u *)&g_14a15aba8 = 0;
    *(uint32_u *)&g_14a15ab94 = 0;
    v63 = *(uint64_u *)&g_14a15ab98;
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    *(uint32_u *)&g_14a15ab90 = 0;
    *(uint64_u *)&g_14a15ab98 = 0;
    *(uint32_u *)&g_14a15ab84 = 0;
    v64 = *(uint64_u *)&g_14a15ab88;
    if (v64 != 0) {
        sub_144d9c130(v64);
    }
    *(uint32_u *)&g_14a15ab80 = 0;
    *(uint64_u *)&g_14a15ab88 = 0;
    *(uint32_u *)&g_14a15ab74 = 0;
    v65 = *(uint64_u *)&g_14a15ab78;
    if (v65 != 0) {
        sub_144d9c130(v65);
    }
    *(uint32_u *)&g_14a15ab70 = 0;
    *(uint64_u *)&g_14a15ab78 = 0;
    *(uint32_u *)&g_14a15ab64 = 0;
    v66 = *(uint64_u *)&g_14a15ab68;
    if (v66 != 0) {
        sub_144d9c130(v66);
    }
    *(uint32_u *)&g_14a15ab60 = 0;
    *(uint64_u *)&g_14a15ab68 = 0;
    *(uint32_u *)&g_14a15ab54 = 0;
    v67 = *(uint64_u *)&g_14a15ab58;
    if (v67 != 0) {
        sub_144d9c130(v67);
    }
    *(uint32_u *)&g_14a15ab50 = 0;
    *(uint64_u *)&g_14a15ab58 = 0;
    *(uint32_u *)&g_14a15ab44 = 0;
    v68 = *(uint64_u *)&g_14a15ab48;
    if (v68 != 0) {
        sub_144d9c130(v68);
    }
    *(uint32_u *)&g_14a15ab40 = 0;
    *(uint64_u *)&g_14a15ab48 = 0;
    *(uint32_u *)&g_14a15ab34 = 0;
    v69 = *(uint64_u *)&g_14a15ab38;
    if (v69 != 0) {
        sub_144d9c130(v69);
    }
    *(uint32_u *)&g_14a15ab30 = 0;
    *(uint64_u *)&g_14a15ab38 = 0;
    *(uint32_u *)&g_14a15ab24 = 0;
    v70 = *(uint64_u *)&g_14a15ab28;
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    *(uint32_u *)&g_14a15ab20 = 0;
    *(uint64_u *)&g_14a15ab28 = 0;
    *(uint32_u *)&g_14a15ab14 = 0;
    v71 = *(uint64_u *)&g_14a15ab18;
    if (v71 != 0) {
        sub_144d9c130(v71);
    }
    *(uint32_u *)&g_14a15ab10 = 0;
    *(uint64_u *)&g_14a15ab18 = 0;
    *(uint32_u *)&g_14a15ab04 = 0;
    v72 = *(uint64_u *)&g_14a15ab08;
    if (v72 != 0) {
        sub_144d9c130(v72);
    }
    *(uint32_u *)&g_14a15ab00 = 0;
    *(uint64_u *)&g_14a15ab08 = 0;
    *(uint32_u *)&g_14a15aaf4 = 0;
    v73 = *(uint64_u *)&g_14a15aaf8;
    if (v73 != 0) {
        sub_144d9c130(v73);
    }
    *(uint32_u *)&g_14a15aaf0 = 0;
    *(uint64_u *)&g_14a15aaf8 = 0;
    *(uint32_u *)&g_14a15aae4 = 0;
    v74 = *(uint64_u *)&g_14a15aae8;
    if (v74 != 0) {
        sub_144d9c130(v74);
    }
    *(uint32_u *)&g_14a15aae0 = 0;
    *(uint64_u *)&g_14a15aae8 = 0;
    *(uint32_u *)&g_14a15aad4 = 0;
    v75 = *(uint64_u *)&g_14a15aad8;
    if (v75 != 0) {
        sub_144d9c130(v75);
    }
    *(uint32_u *)&g_14a15aad0 = 0;
    *(uint64_u *)&g_14a15aad8 = 0;
    *(uint32_u *)&g_14a15aac4 = 0;
    v76 = *(uint64_u *)&g_14a15aac8;
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    *(uint32_u *)&g_14a15aac0 = 0;
    *(uint64_u *)&g_14a15aac8 = 0;
    *(uint32_u *)&g_14a15aab4 = 0;
    v77 = *(uint64_u *)&g_14a15aab8;
    if (v77 != 0) {
        sub_144d9c130(v77);
    }
    *(uint32_u *)&g_14a15aab0 = 0;
    *(uint64_u *)&g_14a15aab8 = 0;
    *(uint64_u *)&g_14a15a9bc = 56;
    *(uint64_u *)&g_14a15a8c4 = 56;
    *(uint64_u *)&g_14a15a7cc = 56;
    *(uint64_u *)&g_14a15a6d4 = 56;
    *(uint64_u *)&g_14a15a5dc = 56;
    *(uint64_u *)&g_14a15a4e4 = 56;
    *(uint64_u *)&g_14a15a3ec = 56;
    *(uint64_u *)&g_14a15a2f4 = 56;
    *(uint32_u *)&g_14a15a2e4 = 0;
    v78 = *(uint64_u *)&g_14a15a2e8;
    if (v78 != 0) {
        sub_144d9c130(v78);
    }
    *(uint32_u *)&g_14a15a2e0 = 0;
    *(uint64_u *)&g_14a15a2e8 = 0;
    *(uint32_u *)&g_14a15a2d4 = 0;
    v79 = *(uint64_u *)&g_14a15a2d8;
    if (v79 != 0) {
        sub_144d9c130(v79);
    }
    *(uint32_u *)&g_14a15a2d0 = 0;
    *(uint64_u *)&g_14a15a2d8 = 0;
    *(uint64_u *)&g_14a151a04 = 8;
    v80 = *(uint32_u *)&g_14a150580;
    if (v80 != 0) {
        v81 = ((uint64_t)v80 << 4) + ((uint64_t)v80 << 6);
        v82 = 0;
        do {
            v83 = v82 + (uint64_t)g_14a150590;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v82 + (uint64_t)g_14a150591;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v82 + (uint64_t)g_14a150592;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v82 + (uint64_t)g_14a150593;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v82 + (uint64_t)g_14a150594;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v82 + (uint64_t)g_14a150595;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = v82 + (uint64_t)g_14a150596;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = v82 + (uint64_t)g_14a150597;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = v82 + (uint64_t)g_14a150598;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = v82 + (uint64_t)g_14a150599;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = v82 + (uint64_t)g_14a15059a;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = v82 + (uint64_t)g_14a15059b;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = v82 + (uint64_t)g_14a15059c;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = v82 + (uint64_t)g_14a15059d;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = v82 + (uint64_t)g_14a15059e;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = v82 + (uint64_t)g_14a15059f;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v82 = v82 + 80;
        } while (v81 != v82);
    }
    *(uint64_u *)&g_14a150580 = 64;
    *(uint64_u *)&g_14a14d570 = 768;
    *(uint64_u *)&g_14a14c968 = 768;
    *(uint64_u *)&g_14a14c6d0 = 24;
    *(uint64_u *)&g_14a14bfe4 = 441;
    v99 = 0xfd304;
    do {
        *(uint64_u *)(g_14a04ec2c + v99) = 32;
        *(uint32_u *)(g_14a04ebf0 + v99) = 0;
        v100 = v99 + (uint64_t)g_14a04ebf4;
        v101 = *(uint64_u *)v100;
        if (v101 != 0) {
            sub_144d9c130(v101);
        }
        *(uint32_u *)(g_14a04ebec + v99) = 0;
        *(uint64_u *)v100 = 0;
        *(uint64_u *)(g_14a04e7dc + v99) = 128;
        *(uint64_u *)(g_14a04e5d4 + v99) = 128;
        *(uint64_u *)(g_14a04e3cc + v99) = 128;
        v99 = v99 - 2320;
    } while (v99 != 0x3674);
    return;
}
