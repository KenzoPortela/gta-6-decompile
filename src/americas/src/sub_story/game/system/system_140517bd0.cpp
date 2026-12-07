#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140517bd0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1404660e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/system/system_140518070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea5500.h"
#include "americas/src/sub_story/game/audio/audio_144ea55d0.h"
#include "americas/src/sub_story/game/system/system_1452e86f0.h"
#include "americas/src/sub_story/game/system/system_1452e8b70.h"

struct class_1463d75f0 *class_1463d7650::vf1()
{
    void *v1, *v9, *v10, *v13, *v15, *v17, *v18, *v20, *v21, *v22, *v27, *v31, *v42, *v44;
    int64_t v2, v8, v11, v12;
    uint32_t v3, v5, v14, v23, v24, v25, v28, v40, v45;
    int32_t v4;
    uint64_t v6, v7, v16, v19, v26, v29, v30, v32, v33, v35, v36, v37, v38, v41, v46;
    struct s_140517bd0_32 *v34;
    bool v39;
    struct class_1463d75f0 *v43;
    uint32_t local_74;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    sub_1452e86f0(v1, ((char *)(v1)) + (v2 << 1), v2);
    v3 = this->f0xc_32;
    v4 = v3 - 1;
    if (v4 < 1) {
        v5 = v3;
    } else {
        v6 = (uint64_t)v3 + 0xfffffffe;
        v7 = (uint64_t)(uint32_t)v4 << 1;
        v8 = (uint32_t)v4;
        for (;;) {
            v9 = (void *)this->f0x10_64;
            v10 = ((char *)(v9)) + v7;
            if (*(uint16_u *)v10 != *(uint16_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v6 << 1))) goto continue_b3;
            v11 = this->f0xc_32 - 1;
            if (v8 == v11) {
                v12 = v8;
            } else {
                sub_1452e8b70(v10, ((char *)(v9)) + (v11 << 1));
                v12 = this->f0xc_32 - 1;
                v9 = (void *)this->f0x10_64;
                v11 = v12;
            }
            this->f0xc_32 = v11;
            sub_144ea5500(((char *)(v9)) + (v12 << 1));
        continue_b3:
            if (v8 > 1) {
                v6 = v6 - 1;
                v7 = v7 - 2;
                v8 = v8 - 1;
            } else {
                break;
            }
        }
        v5 = this->f0xc_32;
    }
    *(ptr_u *)&local_70[8] = local_60;
    *(uint64_u *)local_70 = 16;
    if (v5 > 16) {
        v13 = (void *)sub_144d9c140(2, (uint64_t)v5 << 1);
        v14 = *(uint32_u *)&local_70[4];
        if (v14 != 0) {
            v15 = *(ptr_u *)&local_70[8];
            v16 = (uint64_t)v14 << 1;
            v17 = v13;
            v18 = v15;
            v19 = v16;
            do {
                if (v17 != NULL) {
                    sub_144ea55d0(v17, v18);
                }
                v17 = ((char *)(v17)) + 2;
                v18 = ((char *)(v18)) + 2;
                v19 = v19 - 2;
            } while (v19 != 0);
            do {
                sub_144ea5500(v15);
                v15 = ((char *)(v15)) + 2;
                v16 = v16 - 2;
            } while (v16 != 0);
        }
        v20 = *(ptr_u *)&local_70[8];
        if (((v20 == NULL) | ((void *)local_60 == v20)) == 0) {
            sub_144d9c130(((uint64_t)(v20)));
        }
        *(ptr_u *)&local_70[8] = v13;
        *(uint32_u *)local_70 = v5;
        v5 = this->f0xc_32;
    }
    if (v5 != 0) {
        v21 = (void *)this->f0x10_64;
        v22 = ((char *)(v21)) + ((uint64_t)v5 << 1);
        do {
            v23 = *(uint32_u *)&local_70[4];
            if (v23 == *(uint32_u *)local_70) {
                v24 = (v23 < 2 ? 1 : v23 >> 1) + v23;
                if (v24 < 17) {
                    v25 = v23;
                    v26 = (uint64_t)local_60;
                } else {
                    v26 = sub_144d9c140(2, (uint64_t)v24 << 1);
                    v25 = *(uint32_u *)&local_70[4];
                }
                v27 = *(ptr_u *)&local_70[8];
                if (v25 == 0) {
                    v28 = v24;
                } else {
                    local_74 = v24;
                    v29 = (uint64_t)v25 << 1;
                    v30 = v26;
                    v31 = v27;
                    v32 = v29;
                    do {
                        if (v30 != 0) {
                            sub_144ea55d0(((void *)(v30)), v31);
                        }
                        v30 = v30 + 2;
                        v31 = ((char *)(v31)) + 2;
                        v32 = v32 - 2;
                    } while (v32 != 0);
                    do {
                        sub_144ea5500(v27);
                        v27 = ((char *)(v27)) + 2;
                        v29 = v29 - 2;
                    } while (v29 != 0);
                    v27 = *(ptr_u *)&local_70[8];
                    v28 = local_74;
                }
                if (((v27 == NULL) | ((void *)local_60 == v27)) == 0) {
                    sub_144d9c130(((uint64_t)(v27)));
                }
                *(uint64_u *)&local_70[8] = v26;
                *(uint32_u *)local_70 = v28;
                v33 = *(uint32_u *)&local_70[4];
            } else {
                v33 = v23;
                v26 = *(uint64_u *)&local_70[8];
            }
            *(uint32_u *)&local_70[4] = v33 + 1;
            if (v26 != 0) {
                sub_144ea55d0(((void *)(v26 + ((uint64_t)(uint32_t)v33 << 1))), v21);
            }
            v21 = ((char *)(v21)) + 2;
        } while (v21 != v22);
    }
    v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_148012738));
    v35 = v34->f0x20_64;
    for (;;) {
        if ((uint32_t)v35 == 0x1fffe) break;
        v36 = (uint64_t)(uint32_t)v35 << 2;
        v37 = (*(uint32_u *)(v34->f0x28_64 + v36) & 0x1ffff) | (v35 & 0xffffffff00000000);
        v38 = atomic_cas64((uint64_t)&v34->f0x20_64, v35, v37);
        v39 = v35 == v38;
        if (v35 == v38) {
            v40 = atomic_add32((uint64_t)&v34->f0x10_32, 1);
            v41 = v34->f0x28_64 + v36;
            *(uint32_u *)v41 = *(uint32_u *)v41 | v34->f0x30_32;
            v42 = (void *)v34->f0x0_64;
            if (v42 == NULL) break;
            v43 = ((struct class_1463d75f0 *)(((char *)(v42)) + v34->f0x8_32 * (uint32_t)v35));
            if (v34->f0x18_64 != 0) {
                sub_14004c030(v34, v43);
            }
            ((struct class_1463d75f0 *)(v43))->ctor(((struct s_140058f30_0 *)(local_70)));
            v44 = *(ptr_u *)&local_70[8];
            v45 = *(uint32_u *)&local_70[4];
            if (v45 != 0) {
                v46 = (uint64_t)v45 << 1;
                do {
                    sub_144ea5500(v44);
                    v44 = ((char *)(v44)) + 2;
                    v46 = v46 - 2;
                } while (v46 != 0);
                v44 = *(ptr_u *)&local_70[8];
            }
            *(uint32_u *)&local_70[4] = 0;
            if (((v44 == NULL) | ((void *)local_60 == v44)) == 0) {
                sub_144d9c130(((uint64_t)(v44)));
            }
            return v43;
        }
        v35 = v39 ? v35 : v38;
    }
    __trap("bp");
}

