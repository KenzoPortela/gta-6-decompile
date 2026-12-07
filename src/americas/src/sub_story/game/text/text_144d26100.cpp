#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d26100.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b760.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/text/text_141856d70.h"
#include "americas/src/sub_story/game/text/text_1418570b0.h"
#include "americas/src/sub_story/game/text/text_1418570c0.h"
#include "americas/src/sub_story/game/text/text_1418570d0.h"
#include "americas/src/sub_story/game/text/text_1418570e0.h"
#include "americas/src/sub_story/game/text/text_141857100.h"
#include "americas/src/sub_story/game/text/text_141857110.h"
#include "americas/src/sub_story/game/text/text_141857120.h"
#include "americas/src/sub_story/game/text/text_141857130.h"
#include "americas/src/sub_story/game/text/text_141857140.h"
#include "americas/src/sub_story/game/scene/scene_141857150.h"
#include "americas/src/sub_story/game/scene/scene_141857170.h"
#include "americas/src/sub_story/game/text/text_144d26090.h"
#include "americas/src/sub_story/game/control/control_145490090.h"

void sub_144d26100(void *a1, struct s_145490090_0 *a2)
{
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(((char *)(a1)) + 96))); return;
}

void sub_144d26110(void *a1, struct s_145490090_0 *a2)
{
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(((char *)(a1)) + 160))); return;
}

void sub_144d26130(void *a1, struct s_145490090_0 *a2)
{
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(((char *)(a1)) + 128))); return;
}

void sub_144d26150(void *a1, struct s_145490090_0 *a2)
{
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(((char *)(a1)) + 192))); return;
}

void sub_144d26170(void *a1, struct s_145490090_0 *a2)
{
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(((char *)(a1)) + 288))); return;
}

void sub_144d26190(void *a1, struct s_145490090_0 *a2)
{
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(((char *)(a1)) + 256))); return;
}

void sub_144d261b0(void *a1, struct s_145490090_0 *a2)
{
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(((char *)(a1)) + 320))); return;
}

void sub_144d261d0(void *a1, struct s_145490090_0 *a2)
{
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(((char *)(a1)) + 352))); return;
}

void sub_144d261f0(void *a1, struct s_145490090_0 *a2)
{
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(((char *)(a1)) + 384))); return;
}

void sub_144d26210(void *a1, struct s_145490090_0 *a2)
{
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(((char *)(a1)) + 448))); return;
}

void sub_144d26230(void *a1, struct s_145490090_0 *a2)
{
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(((char *)(a1)) + 416))); return;
}

void sub_144d26250(void *a1, struct s_145490090_0 *a2)
{
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(((char *)(a1)) + 480))); return;
}

void sub_144d26270(struct s_144d26270_0 *a1, void *a2)
{
    struct s_144d26270_32 *v1;

    if ((void *)&a1->f0x200_64 != a2) {
        v1 = (struct s_144d26270_32 *)a1->f0x200_64;
        if (v1 != NULL) {
            v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1417f3cb0(a2);
        *(uint64_u *)a2 = a1->f0x200_64;
    }
    return;
}

void sub_144d262c0(void *a1, struct s_145490090_0 *a2)
{
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(((char *)(a1)) + 552))); return;
}

