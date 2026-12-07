#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142263350.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fc50.h"
#include "americas/src/sub_story/game/text/text_14042a1d0.h"
#include "americas/src/sub_story/game/network/network_140d5caf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/script/script_141969910.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aeb0.h"
#include "americas/src/sub_story/game/network/network_142262fd0.h"
#include "americas/src/sub_story/game/network/network_142319f70.h"
#include "americas/src/sub_story/game/scene/scene_14238f6c0.h"
#include "americas/src/sub_story/game/network/network_1440348b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_142263350(struct s_142263350_0 *a1)
{
    uint64_t v1, v2;
    uint64_t local_20;

    sub_142263420(a1);
    a1->f0x54_32 = 0;
    v1 = a1->f0x58_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v2 = a1->f0x48_64;
    sub_144fc9930(&local_20, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_20);
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    a1->f0x48_64 = 0;
    ((struct class_1461adfd0 *)((struct class_1461adfd0 *)((uint64_t)a1 + 16)))->dtor();
    return;
}

void sub_142263420(struct s_142263420_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_142263420_32 *v4;
    uint64_t local_18;

    v1 = ((char *)((void *)a1)) + 16;
    if ((a1->f0x20_32 & 0xfffffffb) != 0) {
        sub_141f6aeb0(((struct class_1461ade80 *)(v1)));
    }
    sub_14031fc50(((struct class_1461adfd0 *)(v1)), 0);
    if (a1->f0x44_32 != 0) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = ((struct class_1461ade80 *)(*(ptr_u *)(a1->f0x48_64 + v3)));
            if ((v4->f0x10_32 & 0xfffffffb) != 0) {
                sub_141f6aeb0(v4);
                v4 = ((struct class_1461ade80 *)(*(ptr_u *)(a1->f0x48_64 + v3)));
                if (v4 == NULL) goto continue_b7;
            }
            VCALL(v4, 0)(v4, 1);
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < a1->f0x44_32);
    }
    a1->f0x44_32 = 0;
    v5 = a1->f0x48_64;
    sub_144fc9930(&local_18, 0);
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    sub_144fd9d80(local_18);
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    return;
}

int8_t sub_1422634d0(struct s_1422634d0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    if (a1->f0x68_32 == 0) {
        a1->f0x6c_32 = a2;
        a1->f0x60_64 = a3;
        v1 = sub_142263510(a1);
        if ((uint8_t)v1 != 0) {
            return 1;
        }
        a1->f0x60_64 = 0;
    }
    return 0;
}

int32_t sub_142263510(struct s_142263510_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_14031f700_0 *v3;

    v1 = ((char *)((void *)a1)) + 16;
    sub_14031fc50(((struct class_1461adfd0 *)(v1)), a1->f0x6c_32);
    v2 = sub_141969910(((struct class_1461ade80 *)(v1)));
    if ((uint8_t)v2 == 0) {
        sub_14031fc50(((struct class_1461adfd0 *)(v1)), 0);
        a1->f0x68_32 = 0;
        v2 = (uint32_t)v2;
        if (a1->f0x70_8 == 1) {
            sub_142262fd0(((struct class_1461969f8 *)(*(uint64_u *)&g_1474f8b30)));
            a1->f0x70_8 = 0;
        }
    } else {
        a1->f0x68_32 = 2;
        v3 = (struct s_14031f700_0 *)a1->f0x60_64;
        if (v3 != NULL) {
            sub_1440348b0(v3);
            sub_14031f700(((struct class_1461ade80 *)(a1->f0x60_64)));
            v2 = (uint32_t)v2;
        }
    }
    return v2;
}

void sub_142263590(struct s_142263590_0 *a1)
{
    struct s_142263590_32 *v1;

    if (a1->f0x68_32 == 1) {
        v1 = ((struct class_1461969f8 *)(*(ptr_u *)&g_1474f8b30));
        if (v1->f0x58_8 != 4) {
            sub_142262fd0(v1);
            a1->f0x70_8 = 0;
            sub_142263510(a1); return;
        }
    }
    return;
}

