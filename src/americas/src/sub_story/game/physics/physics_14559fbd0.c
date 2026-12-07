#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559fbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"
#include "americas/src/sub_story/game/scene/scene_145022ff0.h"

void sub_14559fbd0(struct s_14559fbd0_0 *a1, struct s_14559fbd0_1 *a2)
{
    uint64_t rbx;
    struct s_14559fbd0_32 *v1, *v5;
    uint32_t v2;
    uint16_t v3, v15;
    uint64_t v4, v6, v9, v11, v19;
    void *v7, *v13, *v16, *v18;
    uint8_t v8, v10, v14, v17, v20;
    bool v12;
    uint8_t local_50[16];

    v1 = (struct s_14559fbd0_32 *)a2->f0x20_64;
    if ((v1->f0x26e_8 & 2) == 0) {
        v2 = a1->f0x34_32;
        a1->f0x3d0_16 = 0;
        a1->f0x390_16 = 0xffff;
        v3 = 1;
    } else {
        v3 = v1->f0x30c_8;
        v2 = a1->f0x34_32;
        v4 = sub_1407a07b0(a2);
        v5 = (struct s_14559fbd0_32 *)a2->f0x20_64;
        if (v5 != NULL && (v5->f0x26e_8 & 2) != 0) {
            v6 = v5->f0x528_64 + ((uint32_t)(uint16_t)v4 << 5);
            if (*(uint8_t *)(v6 + 24) == 1) {
                v7 = (void *)v5->f0x538_64;
                v8 = v5->f0x30c_32;
                v9 = (uint32_t)*(uint16_u *)(v6 + 20) << 6;
                *(uint64_u *)&local_50[8] = v8;
                v10 = *(uint8_t *)(v7 + v9 + 12);
                v11 = (rbx & 0xffffffffffffff00) | v10;
                v12 = (uint16_t)v4 == 0xffff;
                if (((v10 < v8) & v12) == 0) {
                    if (v10 == v8) goto L_b13;
                    if (!v12) {
                        do {
                            sub_145022ff0(v5, local_50, (uint8_t)v11);
                            v13 = (void *)a1 + ((uint64_t)(uint8_t)v11 << 1);
                            *(uint16_u *)(v13 + 976) = *(uint16_u *)&local_50[4];
                            *(uint16_u *)(v13 + 912) = 0xffff;
                            v14 = (uint8_t)v11 + 1;
                            if (v14 >= v8) {
                                v11 = v14;
                                continue;
                            }
                            v11 = v14;
                            for (;;) {
                                v15 = *(uint16_u *)(*(uint64_u *)((void *)v5 + (v11 << 3) + 784) + 474);
                                if (v15 == 0xffff) {
                                    if (v10 == v11) {
                                        v11 = v10;
                                        break;
                                    }
                                } else if (*(uint16_u *)(v5->f0x538_64 + ((uint32_t)v15 << 6) + 44) == (uint16_t)v4 || v10 == v11) break;
                                v11 = v11 + 1;
                                if (*(uint64_u *)&local_50[8] == v11) goto L_b13;
                            }
                        } while ((uint8_t)v11 != v8);
                        goto L_b13;
                    }
                }
                do {
                    sub_145022ff0(v5, local_50, (uint8_t)v11);
                    v16 = (void *)a1 + ((uint64_t)(uint8_t)v11 << 1);
                    *(uint16_u *)(v16 + 976) = *(uint16_u *)&local_50[4];
                    *(uint16_u *)(v16 + 912) = 0xffff;
                    v17 = (uint8_t)v11 + 1;
                    if (v17 >= v8) {
                        v11 = v17;
                        continue;
                    }
                    v11 = v17;
                    for (;;) {
                        if (*(uint16_u *)(*(uint64_u *)((void *)v5 + (v11 << 3) + 784) + 474) != 0xffff || v10 == v11) break;
                        v11 = v11 + 1;
                        if (*(uint64_u *)&local_50[8] == v11) goto L_b13;
                    }
                } while ((uint8_t)v11 != v8);
            }
        }
    }
L_b13:
    a1->f0x38e_16 = v3;
    if ((int32_t)v2 < 1) {
        return;
    }
    v18 = (void *)a1->f0x38_64;
    v19 = 0;
    do {
        v20 = *(uint8_t *)(v18 + (v19 << 2) + 2);
        if (v20 != 255) {
            *(uint16_u *)((void *)a1 + ((uint64_t)v20 << 1) + 912) = v19;
        }
        v19 = v19 + 1;
    } while (v2 != v19);
    return;
}
