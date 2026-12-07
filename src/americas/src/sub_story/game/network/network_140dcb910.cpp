#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140dcb910.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/script/script_141791870.h"
#include "americas/src/sub_story/game/network/network_14180fed0.h"
#include "americas/src/sub_story/game/network/network_14180fee0.h"
#include "americas/src/sub_story/game/network/network_141810000.h"
#include "americas/src/sub_story/game/script/script_142928fd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba50.h"
#include "americas/src/sub_story/game/network/network_1455caa00.h"
#include "americas/src/sub_story/game/network/network_145862370.h"
#include "americas/src/sub_story/game/network/network_1459a0790.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7b50.h"

uint64_t class_146301060::vf6()
{
    uint64_t v1, v4, v11, v12, v13, v16;
    uint8_t v2;
    void *v3, *v5, *v7, *v14, *v15;
    uint32_t v6, v8, v9, v10, v17;
    bool v18;

    sub_140dcbac0(this);
    if (this->f0x6e0_8 == 0) {
        v1 = sub_140dcbc20(((struct s_140004b40_0 *)(((char *)((void *)this)) + 240)));
        v2 = this->f0x6e1_8;
        if (v2 == 0) {
            return (v1 & 0xffffffffffffff00) | v2;
        }
        v3 = *(ptr_u *)&g_14aad5e18;
        v4 = VCALL(v3, 11)(v3);
        if ((uint8_t)v4 != 0) {
            v4 = this->f0x708_64;
            if (v4 != 0) {
                v4 = ((fn_t)v4)(((uint64_t)this + 1783) & 0xfffffffffffffff0);
            }
            this->f0x6e1_8 = 0;
        }
        return v4;
    }
    v5 = ((char *)((void *)this)) + 128;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    v6 = this->f0x1b0_32;
    v7 = (void *)this->f0x1c0_64;
    v8 = v6 << 4;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 1296 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (v8 == v10) {
                v9 = v8;
                break;
            }
            v9 = v10;
        }
    }
    v11 = (uint64_t)(v6 & 0xfffffff) * 1296;
    v12 = (uint64_t)(v9 >> 4) * 1296 + (v9 & 0xf) * 80;
    if (v12 == v11) {
        this->f0x6e0_8 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v5)))));
    }
    v13 = v11 + 16;
    v14 = ((char *)(v7)) + 8;
    v15 = ((char *)((void *)this)) + 240;
    v16 = v12 + 16;
    do {
        sub_142929e00(((struct s_140004b40_0 *)(v15)), ((struct s_142929e00_1 *)(((char *)(v14)) + v16)), this);
        if (v9 == v8) {
            v17 = v8;
            goto continue_b17;
        }
        v17 = v9 + 1;
        for (;;) {
            v18 = v17 == v8;
            if (v17 >= v8) {
                if (v18) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v17 >> 4) * 1296 + (v17 & 0xf)))) goto continue_b17;
            v17 = v17 + 1;
        }
        v17 = v8;
    continue_b17:
        v16 = (uint64_t)(v17 >> 4) * 1296 + (v17 & 0xf) * 80 + 16;
        v9 = v17;
    } while (v16 != v13);
    this->f0x6e0_8 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v5)))));
}

