#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7840.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ee7840(struct s_142ee7840_0 *a1, uint32_t a2)
{
    struct s_142ee7840_32 *v1, *v3, *v6, *v7;
    uint32_t v2, v9;
    uint64_t v4, v10, v11, v14, v15;
    void *v5, *v8, *v12, *v13;

    v1 = (struct s_142ee7840_32 *)sub_144d9c140(8, (uint64_t)a2 * 104);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_142ee7840_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 104;
        v5 = ((char *)((void *)v3)) + v4;
        v6 = v1;
        v7 = v3;
        do {
            if (v6 != NULL) {
                sub_142ed43a0(v6, v7);
            }
            v6 = ((struct s_142ed43a0_0 *)(((char *)((void *)v6)) + 104));
            v7 = ((struct s_142ed43a0_0 *)(((char *)((void *)v7)) + 104));
            v4 = v4 - 104;
        } while (v4 != 0);
        do {
            v8 = (void *)v3->f0x58_64;
            v9 = v3->f0x54_32;
            if (v9 != 0) {
                v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
                v11 = 0;
                do {
                    v12 = ((char *)(v8)) + v11;
                    *(uint32_u *)(((char *)(v12)) + 12) = 0;
                    v13 = ((char *)(v12)) + 16;
                    v14 = *(uint64_u *)v13;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    *(uint32_u *)(((char *)(v12)) + 8) = 0;
                    *(uint64_u *)v13 = 0;
                    v11 = v11 + 24;
                } while (v10 != v11);
                v8 = (void *)v3->f0x58_64;
            }
            v3->f0x54_32 = 0;
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            v3->f0x50_32 = 0;
            v3->f0x58_64 = 0;
            sub_142ed4670(((struct s_142ed4670_0 *)(((char *)((void *)v3)) + 64)));
            ((struct class_14655d110 *)((struct class_14655d110 *)((uint64_t)v3 + 24)))->dtor();
            v3 = ((struct s_142ed43a0_0 *)(((char *)((void *)v3)) + 104));
        } while (v3 != v5);
    }
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
