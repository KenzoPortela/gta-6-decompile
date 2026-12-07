#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145bb66e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/script/script_141876950.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4cca0.h"
#include "americas/src/sub_story/game/audio/audio_145bb6960.h"

struct class_1461de510 *class_1461de510::vf0(uint32_t a2)
{
    struct s_145bb66e0_32 *v1;

    this->vt = ((struct class_1461de510_vtbl *)((void *)&g_1461de510));
    this->vf4();
    this->vt = ((struct class_1461de510_vtbl *)((void *)&g_146682670));
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 208)));
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1461de510::vf4()
{
    sub_1407b1420(((struct class_1461de490 *)(this)));
    sub_145bb6770(this); return;
}

void sub_145bb6770(struct class_1461de510 *a1)
{
    struct s_145a4ced0_0 *v1;
    uint32_t v2, v14, v17, v21;
    void *v3, *v5, *v18, *v20;
    uint64_t v4, v6, v8, v9, v13, v16, v19, v24, v25, v27, v28;
    int32_t v7, v26;
    uint8_t v10, v11, v12, v15, v29;
    struct s_144dd3550_0 *v22;
    struct s_145bb6770_32 *v23;
    uint32_t local_74;
    uint8_t local_70[28];

    if (a1->f0x170_8 != 1) {
        return;
    }
    v1 = (struct s_145a4ced0_0 *)a1->f0xe0_64;
    if (v1 != NULL) {
        *(uint64_u *)local_70 = 0;
        *(uint32_u *)&local_70[8] = 0;
        *(uint64_u *)&local_70[16] = 0;
        *(uint32_u *)&local_70[24] = 0;
        sub_145a4ced0(v1, ((struct s_140198950_1 *)(local_70)));
        v2 = *(uint32_u *)&local_70[8];
        if (v2 != 0) {
            v3 = *(ptr_u *)local_70;
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4 * 5;
                v6 = sub_144e66270(*(uint32_u *)v5);
                v7 = a1->f0x168_32;
                if (v7 == 0) goto continue_b9;
                v8 = (int64_t)v7 << 2;
                v9 = 0;
                while (*(uint32_u *)(((char *)((void *)a1)) + v9 + 232) != (uint32_t)v6) {
                    v9 = v9 + 4;
                    if (v8 == v9) goto continue_b9;
                }
                v10 = *(uint8_t *)(((char *)(v5)) + 4);
                if ((v10 & 8) != 0) {
                    v11 = v10 & 1;
                    v12 = (v10 & 2) >> 1;
                    v13 = sub_144e66270(*(uint32_u *)v5);
                    sub_141876950((uint32_t)v13, v11, v12);
                } else {
                    v14 = a1->f0x16c_32;
                    v15 = (v10 & 4) >> 2;
                    v16 = sub_144e66270(*(uint32_u *)v5);
                    sub_145bb6960((uint32_t)v16, v15, v14);
                }
            continue_b9:
                v4 = v4 + 1;
            } while (v4 != v2);
        }
        v17 = *(uint32_u *)&local_70[24];
        if (v17 != 0) {
            v18 = *(ptr_u *)&local_70[16];
            v19 = 0;
            for (;;) {
                v20 = ((char *)(v18)) + v19 * 5;
                v21 = *(uint32_u *)v20;
                v22 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(((void *)(v21)), &local_74);
                v23 = (struct s_145bb6770_32 *)sub_144dd3550(v22, local_74, 45);
                if (v23 != NULL) {
                    if (v23->f0x4_16 != 0) {
                        v24 = 0;
                        do {
                            v25 = sub_144e66270(*(uint32_u *)(((char *)((void *)v23)) + (v24 << 2) + 8));
                            v26 = a1->f0x168_32;
                            if (v26 == 0) goto continue_b27;
                            v27 = (int64_t)v26 << 2;
                            v28 = 0;
                            for (;;) {
                                if (*(uint32_u *)(((char *)((void *)a1)) + v28 + 232) == (uint32_t)v25) break;
                                v28 = v28 + 4;
                                if (v27 == v28) goto continue_b27;
                            }
                            v29 = *(uint8_t *)(((char *)(v20)) + 4);
                            if ((v29 & 8) == 0) {
                                sub_145bb6960((uint32_t)v25, (v29 & 4) >> 2, a1->f0x16c_32);
                            } else {
                                sub_141876950((uint32_t)v25, v29 & 1, (v29 & 2) >> 1);
                            }
                        continue_b27:
                            v24 = v24 + 1;
                        } while (v24 < v23->f0x4_16);
                    }
                }
                v19 = v19 + 1;
                if (v19 == v17) break;
            }
        }
    }
    a1->f0x168_32 = 0;
    a1->f0x170_8 = 0;
    return;
}
