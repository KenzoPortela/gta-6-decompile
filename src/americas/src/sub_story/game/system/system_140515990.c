#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140515990.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/script/script_140c95450.h"
#include "americas/src/sub_story/game/renderer/renderer_141e396a0.h"
#include "americas/src/sub_story/game/scene/scene_141f96920.h"

int32_t class_146208640__vf121(struct class_146208640 *self, void *a2)
{
    uint64_t v1, v3, v8;
    struct s_140515990_33 *v2;
    struct s_140515990_35 *v4;
    uint32_t v5, v6, v9, v11, v13;
    bool v7, v10, v15, v19;
    int64_t v12, v14, v16, v17, v18;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = self->vt->vf139(self, 1);
    v2 = (struct s_140515990_33 *)self->f0x1a8_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2852) != 1) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v2->f0x40_64 + 25);
    } else {
        sub_140c95450(sub_141e396a0(), local_58, v2);
        v4 = *(ptr_u *)&local_58[8];
        v5 = v4->f0x0_32;
        for (;;) {
            if ((v5 & 0x1ff0000) == 0) {
                v6 = atomic_cas32((uint64_t)v4, v5, v5 + 1);
                v7 = v5 == v6;
                if (v5 == v6) {
                    v3 = ((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v2->f0x40_64 + 25);
                    sub_140323580(v4);
                    sub_141f96920(sub_141e396a0(), local_58);
                    break;
                }
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = atomic_cas32((uint64_t)v4, v5, v5 + 256);
                v10 = v5 == v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = ((uint32_t)v4->f0x8_64 >> 7) & 0xffffff;
                if (v11 != 0) {
                    v12 = v4->f0x8_64;
                    v13 = v11;
                    for (;;) {
                        if (v12 < 4294967296) {
                            pause();
                            v12 = v4->f0x8_64;
                        } else {
                            v14 = atomic_cas64((uint64_t)&v4->f0x8_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                            v15 = v12 == v14;
                            v16 = v15 ? v12 : v14;
                            if (v12 == v16) goto L_b18;
                            v12 = v16;
                        }
                        if (v13 == 1) break;
                        v13 = v13 - 1;
                    }
                }
                v17 = v4->f0x8_64;
                do {
                    local_60 = v17;
                    for (; v17 <= 4294967295; v17 = local_60) {
                        if ((uint8_t)sub_140006180((void *)v4 + 8, 1, &local_60) != 0) goto L_b18;
                    }
                    v18 = atomic_cas64((uint64_t)&v4->f0x8_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (local_60 != (uint64_t)v17);
            L_b18:
                v5 = v8;
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + 1 - (v1 == 0));
}
