#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a3bd0.h"
#include "americas/src/sub_story/game/scene/scene_140071d10.h"
#include "americas/src/sub_story/game/scene/scene_140071d40.h"
#include "americas/src/sub_story/game/scene/scene_140071dc0.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072350.h"
#include "americas/src/sub_story/game/scene/scene_140072380.h"
#include "americas/src/sub_story/game/camera/camera_143b669f0.h"

void sub_1456a3bd0(struct s_1456a3bd0_0 *a1, int32_t a2)
{
    uint32_t v1, v4, v9, v12, v17;
    int32_t v2, v3, v10, v11, v18;
    void *v5, *v13;
    uint64_t v6, v7, v14, v15;
    uint8_t v8, v16;

    v1 = a1->f0x44_32;
    v2 = (uint32_t)sub_140071d10(v1, a1->f0x48_64);
    v3 = 0;
    v4 = v1;
    for (;;) {
        if (v2 >= 1) {
            if (v3 < a2) {
                if (v4 != 0) {
                    v5 = (void *)a1->f0x48_64;
                    v6 = (uint64_t)v4 << 3;
                    v7 = 0;
                    v8 = 0;
                    do {
                        v9 = (uint32_t)sub_1456a3cc0(*(uint64_u *)(v5 + v7));
                        if (v9 == 0) goto continue_b9;
                        v10 = v3 + v9;
                        if (v10 >= a2) {
                            return;
                        }
                        v3 = v10;
                        v2 = v2 - v9;
                        v8 = 1;
                    continue_b9:
                        v7 = v7 + 8;
                    } while (v6 != v7);
                    if ((v8 & 1) != 0) goto continue_1456a3c4f;
                    v4 = a1->f0x44_32;
                }
            }
        }
        v11 = (uint32_t)sub_140071d40(v4, a1->f0x48_64);
        do {
            if (v11 < 1) {
                return;
            }
            if (v3 >= a2) {
                return;
            }
            v12 = a1->f0x44_32;
            if (v12 == 0) {
                return;
            }
            v13 = (void *)a1->f0x48_64;
            v14 = (uint64_t)v12 << 3;
            v15 = 0;
            v16 = 0;
            do {
                v17 = (uint32_t)sub_143b66a80(*(uint64_u *)(v13 + v15));
                if (v17 == 0) goto continue_b21;
                v18 = v3 + v17;
                if (v18 >= a2) {
                    return;
                }
                v3 = v18;
                v11 = v11 - v17;
                v16 = 1;
            continue_b21:
                v15 = v15 + 8;
            } while (v14 != v15);
        } while ((v16 & 1) != 0);
        break;
    continue_1456a3c4f:
        v4 = a1->f0x44_32;
    }
    return;
}

int32_t sub_1456a3cc0(struct s_1456a3cc0_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v4;

    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)(a1->f0x30_64 + ((uint64_t)v1 << 3));
        v4 = *(ptr_u *)(v3 - 8);
        sub_140072350(a1, v3);
        sub_140072380(a1, v4);
        v2 = 1;
    }
    return v2;
}
