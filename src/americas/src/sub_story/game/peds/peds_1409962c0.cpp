#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409962c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_1401f13d0.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1407a9650.h"
#include "americas/src/sub_story/game/audio/audio_1408f6ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968760.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/audio/audio_1457c1d00.h"

void class_14651f600::vf4()
{
    uint64_t v1, v2, v3, v4, v6, v11, v14, v16;
    int64_t v5;
    struct s_14048ab40_0 *v7;
    struct s_1409962c0_32 *v8;
    uint32_t v9, v10, v12, v13, v15;
    bool v17;
    void *v18;

    this->f0x8_8 = this->f0x8_8 | 1;
    v1 = this->f0xbf0_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 168);
    }
    this->f0xbf0_64 = 0;
    v2 = this->f0xbf8_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 168);
    }
    this->f0xbf8_64 = 0;
    v3 = this->f0xc00_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 168);
    }
    this->f0xc00_64 = 0;
    v4 = this->f0xc08_64;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 168);
    }
    this->f0xc08_64 = 0;
    sub_140996770(((struct s_140005030_32 *)(((char *)((void *)this)) + 0x6120)));
    sub_140996580(((struct s_140996580_0 *)(((char *)((void *)this)) + 0x6440)));
    if ((int32_t)this->f0x6964_32 > 0) {
        v5 = 0;
        for (;;) {
            v6 = (uint64_t)this + (v5 << 3) + 0x6968;
            v7 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_14048aae0(v7);
                v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
                v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
                v11 = v8->f0x20_64;
                v12 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
                v13 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
                v14 = v12 & 0x1ffff;
                v15 = v12 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v8->f0x28_64 + (v14 << 2)) = ((uint32_t)v11 & 0x1ffff) | v15;
                    v16 = atomic_cas64((uint64_t)&v8->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v14) + 0x100000000);
                    v17 = v11 == v16;
                    if (v11 != v16) {
                        v11 = v17 ? v11 : v16;
                    } else {
                        break;
                    }
                }
                if (v8->f0x18_64 != 0) {
                    sub_140189080(v8, v7);
                }
            }
            *(uint64_u *)v6 = 0;
            v5 = v5 + 1;
            if (v5 >= (int32_t)this->f0x6964_32) break;
        }
    }
    if (this->f0x699c_32 != 0) {
        sub_144ec8b40();
        v18 = (void *)sub_140c1a840();
        sub_1401f13d0(v18, this->f0x699c_32);
    }
    sub_1409965d0(this->f0x6994_32);
    sub_140996500(this);
    sub_1407a96e0(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156), 0);
    sub_140996600(((struct s_140996600_0 *)(this))); return;
}

void sub_140996500(void *a1)
{
    sub_140996510(((char *)(a1)) + 0x6998); return;
}

void sub_140996510(void *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = v1 & 0x3fffff;
    if (v2 <= 63) {
        v3 = (uint64_t)v2 * 24;
        if (*(uint32_u *)(g_148763448 + v3) == v1) {
            ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_148764e48, 64);
            *(uint32_u *)(g_14876344c + v3) = *(uint32_u *)&g_14abbef40 + 2000;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e48)));
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}

void sub_140996580(struct s_140996580_0 *a1)
{
    sub_1409965b0(((struct s_140996990_0 *)(a1)));
    sub_140996d70(((struct s_1401edd60_0 *)(a1)));
    sub_1409967f0(((struct s_1409691b0_0 *)(a1)));
    a1->f0x378_32 = 0;
    return;
}

void sub_1409965b0(struct s_140996990_0 *a1)
{
    sub_140996650(a1);
    sub_140996990(a1); return;
}

void sub_1409965d0(uint32_t a1)
{
    uint32_t local_4;

    local_4 = a1;
    if (a1 != 0) {
        sub_1457c1d00(&g_148763a48, &local_4);
    }
    return;
}

