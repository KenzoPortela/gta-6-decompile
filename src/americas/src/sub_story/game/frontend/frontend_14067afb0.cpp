#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14067afb0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_14067b120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145121f70.h"

void *sub_14067afb0(struct s_14067afb0_0 *a1, void *a2)
{
    struct s_14067afb0_32 *v1;
    void *v2, *v11, *v14, *v15, *v17;
    uint64_t v3, v7, v8, v12, v13, v16, v18, v19;
    struct class_1465603f0 *v4;
    bool v5;
    uint32_t v6, v9, v10;

    v1 = (struct s_14067afb0_32 *)sub_145121f70();
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)(v1->f0x78_64 + 8) + (int64_t)(int32_t)v1->f0x80_32 * 48 + 8);
        v4 = (struct class_1465603f0 *)sub_144f97130(56);
        v5 = v4 == NULL;
        if (!v5) {
            ((struct class_14655e4e0 *)((struct class_14655e4e0 *)v4))->ctor(((void *)(v3)));
            v4->vt = ((struct class_1465603f0_vtbl *)((void *)&g_1465603f0));
            v4->f0x30_64 = (uint64_t)a2;
        }
        v6 = a1->f0xfc_32;
        if (v6 != a1->f0xf8_32) {
            v7 = v6;
            v8 = a1->f0x100_64;
        } else {
            v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            v8 = sub_144d9c140(8, (uint64_t)v9 << 3);
            v10 = a1->f0xfc_32;
            if (v10 != 0) {
                v11 = (void *)a1->f0x100_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v14 = (void *)(v8 + v13);
                    if (v14 != NULL) {
                        v15 = ((char *)(v11)) + v13;
                        *(uint64_u *)v14 = *(uint64_u *)v15;
                        *(uint64_u *)v15 = 0;
                    }
                    v13 = v13 + 8;
                } while (v12 != v13);
                v16 = 0;
                do {
                    v17 = *(ptr_u *)(((char *)(v11)) + v16);
                    if (v17 != NULL) {
                        VCALL(v17, 2)(v17);
                    }
                    v16 = v16 + 8;
                } while (v12 != v16);
            }
            v18 = a1->f0x100_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            a1->f0x100_64 = v8;
            a1->f0xf8_32 = v9;
            v7 = a1->f0xfc_32;
        }
        a1->f0xfc_32 = v7 + 1;
        v19 = (uint32_t)v7;
        if (v8 != 0) {
            *(ptr_u *)(v8 + (v19 << 3)) = v4;
            if (!v5) {
                v4->vt->vf1(v4);
            }
        }
        v2 = *(ptr_u *)(v8 + (v19 << 3));
    }
    return v2;
}
