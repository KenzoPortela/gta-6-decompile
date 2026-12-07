#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142f70100.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24f50.h"
#include "americas/src/sub_story/game/scene/scene_141fe7520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145ab1680.h"

struct class_1463a38c0 *class_1463a38c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_1463a38c0::vf2(struct s_142f70130_1 *a2)
{
    struct s_142f70130_32 *v1;
    struct s_142f70130_33 *v2;
    uint32_t v3, v5, v6, v7, v16;
    void *v4, *v12, *v15, *v18;
    uint64_t v8, v9, v11, v13, v14, v17, v19;
    uint16_t v10;

    v1 = (struct s_142f70130_32 *)a2->f0x8_64;
    v2 = (struct s_142f70130_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = this->f0x30_32;
    v4 = (void *)this->f0x38_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 400;
    v9 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
    if (v9 == v8) {
        return (uint64_t)v2;
    }
    v10 = v2->f0x38_16;
    if (v10 == 0) {
        return (uint64_t)v2;
    }
    v11 = a2->f0x18_64;
    v12 = (void *)v2->f0x30_64;
    v13 = v8 + 16;
    v14 = v9 + 16;
    do {
        v15 = ((char *)(v4)) + v14;
        v16 = *(uint32_u *)v15;
        v17 = 0;
        do {
            if (*(uint32_u *)(((char *)(v12)) + (v17 << 3)) != v16) goto continue_142f701eb;
            if ((uint8_t)sub_145ab1680(((struct s_1400df830_33 *)(v1->f0x30_64))) == 0) break;
            v18 = ((char *)(v15)) + 8;
            v19 = *(uint64_u *)v18;
            *(uint64_u *)v18 = v19 >= v11 ? v19 - v11 : 0;
            break;
        continue_142f701eb:
            v17 = v17 + 1;
        } while (v10 != v17);
        if (v6 == v5) {
            v2 = (struct s_142f70130_33 *)(uint64_t)v5;
            goto continue_b17;
        }
        v2 = (struct s_142f70130_33 *)(uint64_t)(v6 + 1);
        for (;;) {
            if ((uint32_t)(uint64_t)v2 >= v5) {
                if ((uint32_t)(uint64_t)v2 == v5) {
                    v2 = (struct s_142f70130_33 *)(uint64_t)v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)((uint32_t)(uint64_t)v2 >> 4) * 400 + ((uint32_t)(uint64_t)v2 & 0xf)))) break;
            v2 = (struct s_142f70130_33 *)(uint64_t)((uint32_t)(uint64_t)v2 + 1);
        }
    continue_b17:
        v14 = (uint64_t)((uint32_t)(uint64_t)v2 >> 4) * 400 + ((uint32_t)(uint64_t)v2 & 0xf) * 24 + 16;
        v6 = (uint32_t)(uint64_t)v2;
    } while (v14 != v13);
    return (uint64_t)v2;
}

void class_1463a38c0::vf13()
{
    sub_142f702c0(this); return;
}