uint64_t class_14672bf60::vf0(uint64_t a2, uint64_t a3)
{
    int32_t v1, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v51;
    void *v2, *v3, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26,
        *v27, *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50;

    ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf0(a2, a3);
    v1 = this->f0x40_32 & 0x1f;
    if (v1 - 13 < 2) {
        if (this->f0x58_64 != 0) {
            v2 = ((char *)((void *)this)) + 88;
            ((fn_t)a3)(a2, v2);
        }
    } else if (v1 - 11 <= 1) {
        if (this->f0x50_64 != 0) {
            v3 = ((char *)((void *)this)) + 80;
            ((fn_t)a3)(a2, v3);
        }
    }
    v4 = this->f0x60_32 & 0x1f;
    if (v4 - 13 < 2) {
        if (this->f0x78_64 != 0) {
            v5 = ((char *)((void *)this)) + 120;
            ((fn_t)a3)(a2, v5);
        }
    } else if (v4 - 11 <= 1) {
        if (this->f0x70_64 != 0) {
            v6 = ((char *)((void *)this)) + 112;
            ((fn_t)a3)(a2, v6);
        }
    }
    v7 = this->f0x80_32 & 0x1f;
    if (v7 - 13 < 2) {
        if (this->f0x98_64 != 0) {
            v8 = ((char *)((void *)this)) + 152;
            ((fn_t)a3)(a2, v8);
        }
    } else if (v7 - 11 <= 1) {
        if (this->f0x90_64 != 0) {
            v9 = ((char *)((void *)this)) + 144;
            ((fn_t)a3)(a2, v9);
        }
    }
    v10 = this->f0xa0_32 & 0x1f;
    if (v10 - 13 < 2) {
        if (this->f0xb8_64 != 0) {
            v11 = ((char *)((void *)this)) + 184;
            ((fn_t)a3)(a2, v11);
        }
    } else if (v10 - 11 <= 1) {
        if (this->f0xb0_64 != 0) {
            v12 = ((char *)((void *)this)) + 176;
            ((fn_t)a3)(a2, v12);
        }
    }
    v13 = this->f0xc0_32 & 0x1f;
    if (v13 - 13 < 2) {
        if (this->f0xd8_64 != 0) {
            v14 = ((char *)((void *)this)) + 216;
            ((fn_t)a3)(a2, v14);
        }
    } else if (v13 - 11 <= 1) {
        if (this->f0xd0_64 != 0) {
            v15 = ((char *)((void *)this)) + 208;
            ((fn_t)a3)(a2, v15);
        }
    }
    v16 = this->f0xe0_32 & 0x1f;
    if (v16 - 13 < 2) {
        if (this->f0xf8_64 != 0) {
            v17 = ((char *)((void *)this)) + 248;
            ((fn_t)a3)(a2, v17);
        }
    } else if (v16 - 11 <= 1) {
        if (this->f0xf0_64 != 0) {
            v18 = ((char *)((void *)this)) + 240;
            ((fn_t)a3)(a2, v18);
        }
    }
    v19 = this->f0x100_32 & 0x1f;
    if (v19 - 13 < 2) {
        if (this->f0x118_64 != 0) {
            v20 = ((char *)((void *)this)) + 280;
            ((fn_t)a3)(a2, v20);
        }
    } else if (v19 - 11 <= 1) {
        if (this->f0x110_64 != 0) {
            v21 = ((char *)((void *)this)) + 272;
            ((fn_t)a3)(a2, v21);
        }
    }
    v22 = this->f0x120_32 & 0x1f;
    if (v22 - 13 < 2) {
        if (this->f0x138_64 != 0) {
            v23 = ((char *)((void *)this)) + 312;
            ((fn_t)a3)(a2, v23);
        }
    } else if (v22 - 11 <= 1) {
        if (this->f0x130_64 != 0) {
            v24 = ((char *)((void *)this)) + 304;
            ((fn_t)a3)(a2, v24);
        }
    }
    v25 = this->f0x140_32 & 0x1f;
    if (v25 - 13 < 2) {
        if (this->f0x158_64 != 0) {
            v26 = ((char *)((void *)this)) + 344;
            ((fn_t)a3)(a2, v26);
        }
    } else if (v25 - 11 <= 1) {
        if (this->f0x150_64 != 0) {
            v27 = ((char *)((void *)this)) + 336;
            ((fn_t)a3)(a2, v27);
        }
    }
    v28 = this->f0x160_32 & 0x1f;
    if (v28 - 13 < 2) {
        if (this->f0x178_64 != 0) {
            v29 = ((char *)((void *)this)) + 376;
            ((fn_t)a3)(a2, v29);
        }
    } else if (v28 - 11 <= 1) {
        if (this->f0x170_64 != 0) {
            v30 = ((char *)((void *)this)) + 368;
            ((fn_t)a3)(a2, v30);
        }
    }
    v31 = this->f0x180_32 & 0x1f;
    if (v31 - 13 < 2) {
        if (this->f0x198_64 != 0) {
            v32 = ((char *)((void *)this)) + 408;
            ((fn_t)a3)(a2, v32);
        }
    } else if (v31 - 11 <= 1) {
        if (this->f0x190_64 != 0) {
            v33 = ((char *)((void *)this)) + 400;
            ((fn_t)a3)(a2, v33);
        }
    }
    v34 = this->f0x1a0_32 & 0x1f;
    if (v34 - 13 < 2) {
        if (this->f0x1b8_64 != 0) {
            v35 = ((char *)((void *)this)) + 440;
            ((fn_t)a3)(a2, v35);
        }
    } else if (v34 - 11 <= 1) {
        if (this->f0x1b0_64 != 0) {
            v36 = ((char *)((void *)this)) + 432;
            ((fn_t)a3)(a2, v36);
        }
    }
    v37 = this->f0x1c0_32 & 0x1f;
    if (v37 - 13 < 2) {
        if (this->f0x1d8_64 != 0) {
            v38 = ((char *)((void *)this)) + 472;
            ((fn_t)a3)(a2, v38);
        }
    } else if (v37 - 11 <= 1) {
        if (this->f0x1d0_64 != 0) {
            v39 = ((char *)((void *)this)) + 464;
            ((fn_t)a3)(a2, v39);
        }
    }
    v40 = this->f0x1e0_32 & 0x1f;
    if (v40 - 13 < 2) {
        if (this->f0x1f8_64 != 0) {
            v41 = ((char *)((void *)this)) + 504;
            ((fn_t)a3)(a2, v41);
        }
    } else if (v40 - 11 <= 1) {
        if (this->f0x1f0_64 != 0) {
            v42 = ((char *)((void *)this)) + 496;
            ((fn_t)a3)(a2, v42);
        }
    }
    if (this->f0x200_64 != 0) {
        ((fn_t)a3)(a2, ((char *)((void *)this)) + 512);
    }
    v43 = this->f0x208_32 & 0x1f;
    if (v43 - 13 < 2) {
        if (this->f0x220_64 != 0) {
            v44 = ((char *)((void *)this)) + 544;
            ((fn_t)a3)(a2, v44);
        }
    } else if (v43 - 11 <= 1) {
        if (this->f0x218_64 != 0) {
            v45 = ((char *)((void *)this)) + 536;
            ((fn_t)a3)(a2, v45);
        }
    }
    v46 = this->f0x228_32 & 0x1f;
    if (v46 - 13 < 2) {
        if (this->f0x240_64 != 0) {
            v47 = ((char *)((void *)this)) + 576;
            ((fn_t)a3)(a2, v47);
        }
    } else if (v46 - 11 <= 1) {
        if (this->f0x238_64 != 0) {
            v48 = ((char *)((void *)this)) + 568;
            ((fn_t)a3)(a2, v48);
        }
    }
    v49 = this->f0x248_32 & 0x1f;
    if (__builtin_expect(!!(v49 - 13 < 2), 1)) {
        if (this->f0x260_64 == 0) {
            return v49;
        }
        v50 = ((char *)((void *)this)) + 608;
    } else {
        v51 = v49 - 11;
        if (v51 > 1) {
            return v51;
        }
        if (this->f0x258_64 == 0) {
            return v51;
        }
        v50 = ((char *)((void *)this)) + 600;
    }
    return ((fn_t)a3)(a2, v50);
}

