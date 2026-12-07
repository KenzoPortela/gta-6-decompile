#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426af660.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140742b00.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/game/script/script_140aebb70.h"
#include "americas/src/sub_story/game/script/script_140aebe50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410344e0.h"
#include "americas/src/sub_story/game/scene/scene_1426aa320.h"
#include "americas/src/sub_story/game/scene/scene_1426aa860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1426af660(uint32_t a1)
{
    if (a1 != 1) {
        return;
    }
    sub_1426af6b0();
    sub_1426af6e0();
    sub_1426af7b0();
    sub_1426af7e0();
    sub_1426af810();
    sub_1426af840();
    sub_1426af870();
    sub_1426af8a0();
    sub_1426af8d0();
    sub_1426af9a0(); return;
}

void sub_1426af6b0(void)
{
    struct class_1462b0740 *v1;

    v1 = ((struct class_1462b0740 *)(*(ptr_u *)&g_149df7880));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_149df7880 = 0;
    return;
}

void sub_1426af6e0(void)
{
    struct class_1462b0740 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v8;
    struct s_1426af6e0_32 *v5, *v6;

    v1 = ((struct class_1462b0740 *)(*(ptr_u *)&g_149df7888));
    if (v1 == NULL) {
        *(uint64_u *)&g_149df7888 = 0;
        return;
    }
    v1->vt = ((struct class_1462b0740_vtbl *)((void *)&g_1462b0740));
    ((struct class_1462b0790 *)((struct class_1462b0790 *)((uint64_t)v1 + 120)))->dtor();
    v2 = v1->f0x68_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_1426af6e0_32 *)(*(ptr_u *)(v1->f0x60_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b9;
            do {
                v6 = (struct s_1426af6e0_32 *)v5->f0x18_64;
                if (v5->f0x12_16 == 0) goto continue_b7;
                v7 = v5->f0x8_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            continue_b7:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
                v5 = v6;
            } while (v5 != NULL);
            v4 = v1->f0x68_32;
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v8 = v1->f0x60_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v1->f0x60_64 = 0;
    v1->f0x70_32 = 0;
    v1->f0x68_32 = 0;
    ((struct class_1462b0790 *)((struct class_1462b0790 *)v1))->dtor();
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 248);
    *(uint64_u *)&g_149df7888 = 0;
    return;
}

void sub_1426af7b0(void)
{
    struct class_1462b0490 *v1;

    v1 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7878));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_149df7878 = 0;
    return;
}

void sub_1426af7e0(void)
{
    struct class_1462b0640 *v1;

    v1 = ((struct class_1462b0640 *)(*(ptr_u *)&g_149df7870));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_149df7870 = 0;
    return;
}

void sub_1426af810(void)
{
    struct class_1462b03e0 *v1;

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_14ab7f658 = 0;
    return;
}

void sub_1426af840(void)
{
    struct class_1462b0840 *v1;

    v1 = ((struct class_1462b0840 *)(*(ptr_u *)&g_149df7890));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_149df7890 = 0;
    return;
}

void sub_1426af870(void)
{
    struct class_1462b0490 *v1;

    v1 = ((struct class_1462b0490 *)(*(ptr_u *)&g_149df7898));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_149df7898 = 0;
    return;
}

void sub_1426af8a0(void)
{
    struct class_1462b0540 *v1;

    v1 = ((struct class_1462b0540 *)(*(ptr_u *)&g_149df78a0));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_149df78a0 = 0;
    return;
}

void sub_1426af8d0(void)
{
    struct class_1462b0740 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7, v8;
    struct s_1426af8d0_32 *v5, *v6;

    v1 = ((struct class_1462b0740 *)(*(ptr_u *)&g_14ab6c898));
    if (v1 == NULL) {
        *(uint64_u *)&g_14ab6c898 = 0;
        return;
    }
    v1->vt = ((struct class_1462b0740_vtbl *)((void *)&g_1462b0740));
    ((struct class_1462b0790 *)((struct class_1462b0790 *)((uint64_t)v1 + 120)))->dtor();
    v2 = v1->f0x68_32;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_1426af8d0_32 *)(*(ptr_u *)(v1->f0x60_64 + (v3 << 3))));
            if (v5 == NULL) goto continue_b9;
            do {
                v6 = (struct s_1426af8d0_32 *)v5->f0x18_64;
                if (v5->f0x12_16 == 0) goto continue_b7;
                v7 = v5->f0x8_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
            continue_b7:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
                v5 = v6;
            } while (v5 != NULL);
            v4 = v1->f0x68_32;
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v8 = v1->f0x60_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v1->f0x60_64 = 0;
    v1->f0x70_32 = 0;
    v1->f0x68_32 = 0;
    ((struct class_1462b0790 *)((struct class_1462b0790 *)v1))->dtor();
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 248);
    *(uint64_u *)&g_14ab6c898 = 0;
    return;
}

void sub_1426af9a0(void)
{
    struct class_1462095a0 *v1;

    v1 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_14a951458 = 0;
    return;
}