void sub_142f702c0(struct class_1463a38c0 *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20;
    bool v11;
    struct s_1408f9c10_0 *v12;
    uint8_t local_108[16];
    uint8_t local_e9[97];
    uint8_t local_71[89];

    if (a1->f0x34_32 == 0) {
        return;
    }
    v1 = a1->f0x30_32;
    v2 = (void *)a1->f0x38_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            *(uint64_u *)(((char *)(v2)) + v9 + 8) = 0;
            if (v4 == v3) {
                v10 = v3;
                goto continue_b17;
            }
            v10 = v4 + 1;
            for (;;) {
                v11 = v10 == v3;
                if (v10 >= v3) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf)))) goto continue_b17;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b17:
            v9 = (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf) * 24 + 16;
            v4 = v10;
        } while (v9 != v8);
    }
    v12 = (struct s_1408f9c10_0 *)sub_141fe7520(a1);
    if (v12 == NULL) {
        return;
    }
    v13 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v13 != 0) {
        *(ptr_u *)v13 = a1;
    }
    *(uint128_t *)local_108 = 0;
    v14 = (uint64_t)local_e9 & 0xfffffffffffffff0;
    *(ptr_u *)&local_71[65] = (void *)sub_142f704e0;
    *(ptr_u *)&local_71[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    if (v14 == 0) {
        *(ptr_u *)&local_e9[65] = (void *)sub_142f704e0;
        *(ptr_u *)&local_e9[73] = (void *)sub_1401167b0;
        *(ptr_u *)&local_e9[81] = (void *)sub_140004380;
        *(uint64_u *)&local_e9[89] = 0;
        v15 = (uint64_t)sub_140004380;
        v16 = (uint64_t)sub_142f704e0;
        ((fn_t)v15)(v13, sub_1401167b0, v16);
    } else {
        *(uint64_u *)v14 = *(uint64_u *)v13;
        v17 = *(uint64_u *)&local_71[65];
        v18 = *(uint64_u *)&local_71[81];
        *(uint64_u *)&local_e9[65] = v17;
        *(ptr_u *)&local_e9[73] = (void *)sub_1401167b0;
        *(uint64_u *)&local_e9[81] = v18;
        *(uint64_u *)&local_e9[89] = 0;
        if (v18 != 0) {
            ((fn_t)v18)(v13, sub_1401167b0, v17);
        }
    }
    sub_1408f9c10(v12, ((struct s_1408fa620_1 *)(local_108)));
    v19 = *(uint64_u *)&local_e9[81];
    if (v19 != 0) {
        ((fn_t)v19)(v14);
    }
    *(uint32_u *)&local_108[4] = 0;
    v20 = *(uint64_u *)&local_108[8];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    return;
}

int32_t sub_142f704e0(void *a1, struct s_142f704e0_1 *a2)
{
    struct s_142f704e0_32 *v1;
    struct s_142f704e0_33 *v2;
    uint32_t v3, v5, v6, v7, v16, v19;
    void *v4, *v12, *v15, *v18;
    uint64_t v8, v9, v11, v13, v14, v17;
    uint16_t v10;
    bool v20;

    v1 = ((struct s_140106fd0_42 *)(*(ptr_u *)a1));
    if ((uint8_t)sub_145ab1680(((struct s_1400df830_33 *)(a2->f0x30_64))) == 0) {
        return 0;
    }
    v2 = (struct s_142f704e0_33 *)a2->f0x38_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x30_32;
    v4 = (void *)v1->f0x38_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 400;
    v9 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
    if (v9 == v8) {
        return 0;
    }
    v10 = v2->f0x38_16;
    if (v10 == 0) {
        return 0;
    }
    v11 = a2->f0x18_64;
    v12 = (void *)v2->f0x30_64;
    v13 = v8 + 16;
    v14 = v9 + 16;
    do {
        v15 = ((char *)(v4)) + v14;
        v16 = *(uint32_u *)v15;
        v17 = 0;
        do {
            if (*(uint32_u *)(((char *)(v12)) + (v17 << 3)) == v16) {
                v18 = ((char *)(v15)) + 8;
                *(uint64_u *)v18 = *(uint64_u *)v18 + v11;
                break;
            }
            v17 = v17 + 1;
        } while (v10 != v17);
        if (v6 == v5) {
            v19 = v5;
            goto continue_b23;
        }
        v19 = v6 + 1;
        for (;;) {
            v20 = v19 == v5;
            if (v19 >= v5) {
                if (v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) goto continue_b23;
            v19 = v19 + 1;
        }
        v19 = v5;
    continue_b23:
        v14 = (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf) * 24 + 16;
        v6 = v19;
    } while (v14 != v13);
    return 0;
}

void class_1463a38c0::dtor()
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)this)) + 48;
    this->vt = ((struct class_1463a38c0_vtbl *)((void *)&g_1463a38c0));
    sub_140005570(((struct s_140005570_0 *)(v1)));
    sub_14015b560(((struct class_1461f7b20 *)(this)));
    sub_140005570(((struct s_140005570_0 *)(v1)));
    v2 = this->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_64 = 0;
    this->vt = ((struct class_1463a38c0_vtbl *)((void *)&g_14671a150));
    sub_14015b560(((struct class_1461f7b20 *)(this))); return;
}
