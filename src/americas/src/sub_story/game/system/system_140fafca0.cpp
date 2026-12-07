#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fafca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14226f5d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145727160.h"

void sub_140fafca0(struct s_140fafca0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x208_32;
    if (v1 > 0) {
        a1->f0x208_32 = v1 - 1;
        if (v1 == 1) {
            sub_145727160(((struct s_142271fc0_0 *)(a1)));
        }
    }
    sub_140fafce0(((struct s_140fafce0_0 *)(((char *)((void *)a1)) + 8))); return;
}

void sub_140fafce0(struct s_140fafce0_0 *a1)
{
    struct class_146187b70 *v1, *v2;
    struct class_146187b70 *v3, *v4;
    struct class_146187b70 *v5, *v6;
    struct class_146187b70 *v7, *v8;
    uint64_t v9, v12, v15, v18;
    struct class_146187b70 *v10, *v11;
    struct class_146187b70 *v13, *v14;
    struct class_146187b70 *v16, *v17;

    if (a1->f0x15d_8 != 1) {
        return;
    }
    v1 = (struct class_146187b70 *)a1->f0x0_64;
    if (v1 != NULL) {
        if ((uint8_t)((struct class_146187b70 *)(v1))->sub_14226f690() != 0) {
            v2 = (struct class_146187b70 *)a1->f0x0_64;
            if (v2 != NULL) {
                v2->vt->vf0_deleting_dtor(v2, 1);
            }
            a1->f0x0_64 = 0;
            a1->f0x160_8 = 0;
        }
    }
    v3 = (struct class_146187b70 *)a1->f0x8_64;
    if (v3 != NULL) {
        if ((uint8_t)((struct class_146187b70 *)(v3))->sub_14226f690() != 0) {
            v4 = (struct class_146187b70 *)a1->f0x8_64;
            if (v4 != NULL) {
                v4->vt->vf0_deleting_dtor(v4, 1);
            }
            a1->f0x8_64 = 0;
        }
    }
    v5 = (struct class_146187b70 *)a1->f0x10_64;
    if (v5 != NULL) {
        if ((uint8_t)((struct class_146187b70 *)(v5))->sub_14226f690() != 0) {
            v6 = (struct class_146187b70 *)a1->f0x10_64;
            if (v6 != NULL) {
                v6->vt->vf0_deleting_dtor(v6, 1);
            }
            a1->f0x10_64 = 0;
        }
    }
    v7 = (struct class_146187b70 *)a1->f0x18_64;
    if (v7 != NULL) {
        if ((uint8_t)((struct class_146187b70 *)(v7))->sub_14226f690() != 0) {
            v8 = (struct class_146187b70 *)a1->f0x18_64;
            if (v8 != NULL) {
                v8->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
                v9 = v8->f0x68_64;
                if (v9 != 0) {
                    ((fn_t)v9)(((uint64_t)v8 + 23) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 144);
            }
            a1->f0x18_64 = 0;
        }
    }
    v10 = (struct class_146187b70 *)a1->f0x28_64;
    if (v10 != NULL) {
        if ((uint8_t)((struct class_146187b70 *)(v10))->sub_14226f690() != 0) {
            v11 = (struct class_146187b70 *)a1->f0x28_64;
            if (v11 != NULL) {
                v11->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
                v12 = v11->f0x68_64;
                if (v12 != 0) {
                    ((fn_t)v12)(((uint64_t)v11 + 23) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 144);
            }
            a1->f0x28_64 = 0;
        }
    }
    v13 = (struct class_146187b70 *)a1->f0x20_64;
    if (v13 != NULL) {
        if ((uint8_t)((struct class_146187b70 *)(v13))->sub_14226f690() != 0) {
            v14 = (struct class_146187b70 *)a1->f0x20_64;
            if (v14 != NULL) {
                v14->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
                v15 = v14->f0x68_64;
                if (v15 != 0) {
                    ((fn_t)v15)(((uint64_t)v14 + 23) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 144);
            }
            a1->f0x20_64 = 0;
        }
    }
    v16 = (struct class_146187b70 *)a1->f0x30_64;
    if (v16 != NULL) {
        if ((uint8_t)((struct class_146187b70 *)(v16))->sub_14226f690() != 0) {
            v17 = (struct class_146187b70 *)a1->f0x30_64;
            if (v17 != NULL) {
                v17->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
                v18 = v17->f0x68_64;
                if (v18 != 0) {
                    ((fn_t)v18)(((uint64_t)v17 + 23) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 144);
            }
            a1->f0x30_64 = 0;
        }
    }
    if (a1->f0x15c_8 != 0) {
        sub_14226ff10(a1, 0);
        sub_14226ff10(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_142271420(((struct s_142271420_0 *)(a1)));
        if (a1->f0x154_32 != 0) {
            sub_142271580(a1); return;
        }
    }
    return;
}