struct class_1463d75f0 *class_1463d75f0::ctor(struct s_140058f30_0 *a2)
{
    void *v1, *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12;
    uint32_t v2, v4;

    ((struct class_1463d74d0 *)((struct class_1463d74d0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 40;
    this->vt = ((struct class_1463d75f0_vtbl *)((void *)&g_1463d75f0));
    this->f0x20_64 = (uint64_t)v1;
    this->f0x18_64 = 16;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        if (a2->f0x0_32 <= 16) {
            if (v2 > 16) {
                this->f0x20_64 = (uint64_t)v1;
                this->f0x18_32 = 16;
                v3 = (void *)sub_144d9c140(2, (uint64_t)v2 << 1);
                if (v3 == NULL) {
                    v3 = v1;
                }
                this->f0x20_64 = (uint64_t)v3;
                this->f0x18_32 = v2;
                v4 = a2->f0x4_32;
                if (v4 == 0) goto L_b8;
                v5 = (void *)a2->f0x8_64;
                v6 = ((char *)(v5)) + ((uint64_t)v4 << 1);
            } else {
                v5 = (void *)a2->f0x8_64;
                v3 = v1;
                v6 = ((char *)(v5)) + ((uint64_t)v2 << 1);
            }
            v7 = v5;
            do {
                v8 = ((char *)(v7)) + 2;
                v9 = ((char *)(v3)) + 2;
                sub_144ea55d0(v3, v7);
                v7 = v8;
                v3 = v9;
            } while (v7 != v6);
            do {
                sub_144ea5500(v5);
                v5 = ((char *)(v5)) + 2;
            } while (v5 != v6);
            v3 = (void *)this->f0x20_64;
        L_b8:
            this->f0x18_64 = a2->f0x0_64;
            a2->f0x0_64 = 0;
            if (v1 == v3 || v3 == NULL) {
                v10 = ((char *)((void *)a2)) + 8;
                goto L_b9;
            }
            sub_144d9c130(((uint64_t)(v3)));
            v10 = ((char *)((void *)a2)) + 8;
            goto L_b9;
        }
    }
    this->f0x18_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v10 = ((char *)((void *)a2)) + 8;
L_b9:
    this->f0x20_64 = (uint64_t)v1;
    v11 = ((char *)((void *)a2)) + 16;
    v12 = (void *)a2->f0x8_64;
    if (v11 != v12) {
        this->f0x20_64 = (uint64_t)v12;
        *(ptr_u *)v10 = v11;
    }
    a2->f0x0_32 = 16;
    return this;
}