void sub_140996600(struct s_140996600_0 *a1)
{
    uint64_t v1, v2;
    struct s_1450703d0_0 *v3;

    if (a1->f0x69a8_32 != 0) {
        v1 = a1->f0x8_64;
        a1->f0x69a8_32 = 0;
        v2 = v1 & 0xfffffffffffffff0;
        if (v2 != 0) {
            v3 = (struct s_1450703d0_0 *)sub_144f99170(*(uint32_u *)(v2 + 156));
            if (v3 != NULL) {
                sub_1450703d0(v3, ((char *)((void *)v3)) + 6328, 0); return;
            }
        }
    }
    return;
}

void *sub_140996650(void *a1)
{
    uint64_t v1, v7, v10, v12;
    void *v2;
    struct s_14048ab40_0 *v3;
    struct s_140996650_32 *v4;
    uint32_t v5, v6, v8, v9, v11;
    bool v13;

    v1 = 0;
    do {
        v2 = ((char *)(a1)) + v1 * 24;
        v3 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v2));
        if (v3 == NULL) goto continue_b2;
        sub_14048aae0(v3);
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = v4->f0x20_64;
        v8 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
        v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        v10 = v8 & 0x1ffff;
        v11 = v8 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v7 & 0x1ffff) | v11;
            v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v10) + 0x100000000);
            v13 = v7 == v12;
            if (v7 != v12) {
                v7 = v13 ? v7 : v12;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
    continue_b2:
        *(uint128_u *)v2 = 0;
        *(uint64_u *)(((char *)(v2)) + 16) = 0;
        v1 = v1 + 1;
    } while (v1 != 8);
    return a1;
}

void sub_140996770(struct s_140996770_0 *a1)
{
    void *v1;
    int64_t v2;
    struct s_14048ab40_0 *v3;
    struct s_140996770_32 *v4;

    if ((int32_t)a1->f0x4_32 <= 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 8;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v1));
        if (v3 != NULL) {
            sub_14048aae0(v3);
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
            sub_1455060a0(v4, v3);
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, v3);
            }
        }
        *(uint64_u *)v1 = 0;
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 24;
        if (v2 >= (int32_t)a1->f0x4_32) break;
    }
    return;
}