void sub_1422635d0(struct s_1422635d0_0 *a1)
{
    void *v1, *v3, *v10;
    uint32_t v2, v7, v8, v11, v13;
    uint64_t v4, v5, v9, v12, v14;
    struct s_141f6aeb0_0 *v6;
    struct s_1422635d0_32 *v15;
    uint32_t local_54;
    uint8_t local_50[16];

    if (a1->f0x68_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 16;
    sub_144f16940(((char *)((void *)a1)) + 48, local_50);
    a1->f0x38_32 = *(uint32_u *)local_50;
    sub_141f6aeb0(((struct class_1461ade80 *)(v1)));
    v2 = a1->f0x44_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x48_64;
        v4 = (uint64_t)v2 << 3;
        *(ptr_u *)&local_50[8] = v3;
        v5 = 0;
        do {
            v6 = ((struct class_1461ade80 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            sub_144f16940(((char *)((void *)v6)) + 32, &local_54);
            v7 = local_54;
            if ((~v7 & 0xfffffff) == 0) goto continue_b12;
            v8 = a1->f0x54_32;
            if (v8 != a1->f0x50_32) {
                v9 = v8;
                v10 = (void *)a1->f0x58_64;
            } else {
                v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                v12 = (uint64_t)v11 << 2;
                sub_144fc9930(local_50, 0);
                v10 = (void *)sub_144d9c140(4, v12);
                sub_144fd9d80(*(uint64_u *)local_50);
                v13 = a1->f0x54_32;
                if (v13 != 0) {
                    memcpy(v10, ((void *)(a1->f0x58_64)), (uint64_t)v13 << 2);
                }
                v14 = a1->f0x58_64;
                sub_144fc9930(local_50, 0);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                sub_144fd9d80(*(uint64_u *)local_50);
                a1->f0x58_64 = (uint64_t)v10;
                a1->f0x50_32 = v11;
                v9 = a1->f0x54_32;
                v3 = *(ptr_u *)&local_50[8];
            }
            a1->f0x54_32 = v9 + 1;
            *(uint32_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 2)) = v7;
        continue_b12:
            sub_141f6aeb0(v6);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v15 = (struct s_1422635d0_32 *)a1->f0x60_64;
    if (v15 != NULL) {
        sub_141f6aeb0(v15);
        if (*(uint32_u *)(a1->f0x60_64 + 16) == 0) {
            a1->f0x60_64 = 0;
        }
    }
    a1->f0x68_32 = 5;
    return;
}

uint64_t sub_142263760(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint32_t local_10;
    uint32_t local_c;

    if (a2 == 4) {
        local_c = a1;
        sub_1418e4ea0(&local_10, &local_c);
        v1 = local_10;
        if ((uint8_t)sub_1418e4e30(v1) != 0) {
            v2 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v1);
            if (v2 != NULL) {
                return *(uint64_u *)v2;
            }
        }
    }
    return 0;
}

void sub_1422637b0(struct s_1422637b0_0 *a1, struct s_1422637b0_1 *a2)
{
    uint64_t v1, v3, v6, v7, v8, v11;
    uint32_t v2, v5, v9;
    void *v4, *v10;
    uint8_t local_50[8];
    uint32_t local_44;

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    sub_144fc9930(local_50, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    if (a1->f0x68_32 != 4) {
        return;
    }
    v2 = a1->f0x44_32;
    if (a2->f0x4_32 < v2) {
        v3 = (uint64_t)v2 << 3;
        sub_144fc9930(local_50, 0);
        v4 = (void *)sub_144d9c140(8, v3);
        sub_144fd9d80(*(uint64_u *)local_50);
        v5 = a2->f0x4_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(a2->f0x8_64)), (uint64_t)v5 << 3);
        }
        v6 = a2->f0x8_64;
        sub_144fc9930(local_50, 0);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        sub_144fd9d80(*(uint64_u *)local_50);
        a2->f0x8_64 = (uint64_t)v4;
        a2->f0x0_32 = v2;
    }
    a2->f0x4_32 = v2;
    if ((int32_t)v2 < 1) {
        return;
    }
    v7 = 0;
    do {
        v8 = v7 << 3;
        *(uint32_u *)local_50 = *(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + v8) + 24);
        sub_1418e4ea0(&local_44, local_50);
        v9 = local_44;
        if ((uint8_t)sub_1418e4e30(v9) == 0) break;
        v10 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v9);
        if (v10 == NULL) break;
        v11 = *(uint64_u *)v10;
        if (v11 == 0) break;
        *(uint64_u *)(a2->f0x8_64 + v8) = v11;
        v7 = v7 + 1;
    } while (v2 != v7);
    return;
}

