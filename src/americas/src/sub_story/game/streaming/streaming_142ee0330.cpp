#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0330.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_1409ef2b0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

void sub_142ee0330(struct s_142ee0330_0 *a1)
{
    a1->f0x0_64 = 0xa121210000000000;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    sub_140bfec50(((struct class_14655d110 *)(((char *)((void *)a1)) + 24))); return;
}

void sub_142ee0360(struct s_142ee0360_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_140bfec60_0 *v3;
    uint64_t v4;

    sub_142ee0330(((struct s_14020bbd0_32 *)(a1)));
    sub_144fa99a0(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 56)));
    v1 = (void *)a1->f0x50_64;
    v2 = a1->f0x4c_32;
    if (v2 != 0) {
        v3 = ((struct s_140058f30_0 *)(((char *)(v1)) + 72));
        v4 = (uint64_t)v2 * 88;
        do {
            sub_140bfec60(v3);
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v3 - 48)))->dtor();
            v3 = ((struct s_140058f30_0 *)(((char *)((void *)v3)) + 88));
            v4 = v4 - 88;
        } while (v4 != 0);
        v1 = (void *)a1->f0x50_64;
    }
    a1->f0x4c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x50_64 = 0;
    a1->f0x48_32 = 0;
    return;
}

void sub_142ee03e0(struct s_142ee03e0_0 *a1)
{
    struct s_142ee03e0_32 *v1;
    uint32_t v2, v5, v12;
    uint64_t v3, v6, v7, v10, v13, v14, v17;
    void *v4, *v8, *v9, *v11, *v15, *v16;

    sub_142ee0330(((struct s_14020bbd0_32 *)(a1)));
    a1->f0x38_32 = 0;
    v1 = (struct s_142ee03e0_32 *)a1->f0x48_64;
    v2 = a1->f0x44_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 104 + (uint64_t)v1;
        do {
            v4 = (void *)v1->f0x58_64;
            v5 = v1->f0x54_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                v7 = 0;
                do {
                    v8 = ((char *)(v4)) + v7;
                    *(uint32_u *)(((char *)(v8)) + 12) = 0;
                    v9 = ((char *)(v8)) + 16;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(((char *)(v8)) + 8) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 24;
                } while (v6 != v7);
                v4 = (void *)v1->f0x58_64;
            }
            v1->f0x54_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            v1->f0x50_32 = 0;
            v1->f0x58_64 = 0;
            sub_142ed4670(((struct s_142ed4670_0 *)(((char *)((void *)v1)) + 64)));
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v1 + 24)))->dtor();
            v1 = ((struct s_14050b590_0 *)(((char *)((void *)v1)) + 104));
        } while ((uint64_t)v1 != v3);
        v1 = (struct s_142ee03e0_32 *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    v11 = (void *)a1->f0x58_64;
    v12 = a1->f0x54_32;
    if (v12 != 0) {
        v13 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4);
        v14 = 0;
        do {
            v15 = ((char *)(v11)) + v14;
            *(uint32_u *)(((char *)(v15)) + 12) = 0;
            v16 = ((char *)(v15)) + 16;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(((char *)(v15)) + 8) = 0;
            *(uint64_u *)v16 = 0;
            v14 = v14 + 24;
        } while (v13 != v14);
        v11 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    a1->f0x58_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x60_8 = 0;
    return;
}
