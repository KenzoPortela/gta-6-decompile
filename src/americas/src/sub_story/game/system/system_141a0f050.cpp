#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0f050.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab090.h"

void class_1463ada40::vf1(struct s_140163360_0 *a2)
{
    uint64_t v1;

    v1 = sub_141a0f080(a2, ((char *)((void *)this)) + 12);
    sub_1417ab090(a2, ((char *)((void *)this)) + 8, (uint32_t)v1); return;
}

int32_t sub_141a0f080(struct s_141a0f080_0 *a1, void *a2)
{
    uint64_t r10;
    uint32_t v1, v2, v3, v5, v6, v8, v10, v13, v15, v17, v19;
    bool v4, v16, v21, v25;
    uint64_t v7, v9, v14;
    uint8_t v11;
    void *v12;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_48;

    if (*(uint32_u *)a2 == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x28_32;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&a1->f0x28_32, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = a1->f0x40_32;
                if (v5 == 0) {
                    v1 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40)));
                    return v1;
                }
                v6 = *(uint32_u *)a2;
                if (v6 == 0) {
                    v1 = 0;
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40)));
                    return v1;
                }
                v7 = a1->f0x48_64;
                v8 = v5 - 1;
                v9 = v6 & v8;
                v10 = *(uint32_u *)(v7 + v9 * 24);
                if (((v10 == v6) | (v10 == 0)) != 0) {
                    v11 = v10 != 0;
                } else {
                    v12 = (void *)(v7 + 24);
                    do {
                        v9 = ((uint32_t)(((uint64_t)v12 + v9 * 24 - v7) >> 3) * 0xaaaaaaab) & v8;
                        v13 = *(uint32_u *)(v7 + v9 * 24);
                        v11 = v13 != 0;
                    } while (v13 != 0 && v13 != v6);
                }
                if (v11 == 0) {
                    v1 = 0;
                } else {
                    v1 = *(uint32_u *)(v7 + v9 * 24 + 12);
                }
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 40)));
                return v1;
            }
            v14 = v2;
            v15 = atomic_cas32((uint64_t)&a1->f0x28_32, v2, v2 + 256);
            v16 = v2 == v15;
            if (v2 != v15) {
                v2 = v16 ? v14 : (uint64_t)v15;
                continue;
            }
            v17 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
            if (v17 != 0) {
                v18 = a1->f0x30_64;
                v19 = v17;
                for (;;) {
                    if (v18 < 4294967296) {
                        pause();
                        v18 = a1->f0x30_64;
                    } else {
                        v20 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                        v21 = v18 == v20;
                        v22 = v21 ? v18 : v20;
                        if (v18 == v22) goto L_b18;
                        v18 = v22;
                    }
                    if (v19 == 1) break;
                    v19 = v19 - 1;
                }
            }
            v23 = a1->f0x30_64;
            do {
                local_48 = v23;
                for (; v23 <= 4294967295; v23 = local_48, r10 = __clobbered_r10) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 48, 1, &local_48) != 0) {
                        r10 = __clobbered_r10;
                        goto L_b18;
                    }
                }
                v24 = atomic_cas64((uint64_t)&a1->f0x30_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                v25 = v23 == v24;
                v23 = v25 ? v23 : v24;
            } while (local_48 != (uint64_t)v23);
        L_b18:
            v2 = v14;
        }
    }
    return v1;
}
