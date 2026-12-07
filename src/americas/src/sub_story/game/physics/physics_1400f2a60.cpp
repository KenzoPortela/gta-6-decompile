#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/network/network_14522d750.h"

void sub_1400f2a60(struct s_1400f2a60_0 *a1)
{
    void *v1, *v10, *v18, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v37, *v39;
    uint32_t v2, v6, v7, v11, v15, v19, v41, v43;
    uint64_t v3, v4, v8, v12, v13, v17, v20, v21, v38;
    struct s_1400f2a60_37 *v5;
    struct s_1400f2a60_32 *v9;
    struct s_1400f2a60_33 *v14;
    struct s_1400f2a60_34 *v16;
    struct s_1400f2a60_35 *v40;
    struct s_1400f2a60_36 *v42;

    v1 = (void *)a1->f0xe8_64;
    v2 = a1->f0xe4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 == NULL) goto continue_b53;
            v6 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        continue_b53:
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0xe8_64;
    }
    a1->f0xe4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xe0_32 = 0;
    a1->f0xe8_64 = 0;
    v7 = a1->f0x5c_32;
    if (v7 != 0) {
        v8 = (uint64_t)a1 + ((uint64_t)v7 << 4) + 96;
        v9 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 96));
        do {
            v10 = (void *)v9->f0x8_64;
            v11 = v9->f0x4_32;
            if (v11 != 0) {
                v12 = (uint64_t)v11 << 3;
                v13 = 0;
                do {
                    v14 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v10)) + v13)));
                    if (v14 == NULL) goto continue_b9;
                    v15 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
                    if (__builtin_expect(!!(v15 == 1), 0)) {
                        VCALL(v14, 0)(v14, 1);
                    }
                continue_b9:
                    v13 = v13 + 8;
                } while (v12 != v13);
                v10 = (void *)v9->f0x8_64;
            }
            v9->f0x4_32 = 0;
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            v9->f0x0_32 = 0;
            v9->f0x8_64 = 0;
            v9 = ((struct s_140003fc0_0 *)(((char *)((void *)v9)) + 16));
        } while ((uint64_t)v9 != v8);
    }
    a1->f0x58_64 = 8;
    v16 = (struct s_1400f2a60_34 *)a1->f0x50_64;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        sub_1400f33d0(((struct s_1400f2a60_34 *)(((char *)((void *)v16)) + 32)));
        v17 = v16->f0x28_64;
        if (__builtin_expect(!!(v17 != 0), 0)) {
            sub_144d9c130(v17);
        }
        v16->f0x28_64 = 0;
        v18 = (void *)v16->f0x18_64;
        v19 = v16->f0x10_32;
        if (v19 != 0) {
            v20 = (uint64_t)v19 * 1296;
            v21 = 0;
            do {
                v22 = ((char *)(v18)) + v21;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = ((char *)(v22)) + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = ((char *)(v22)) + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = ((char *)(v22)) + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = ((char *)(v22)) + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = ((char *)(v22)) + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = ((char *)(v22)) + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = ((char *)(v22)) + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = ((char *)(v22)) + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = ((char *)(v22)) + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = ((char *)(v22)) + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = ((char *)(v22)) + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = ((char *)(v22)) + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = ((char *)(v22)) + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = ((char *)(v22)) + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = ((char *)(v22)) + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v21 = v21 + 1296;
            } while (v20 != v21);
            v18 = (void *)v16->f0x18_64;
        }
        v16->f0x14_32 = 0;
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
        v16->f0x10_32 = 0;
        v16->f0x18_64 = 0;
        sub_1400f33d0(v16);
        v38 = v16->f0x8_64;
        if (__builtin_expect(!!(v38 != 0), 0)) {
            sub_144d9c130(v38);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 64);
    }
    v39 = (void *)a1->f0x28_64;
    if (v39 != NULL) {
        VCALL(v39, 2)(v39, 1);
    }
    v40 = (struct s_1400f2a60_35 *)a1->f0x10_64;
    if (__builtin_expect(!!(v40 != NULL), 0)) {
        v41 = atomic_add32((uint64_t)&v40->f0x10_32, 0xffffffff);
        if (v41 == 1) {
            VCALL(v40, 0)(v40, 1);
        }
    }
    v42 = (struct s_1400f2a60_36 *)a1->f0x8_64;
    if (__builtin_expect(!!(v42 != NULL), 0)) {
        v43 = atomic_add32((uint64_t)&v42->f0x10_32, 0xffffffff);
        if (v43 == 1) {
            VCALL(v42, 0)(v42, 1); return;
        }
    }
    return;
}

struct class_1465e8f80 *class_1465e8f80::vf2(uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafaf0)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafaf0)), this);
        }
    }
    return this;
}

struct class_1465e8f50 *class_1465e8f50::vf2(uint32_t a2)
{
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafb08)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafb08)), this);
        }
    }
    return this;
}

struct class_146209118 *sub_1400f2ea0(struct class_146209118 *a1, uint32_t a2)
{
    a1->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(a1);
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafbb0)), ((uint64_t)(a1))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafbb0)), a1);
        }
    }
    return a1;
}

void sub_1400f2f00(struct s_1400f2f00_0 *a1)
{
    uint32_t v1, v21, v41;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v42, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v62;
    uint64_t v3, v4, v23, v24, v43, v44, v61;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 1296;
        v4 = 0;
        for (;;) {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1296;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    v21 = a1->f0x10_32;
    if (v21 != 0) {
        v22 = (void *)a1->f0x18_64;
        v23 = (uint64_t)v21 * 1296;
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v25)), 0)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v26)), 0)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v27)), 0)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v28)), 0)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v29)), 0)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v30)), 0)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v31)), 0)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v32)), 0)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v33)), 0)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v34)), 0)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v35)), 0)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v36)), 0)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v37)), 0)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v38)), 0)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v39)), 0)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v40)), 0)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 1296;
        } while (v23 != v24);
    }
    a1->f0x14_32 = 0;
    v41 = a1->f0x20_32;
    if (v41 != 0) {
        v42 = (void *)a1->f0x28_64;
        v43 = (uint64_t)v41 * 1296;
        v44 = 0;
        for (;;) {
            v45 = ((char *)(v42)) + v44;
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
            v44 = v44 + 1296;
            if (v43 == v44) break;
        }
    }
    a1->f0x24_32 = 0;
    v61 = sub_144df8950(0xbf800000);
    v62 = ((char *)((void *)a1)) + 48;
    if ((uint8_t)v61 != 0) {
        sub_14522da80(v62, 4); return;
    }
    *(uint64_u *)v62 = 0xbf800000bf800000;
    *(uint64_u *)(((char *)(v62)) + 8) = 0xbf800000bf800000;
    return;
}

struct class_1465ea780 *class_1465ea780::vf0(uint32_t a2)
{
    this->vt = ((struct class_1465ea780_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafb50)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafb50)), this);
        }
    }
    return this;
}

void sub_1400f33d0(struct s_1400f33d0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 1296;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v6)), 0)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1296;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}