void sub_1409967f0(struct s_1409967f0_0 *a1)
{
    struct s_14048ab40_0 *v1;
    struct s_1409967f0_32 *v2;
    struct s_14048ab40_0 *v3;
    struct s_1409967f0_33 *v4;
    struct s_14048ab40_0 *v5;
    struct s_1409967f0_34 *v6;
    struct s_14048ab40_0 *v7;
    struct s_1409967f0_35 *v8;

    a1->f0x120_32 = 0x1ffff;
    v1 = (struct s_14048ab40_0 *)a1->f0x128_64;
    if (v1 != NULL) {
        sub_14048aae0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0x1ffff;
    v3 = (struct s_14048ab40_0 *)a1->f0x138_64;
    if (v3 != NULL) {
        sub_14048aae0(v3);
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        sub_1455060a0(v4, v3);
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
    }
    a1->f0x138_64 = 0;
    a1->f0x140_32 = 0x1ffff;
    v5 = (struct s_14048ab40_0 *)a1->f0x148_64;
    if (v5 != NULL) {
        sub_14048aae0(v5);
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        sub_1455060a0(v6, v5);
        if (v6->f0x18_64 != 0) {
            sub_140189080(v6, v5);
        }
    }
    a1->f0x148_64 = 0;
    a1->f0x150_32 = 0x1ffff;
    v7 = (struct s_14048ab40_0 *)a1->f0x158_64;
    if (v7 != NULL) {
        sub_14048aae0(v7);
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        sub_1455060a0(v8, v7);
        if (v8->f0x18_64 != 0) {
            sub_140189080(v8, v7);
        }
    }
    a1->f0x158_64 = 0;
    return;
}

void sub_140996990(struct s_140996990_0 *a1)
{
    struct s_14048ab40_0 *v1;
    struct s_140996990_32 *v2;
    uint32_t v3, v4, v5, v7, v9, v14, v15, v16, v18, v20, v25, v26, v27, v29, v31, v36, v37, v38, v40,
        v42;
    uint64_t v6, v8, v10, v17, v19, v21, v28, v30, v32, v39, v41, v43;
    bool v11, v22, v33, v44;
    struct s_14048ab40_0 *v12;
    struct s_140996990_33 *v13;
    struct s_14048ab40_0 *v23;
    struct s_140996990_34 *v24;
    struct s_14048ab40_0 *v34;
    struct s_140996990_35 *v35;

    v1 = (struct s_14048ab40_0 *)a1->f0xc0_64;
    if (v1 != NULL) {
        sub_14048aae0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v8 = v5 & 0x1ffff;
        v9 = v5 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) + 0x100000000) | v8);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v6 : v10;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    a1->f0xd0_64 = 0;
    *(uint128_t *)&a1->f0xc0_64 = 0;
    v12 = (struct s_14048ab40_0 *)a1->f0xd8_64;
    if (v12 != NULL) {
        sub_14048aae0(v12);
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v14 = ((uint64_t)v12 - v13->f0x0_64) / v13->f0x8_32;
        v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
        v17 = v13->f0x20_64;
        v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
        v19 = v16 & 0x1ffff;
        v20 = v16 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v13->f0x28_64 + (v19 << 2)) = ((uint32_t)v17 & 0x1ffff) | v20;
            v21 = atomic_cas64((uint64_t)&v13->f0x20_64, v17, ((v17 & 0xffffffff00000000) + 0x100000000) | v19);
            v22 = v17 == v21;
            if (v17 != v21) {
                v17 = v22 ? v17 : v21;
            } else {
                break;
            }
        }
        if (v13->f0x18_64 != 0) {
            sub_140189080(v13, v12);
        }
    }
    *(uint128_u *)&a1->f0xd8_64 = 0;
    a1->f0xe8_64 = 0;
    v23 = (struct s_14048ab40_0 *)a1->f0xf0_64;
    if (v23 != NULL) {
        sub_14048aae0(v23);
        v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v25 = ((uint64_t)v23 - v24->f0x0_64) / v24->f0x8_32;
        v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
        v27 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
        v28 = v24->f0x20_64;
        v29 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
        v30 = v27 & 0x1ffff;
        v31 = v27 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v24->f0x28_64 + (v30 << 2)) = ((uint32_t)v28 & 0x1ffff) | v31;
            v32 = atomic_cas64((uint64_t)&v24->f0x20_64, v28, ((v28 & 0xffffffff00000000) + 0x100000000) | v30);
            v33 = v28 == v32;
            if (v28 != v32) {
                v28 = v33 ? v28 : v32;
            } else {
                break;
            }
        }
        if (v24->f0x18_64 != 0) {
            sub_140189080(v24, v23);
        }
    }
    a1->f0x100_64 = 0;
    *(uint128_t *)&a1->f0xf0_64 = 0;
    v34 = (struct s_14048ab40_0 *)a1->f0x108_64;
    if (v34 != NULL) {
        sub_14048aae0(v34);
        v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v36 = ((uint64_t)v34 - v35->f0x0_64) / v35->f0x8_32;
        v37 = (*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
        v38 = v37 < 0xfffe0000 ? v37 + 0x20000 : (v36 & 0x1ffff) | 0x20000;
        v39 = v35->f0x20_64;
        v40 = atomic_add32((uint64_t)&v35->f0x10_32, 0xffffffff);
        v41 = v38 & 0x1ffff;
        v42 = v38 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v35->f0x28_64 + (v41 << 2)) = ((uint32_t)v39 & 0x1ffff) | v42;
            v43 = atomic_cas64((uint64_t)&v35->f0x20_64, v39, ((v39 & 0xffffffff00000000) + 0x100000000) | v41);
            v44 = v39 == v43;
            if (v39 != v43) {
                v39 = v44 ? v39 : v43;
            } else {
                break;
            }
        }
        if (v35->f0x18_64 != 0) {
            sub_140189080(v35, v34);
        }
    }
    *(uint128_u *)&a1->f0x108_64 = 0;
    a1->f0x118_64 = 0;
    return;
}