void sub_140dcbac0(struct class_146301060 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v11;
    uint64_t v7, v8, v9, v10;
    bool v12;

    if (a1->f0x78_8 != 0) {
        return;
    }
    sub_140dcbc20(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 240)));
    v1 = ((char *)((void *)a1)) + 128;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x1b0_32;
    v3 = (void *)a1->f0x1c0_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1296;
    v8 = (uint64_t)(v5 >> 4) * 1296 + (v5 & 0xf) * 80;
    if (v8 != v7) {
        v9 = v7 + 16;
        v10 = v8 + 16;
        do {
            if (*(uint8_t *)(((char *)(v3)) + v10 + 77) == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
            if (v5 == v4) {
                v11 = v4;
                goto continue_b19;
            }
            v11 = v5 + 1;
            for (;;) {
                v12 = v11 == v4;
                if (v11 >= v4) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 1296 + (v11 & 0xf)))) goto continue_b19;
                v11 = v11 + 1;
            }
            v11 = v4;
        continue_b19:
            v10 = (uint64_t)(v11 >> 4) * 1296 + (v11 & 0xf) * 80 + 16;
            v5 = v11;
        } while (v10 != v9);
    }
    a1->f0x78_8 = 1;
    if (a1->f0x70_8 == 0) {
        a1->f0x70_8 = 1;
    }
    sub_145862370(((struct s_14041e8c0_0 *)(&g_147bb4978)), &g_147bd2318);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t sub_140dcbc20(struct s_140dcbc20_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v10;
    void *v2, *v4, *v5, *v6, *v11, *v13;
    uint64_t v3, v12, v14, v15;
    struct s_140dcbc20_32 *v7;
    uint8_t v8;
    bool v9;

    v1 = (rbx & 0xffffffffffffff00) | a1->f0xa4_8;
    v2 = ((char *)((void *)a1)) + 128;
    if ((uint8_t)sub_140005970(v1) == 0) {
        sub_144e4ba50(((struct s_14003ac60_0 *)(v2)));
        v1 = (rbx & 0xffffffffffffff00) | a1->f0xa4_8;
    }
    if ((uint8_t)sub_140005970(v1) != 0) {
        sub_141791870(((struct s_14003ac60_0 *)(v2)));
    }
    v3 = sub_1455caa00(a1->f0x9c_32);
    sub_140004b40(a1);
    if (a1->f0x6c_32 == 0) {
        return ((uint64_t)(sub_144d9dab0(a1)));
    }
    v4 = ((char *)((void *)a1)) + 104;
    v5 = (void *)(((uint64_t)a1 + 47) & 0xfffffffffffffff0);
    v6 = (void *)a1->f0x70_64;
    do {
        v7 = ((struct s_140dcbc20_32 *)(*(ptr_u *)v6));
        v8 = v7->f0x61_8;
        if (v8 == 3) {
            sub_14292a080(a1, v7, (uint8_t)v3);
        } else if (v8 == 4 || v8 == 2) {
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xa4_8) == 0) {
                if ((uint8_t)sub_145cd7b50(a1) == 0) {
                    sub_14180fee0(((struct s_14003ac60_0 *)(v2)));
                    sub_14180fed0(((struct s_14003ac60_0 *)(v2)));
                    ((struct class_1463a01e0 *)((struct class_1463a01e0 *)v2))->vf30();
                }
            }
            if (v7->f0x0_8 != 1) {
                sub_14292a040(((struct s_14292a040_0 *)(((char *)((void *)v7)) + 32)));
            } else {
                v9 = v8 == 2;
                ((fn_t)a1->f0x50_64)(v5, v7, v9);
                v10 = v7->f0xc_32;
                if (v10 != 0) {
                    v11 = (void *)v7->f0x10_64;
                    v12 = (uint64_t)v10 * 104;
                    v13 = ((char *)(v11)) + 15;
                    v14 = 0;
                    do {
                        v15 = *(uint64_u *)(((char *)(v11)) + v14 + 80);
                        if (v15 != 0) {
                            ((fn_t)v15)(((uint64_t)v13 + v14) & 0xfffffffffffffff0, v9);
                        }
                        v14 = v14 + 104;
                    } while (v12 != v14);
                }
            }
            sub_1459a0790(((struct s_140003fc0_0 *)(v4)), v6);
            continue;
        }
        v6 = ((char *)(v6)) + 8;
    } while ((uint64_t)v6 != ((uint64_t)a1->f0x6c_32 << 3) + a1->f0x70_64);
    return ((uint64_t)(sub_144d9dab0(a1)));
}
