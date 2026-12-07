#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d94480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/task/ai_143797b10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"

int32_t class_14650c3a0::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    struct s_145d94480_32 *v3;
    uint32_t v4, v6, v12, v15, v17, v20, v21, v22;
    uint64_t v5, v9, v14, v18;
    struct s_145d94480_33 *v7;
    int32_t v8, v16;
    void *v10, *v11, *v13;
    struct s_145d94480_34 *v19;
    struct s_145d94480_36 *v23;
    uint8_t local_3c[4];
    uint8_t local_38[14];

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = (struct s_145d94480_32 *)sub_140a22d30(v2, v1);
    v4 = (rbx & 0xffffffffffffff00) | 2;
    if (v3 == NULL) {
        return v4;
    }
    v5 = ((uint64_t)(sub_140a22e50(v2, v1)));
    if (v5 == 0) {
        return v4;
    }
    v6 = v3->f0x9c_32;
    if ((uint8_t)sub_144f474e0(v6, v1) == 0) {
        return v4;
    }
    v7 = (struct s_145d94480_33 *)sub_144da10f0(v6);
    if (v7 == NULL) {
        return v4;
    }
    *(uint64_u *)&local_38[6] = 0;
    *(uint64_u *)local_38 = 0;
    if ((uint8_t)sub_1451d1d50(((struct s_1406d39f0_32 *)(v7)), local_38, local_3c) == 0) {
        return v4;
    }
    v8 = v7->f0x1a4_32;
    if (v8 < 1) {
        v9 = 0;
    } else {
        v10 = ((char *)((void *)v7)) + 424;
        v11 = ((char *)((void *)v7)) + 428;
        v12 = (uint32_t)*(uint16_u *)&local_3c[2] << 16;
        v13 = v11;
        v14 = 0;
        for (;;) {
            if ((*(uint32_u *)(((char *)(v13)) - 4) ^ v12) >= 256) goto continue_145d94551;
            v15 = *(uint32_u *)v13;
            if ((v15 & 0x7fffffff) != 0x4210d548) goto continue_145d94551;
            v16 = v15;
        L_b11:
            if (v16 < 0) {
                v9 = 0;
                break;
            }
            v17 = *(uint32_u *)(((char *)(v10)) + (v14 << 4) + 8);
            v18 = (uint64_t)v17 & 0x1ffff;
            if (v18 == 0x1ffff) {
                v9 = 0;
                break;
            }
            v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v19 == NULL) {
                v9 = 0;
                break;
            }
            v20 = v19->f0x30_32;
            v21 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            v9 = (((v17 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v18 + v19->f0x0_64 : 0;
            break;
        continue_145d94551:
            v14 = v14 + 1;
            if ((uint64_t)v8 != v14) {
                v13 = ((char *)(v13)) + 16;
            } else {
                v14 = 0;
                for (;;) {
                    if ((*(uint32_u *)(((char *)(v11)) - 4) ^ v12) <= 255) {
                        v22 = *(uint32_u *)v11;
                        if ((v22 & 0x7fffffff) == 0x6f175677) {
                            v16 = v22;
                            goto L_b11;
                        }
                    }
                    v14 = v14 + 1;
                    if ((uint64_t)v8 == v14) {
                        v9 = 0;
                        goto break_b15;
                    }
                    v11 = ((char *)(v11)) + 16;
                }
            }
        }
    }
break_b15:
    if (v9 != v5) {
        return v4;
    }
    if (this->f0x10_8 == 1) {
        v23 = (struct s_145d94480_36 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), *(uint32_u *)local_38);
        if (v23 != NULL && (v23->f0x7d_8 & 1) != 0) {
            return v4;
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