void sub_140996d70(struct s_140996d70_0 *a1)
{
    struct s_14048ab40_0 *v1;
    struct s_140996d70_32 *v2;
    uint32_t v3, v4, v5, v7, v9, v14, v15, v16, v18, v20, v25, v26, v27, v29, v31, v36, v37, v38, v40,
        v42;
    uint64_t v6, v8, v10, v17, v19, v21, v28, v30, v32, v39, v41, v43;
    bool v11, v22, v33, v44;
    struct s_14048ab40_0 *v12;
    struct s_140996d70_33 *v13;
    struct s_14048ab40_0 *v23;
    struct s_140996d70_34 *v24;
    struct s_14048ab40_0 *v34;
    struct s_140996d70_35 *v35;

    v1 = (struct s_14048ab40_0 *)a1->f0x190_64;
    if (v1 != NULL) {
        sub_14048aae0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
        v8 = v5 & 0x1ffff;
        v9 = v5 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
            v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) + 0x100000000) | v8);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v6 : v10;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    a1->f0x1a0_64 = 0;
    *(uint128_t *)&a1->f0x190_64 = 0;
    v12 = (struct s_14048ab40_0 *)a1->f0x1a8_64;
    if (v12 != NULL) {
        sub_14048aae0(v12);
        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v14 = ((uint64_t)v12 - v13->f0x0_64) / v13->f0x8_32;
        v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
        v17 = v13->f0x20_64;
        v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
        v19 = v16 & 0x1ffff;
        v20 = v16 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v13->f0x28_64 + (v19 << 2)) = ((uint32_t)v17 & 0x1ffff) | v20;
            v21 = atomic_cas64((uint64_t)&v13->f0x20_64, v17, ((v17 & 0xffffffff00000000) + 0x100000000) | v19);
            v22 = v17 == v21;
            if (v17 != v21) {
                v17 = v22 ? v17 : v21;
            } else {
                break;
            }
        }
        if (v13->f0x18_64 != 0) {
            sub_140189080(v13, v12);
        }
    }
    *(uint128_u *)&a1->f0x1a8_64 = 0;
    a1->f0x1b8_64 = 0;
    v23 = (struct s_14048ab40_0 *)a1->f0x1c0_64;
    if (v23 != NULL) {
        sub_14048aae0(v23);
        v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v25 = ((uint64_t)v23 - v24->f0x0_64) / v24->f0x8_32;
        v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
        v27 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
        v28 = v24->f0x20_64;
        v29 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
        v30 = v27 & 0x1ffff;
        v31 = v27 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v24->f0x28_64 + (v30 << 2)) = ((uint32_t)v28 & 0x1ffff) | v31;
            v32 = atomic_cas64((uint64_t)&v24->f0x20_64, v28, ((v28 & 0xffffffff00000000) + 0x100000000) | v30);
            v33 = v28 == v32;
            if (v28 != v32) {
                v28 = v33 ? v28 : v32;
            } else {
                break;
            }
        }
        if (v24->f0x18_64 != 0) {
            sub_140189080(v24, v23);
        }
    }
    a1->f0x1d0_64 = 0;
    *(uint128_t *)&a1->f0x1c0_64 = 0;
    v34 = (struct s_14048ab40_0 *)a1->f0x1d8_64;
    if (v34 != NULL) {
        sub_14048aae0(v34);
        v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v36 = ((uint64_t)v34 - v35->f0x0_64) / v35->f0x8_32;
        v37 = (*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) & 0xfffe0000) | v36;
        v38 = v37 < 0xfffe0000 ? v37 + 0x20000 : (v36 & 0x1ffff) | 0x20000;
        v39 = v35->f0x20_64;
        v40 = atomic_add32((uint64_t)&v35->f0x10_32, 0xffffffff);
        v41 = v38 & 0x1ffff;
        v42 = v38 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v35->f0x28_64 + (v41 << 2)) = ((uint32_t)v39 & 0x1ffff) | v42;
            v43 = atomic_cas64((uint64_t)&v35->f0x20_64, v39, ((v39 & 0xffffffff00000000) + 0x100000000) | v41);
            v44 = v39 == v43;
            if (v39 != v43) {
                v39 = v44 ? v39 : v43;
            } else {
                break;
            }
        }
        if (v35->f0x18_64 != 0) {
            sub_140189080(v35, v34);
        }
    }
    *(uint128_u *)&a1->f0x1d8_64 = 0;
    a1->f0x1e8_64 = 0;
    return;
}