int32_t sub_142263910(struct s_142263910_0 *a1)
{
    uint32_t v1, v4, v5, v8, v12, v15, v18, v19, v26, v28, v32, v37;
    uint8_t v2, v20, v21, v29, v30;
    struct s_142263910_34 *v3, *v27, *v42;
    void *v6, *v9, *v11, *v22, *v33, *v38;
    struct s_14238f6c0_0 *v7;
    uint64_t v10, v13, v14, v17, v23, v24, v31, v34, v35, v39, v40, v41, v43;
    struct class_1461adfd0 *v16;
    struct s_142263910_33 *v25;
    struct s_142263910_35 *v36;
    uint8_t local_50[8];
    uint8_t local_48[16];

    v1 = a1->f0x68_32 - 1;
    if (v1 > 4) {
        return a1->f0x68_32;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = *(uint8_t *)(*(uint64_u *)&g_1474f8b30 + 88);
        if (v2 != 4) {
            if (v2 != 0) break;
            a1->f0x70_8 = 0;
        }
        sub_142263510(a1);
        break;
    case 1:
        v3 = (struct s_142263910_34 *)a1->f0x60_64;
        if (v3 != NULL && (v3->f0x10_32 & 0xfffffffe) != 2) {
            sub_14031f700(v3);
        }
        sub_14031f700(((struct class_1461ade80 *)(((char *)((void *)a1)) + 16)));
        v4 = a1->f0x20_32;
        if ((v4 & 0xfffffffe) != 2) {
            return a1->f0x68_32;
        }
        if (v4 == 2) {
            *(uint32_u *)local_48 = a1->f0x28_32;
            sub_1418e4ea0(local_50, local_48);
            v5 = *(uint32_u *)local_50;
            if ((uint8_t)sub_1418e4e30(v5) == 0) {
                sub_1422635d0(a1);
                return a1->f0x68_32;
            }
            v6 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v5);
            if (v6 == NULL) {
                sub_1422635d0(a1);
                return a1->f0x68_32;
            }
            v7 = ((struct s_14004cb50_0 *)(*(ptr_u *)v6));
            if (v7 == NULL) {
                sub_1422635d0(a1);
                return a1->f0x68_32;
            }
            *(uint128_t *)local_48 = 0;
            sub_14238f6c0(v7, ((struct s_140003fc0_0 *)(local_48)));
            v8 = *(uint32_u *)&local_48[4];
            if (v8 == 0) {
                v9 = *(ptr_u *)&local_48[8];
                if (v9 == NULL) {
                    sub_1422635d0(a1);
                    return a1->f0x68_32;
                }
            } else {
                if (a1->f0x44_32 < v8) {
                    if (a1->f0x40_32 < v8) {
                        v10 = (uint64_t)v8 << 3;
                        sub_144fc9930(local_50, 0);
                        v11 = (void *)sub_144d9c140(8, v10);
                        sub_144fd9d80(*(uint64_u *)local_50);
                        v12 = a1->f0x44_32;
                        if (v12 != 0) {
                            memcpy(v11, ((void *)(a1->f0x48_64)), (uint64_t)v12 << 3);
                        }
                        v13 = a1->f0x48_64;
                        sub_144fc9930(local_50, 0);
                        if (v13 != 0) {
                            sub_144d9c130(v13);
                        }
                        sub_144fd9d80(*(uint64_u *)local_50);
                        a1->f0x48_64 = (uint64_t)v11;
                        a1->f0x40_32 = v8;
                    }
                }
                a1->f0x44_32 = v8;
                v9 = *(ptr_u *)&local_48[8];
                v14 = 0;
                v15 = 0;
                do {
                    v16 = (struct class_1461adfd0 *)sub_144f97130(40);
                    v16->f0x20_64 = 0;
                    *(v256_u *)v16 = v256(0, 0, 0, 0);
                    ((struct class_1461aef30 *)((struct class_1461aef30 *)v16))->ctor();
                    v16->vt = ((struct class_1461adfd0_vtbl *)((void *)&g_1461adfd0));
                    sub_14031fc50(v16, *(uint32_u *)(((char *)(v9)) + (v14 << 2)));
                    *(ptr_u *)(a1->f0x48_64 + (v14 << 3)) = v16;
                    v17 = sub_141969910(((struct class_1461ade80 *)(v16)));
                    v14 = v14 + 1;
                    v18 = v15 + ((uint8_t)v17 ^ 1);
                    v15 = v18;
                } while (v8 != v14);
                if (v18 == 0) {
                    a1->f0x68_32 = 3;
                    sub_144d9c130(((uint64_t)(v9)));
                    break;
                }
            }
            sub_144d9c130(((uint64_t)(v9)));
        }
        sub_1422635d0(a1);
        break;
    case 2:
        v19 = a1->f0x44_32;
        if (v19 == 0) {
            v20 = 1;
            v21 = 0;
        } else {
            v22 = (void *)a1->f0x48_64;
            v23 = (uint64_t)v19 << 3;
            v24 = 0;
            v21 = 0;
            v20 = 1;
            do {
                v25 = ((struct class_1461ade80 *)(*(ptr_u *)(((char *)(v22)) + v24)));
                sub_14031f700(v25);
                v26 = v25->f0x10_32;
                v21 = v21 | (v26 == 3);
                v24 = v24 + 8;
                v20 = v20 & (v26 == 2);
            } while (v23 != v24);
        }
        v27 = (struct s_142263910_34 *)a1->f0x60_64;
        if (v27 != NULL) {
            if ((v27->f0x10_32 & 0xfffffffe) != 2) {
                sub_14031f700(v27);
                v20 = (v20 != 0) & ((*(uint32_u *)(a1->f0x60_64 + 16) & 0xfffffffe) == 2);
            }
        }
        if ((v21 & 1) == 0) {
            if (v20 != 0) {
                a1->f0x68_32 = 4;
            }
        } else {
            sub_1422635d0(a1);
        }
        break;
    case 3:
        break;
    case 4:
        sub_14031f700(((struct class_1461ade80 *)(((char *)((void *)a1)) + 16)));
        v28 = a1->f0x38_32;
        v29 = a1->f0x20_32 == 0;
        if ((~v28 & 0xfffffff) == 0) {
            v30 = v29;
        } else {
            v31 = sub_144e51f40(v28);
            v30 = ((uint8_t)v31 ^ 1) & v29;
        }
        v32 = a1->f0x44_32;
        if (v32 != 0) {
            v33 = (void *)a1->f0x48_64;
            v34 = (uint64_t)v32 << 3;
            v35 = 0;
            do {
                v36 = ((struct class_1461ade80 *)(*(ptr_u *)(((char *)(v33)) + v35)));
                sub_14031f700(v36);
                v35 = v35 + 8;
                v30 = v30 & (v36->f0x10_32 == 0);
            } while (v34 != v35);
        }
        v37 = a1->f0x54_32;
        if (v37 != 0) {
            v38 = (void *)a1->f0x58_64;
            v39 = (uint64_t)v37 << 2;
            v40 = 0;
            do {
                v41 = sub_144e51f40(*(uint32_u *)(((char *)(v38)) + v40));
                v40 = v40 + 4;
                v30 = v30 & ((uint8_t)v41 ^ 1);
            } while (v39 != v40);
        }
        v42 = (struct s_142263910_34 *)a1->f0x60_64;
        if (v42 != NULL && v42->f0x10_32 != 0) {
            sub_14031f700(v42);
            if (*(uint32_u *)(a1->f0x60_64 + 16) != 0) break;
            a1->f0x60_64 = 0;
        }
        if (v30 == 0) {
            return a1->f0x68_32;
        }
        a1->f0x38_32 = 0xfffffff;
        a1->f0x54_32 = 0;
        v43 = a1->f0x58_64;
        sub_144fc9930(local_48, 0);
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        sub_144fd9d80(*(uint64_u *)local_48);
        a1->f0x58_64 = 0;
        a1->f0x50_32 = 0;
        sub_142263420(a1);
        if (a1->f0x70_8 == 1) {
            sub_142262fd0(((struct class_1461969f8 *)(*(uint64_u *)&g_1474f8b30)));
            a1->f0x70_8 = 0;
        }
        a1->f0x68_32 = 0;
        break;
    default:
        __unreachable();
    }
    return a1->f0x68_32;
}