void class_14672bf60::vf11(uint32_t a2, struct s_140d5fa90_0 *a3)
{
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 224)), a3);
    if (a2 == 1) {
        return;
    }
    sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 480)), ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 32)));
    if (a2 < 3) {
        return;
    }
    sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 192)), ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 64)));
    if (a2 == 3) {
        return;
    }
    sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 160)), ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 96)));
    if (a2 < 5) {
        return;
    }
    sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 256)), ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 128)));
    if (a2 == 5) {
        return;
    }
    sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 552)), ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 160)));
    if (a2 < 7) {
        return;
    }
    sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 584)), ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 192)));
    if (a2 == 7) {
        return;
    }
    sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 520)), ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 224)));
    if (a2 < 9) {
        return;
    }
    sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 64)), ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 256)));
    if (a2 == 9) {
        return;
    }
    sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 384)), ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 288)));
    if (a2 >= 11) {
        sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 416)), ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 320)));
        if (a2 != 11) {
            sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 288)), ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 352)));
            if (a2 >= 13) {
                sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 352)), ((struct s_140d5fa90_0 *)(((char *)((void *)a3)) + 384))); return;
            }
        }
    }
    return;
}

uint64_t sub_144d268e0(uint64_t a1, struct s_144d268e0_1 *a2, struct s_144d268e0_2 *a3, uint64_t a4)
{
    struct s_144d268e0_32 *v1;
    struct s_144d268e0_34 *v2;
    struct s_144d268e0_35 *v3;
    struct s_144d268e0_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d268e0_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d26090(v1->f0x40_32, ((struct s_1402bd670_32 *)(v1->f0x50_64)), &local_10);
    v3 = (struct s_144d268e0_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d268e0_35 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d268e0_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d26950(uint64_t a1, uint64_t a2, struct s_144d26950_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d26100(((void *)(a3->f0x10_64)), a4); return;
}

void sub_144d26960(uint64_t a1, struct s_144d26960_1 *a2, struct s_144d26960_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145490090_1 *v1;

    v1 = (struct s_145490090_1 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_1418570b0(((void *)(a3->f0x10_64)), v1); return;
    }
    return;
}

void sub_144d26980(uint64_t a1, uint64_t a2, struct s_144d26980_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d26110(((void *)(a3->f0x10_64)), a4); return;
}

void sub_144d26990(uint64_t a1, struct s_144d26990_1 *a2, struct s_144d26990_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145490090_1 *v1;

    v1 = (struct s_145490090_1 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_1418570d0(((void *)(a3->f0x10_64)), v1); return;
    }
    return;
}

void sub_144d269b0(uint64_t a1, uint64_t a2, struct s_144d269b0_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d26130(((void *)(a3->f0x10_64)), a4); return;
}

void sub_144d269c0(uint64_t a1, struct s_144d269c0_1 *a2, struct s_144d269c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145490090_1 *v1;

    v1 = (struct s_145490090_1 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_1418570c0(((void *)(a3->f0x10_64)), v1); return;
    }
    return;
}

void sub_144d269e0(uint64_t a1, uint64_t a2, struct s_144d269e0_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d26150(((void *)(a3->f0x10_64)), a4); return;
}

void sub_144d269f0(uint64_t a1, struct s_144d269f0_1 *a2, struct s_144d269f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145490090_1 *v1;

    v1 = (struct s_145490090_1 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_141857100(((void *)(a3->f0x10_64)), v1); return;
    }
    return;
}

uint64_t sub_144d26a10(uint64_t a1, struct s_144d26a10_1 *a2, struct s_144d26a10_2 *a3, uint64_t a4)
{
    struct s_144d26a10_32 *v1;
    struct s_144d26a10_34 *v2;
    struct s_144d26a10_35 *v3;
    struct s_144d26a10_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d26a10_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d26090(v1->f0xe0_32, ((struct s_1402bd670_32 *)(v1->f0xf0_64)), &local_10);
    v3 = (struct s_144d26a10_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d26a10_35 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d26a10_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d26a90(uint64_t a1, uint64_t a2, struct s_144d26a90_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d26170(((void *)(a3->f0x10_64)), a4); return;
}

void sub_144d26aa0(uint64_t a1, struct s_144d26aa0_1 *a2, struct s_144d26aa0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145490090_1 *v1;

    v1 = (struct s_145490090_1 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_141857110(((void *)(a3->f0x10_64)), v1); return;
    }
    return;
}

void sub_144d26ac0(uint64_t a1, uint64_t a2, struct s_144d26ac0_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d26190(((void *)(a3->f0x10_64)), a4); return;
}

void sub_144d26ad0(uint64_t a1, struct s_144d26ad0_1 *a2, struct s_144d26ad0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145490090_1 *v1;

    v1 = (struct s_145490090_1 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_1418570e0(((void *)(a3->f0x10_64)), v1); return;
    }
    return;
}

void sub_144d26af0(uint64_t a1, uint64_t a2, struct s_144d26af0_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d261b0(((void *)(a3->f0x10_64)), a4); return;
}

void sub_144d26b00(uint64_t a1, struct s_144d26b00_1 *a2, struct s_144d26b00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145490090_1 *v1;

    v1 = (struct s_145490090_1 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_141857120(((void *)(a3->f0x10_64)), v1); return;
    }
    return;
}

void sub_144d26b20(uint64_t a1, uint64_t a2, struct s_144d26b20_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d261d0(((void *)(a3->f0x10_64)), a4); return;
}

void sub_144d26b30(uint64_t a1, uint64_t a2, struct s_144d26b30_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d261f0(((void *)(a3->f0x10_64)), a4); return;
}

void sub_144d26b40(uint64_t a1, struct s_144d26b40_1 *a2, struct s_144d26b40_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145490090_1 *v1;

    v1 = (struct s_145490090_1 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_141857130(((void *)(a3->f0x10_64)), v1); return;
    }
    return;
}

void sub_144d26b60(uint64_t a1, uint64_t a2, struct s_144d26b60_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d26210(((void *)(a3->f0x10_64)), a4); return;
}

void sub_144d26b70(uint64_t a1, uint64_t a2, struct s_144d26b70_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d26230(((void *)(a3->f0x10_64)), a4); return;
}

void sub_144d26b80(uint64_t a1, struct s_144d26b80_1 *a2, struct s_144d26b80_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145490090_1 *v1;

    v1 = (struct s_145490090_1 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_141857140(((void *)(a3->f0x10_64)), v1); return;
    }
    return;
}

void sub_144d26ba0(uint64_t a1, uint64_t a2, struct s_144d26ba0_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d26250(((void *)(a3->f0x10_64)), a4); return;
}

uint64_t sub_144d26bb0(uint64_t a1, uint64_t a2, struct s_144d26bb0_2 *a3, uint64_t a4)
{
    struct s_144d26270_0 *v1;
    struct s_144d26bb0_33 *v2;
    struct s_140ea9f40_0 *v3;
    uint8_t local_28[24];
    uint64_t local_10;

    v1 = (struct s_144d26270_0 *)a3->f0x10_64;
    *(uint64_u *)&local_28[8] = a2;
    *(uint64_u *)&local_28[16] = a4;
    local_10 = 0;
    sub_144d26270(v1, &local_10);
    if (*(uint8_t *)(*(uint64_u *)&local_28[8] + 184) != 0) {
        return sub_1417f3cb0(&local_10);
    }
    v2 = (struct s_144d26bb0_33 *)local_10;
    v3 = ((struct s_14041fc70_0 *)(*(ptr_u *)&local_28[16]));
    *(ptr_u *)local_28 = v2;
    if (v2 != NULL) {
        v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v3, v2);
    sub_1417f3cb0(local_28);
    return sub_1417f3cb0(&local_10);
}

void sub_144d26c30(uint64_t a1, struct s_144d26c30_1 *a2, struct s_144d26c30_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d26c30_32 *v1;

    v1 = (struct s_144d26c30_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_141857170(((struct class_14672bf60 *)(a3->f0x10_64)), ((struct s_140014c20_0 *)(v1->f0x10_64))); return;
    }
    return;
}

uint64_t sub_144d26c50(uint64_t a1, struct s_144d26c50_1 *a2, struct s_144d26c50_2 *a3, uint64_t a4)
{
    struct s_144d26c50_32 *v1;
    struct s_144d26c50_34 *v2;
    struct s_144d26c50_35 *v3;
    struct s_144d26c50_36 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d26c50_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d26090(v1->f0x208_32, ((struct s_1402bd670_32 *)(v1->f0x218_64)), &local_10);
    v3 = (struct s_144d26c50_35 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d26c50_35 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d26c50_36 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d26cd0(uint64_t a1, struct s_144d26cd0_1 *a2, struct s_144d26cd0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d26cd0_32 *v1;
    void *v2, *v4, *v5;
    struct s_144d26cd0_33 *v3;
    uint32_t v6;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d26cd0_32 *)a6;
    v2 = (void *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v3 = (struct s_144d26cd0_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    local_10 = (uint64_t)v3;
    if (a2->f0xb8_8 == 0) {
        v4 = (void *)sub_141857150(v2, &local_10);
        a2 = (struct s_144d26cd0_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v3, ((uint64_t)(a2)))));
    }
    return (uint64_t)v4;
}

void sub_144d26d60(uint64_t a1, uint64_t a2, struct s_144d26d60_2 *a3, struct s_145490090_0 *a4)
{
    sub_144d262c0(((void *)(a3->f0x10_64)), a4); return;
}
