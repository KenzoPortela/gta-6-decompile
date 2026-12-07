#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e39970.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_145c41290.h"

int32_t class_1465a8b30::vf1()
{
    struct s_141e39970_32 *v1;
    void *v2, *v5, *v8, *v9, *v11, *v15, *v20, *v28, *v30, *v33, *v36, *v37, *v41, *v43, *v58, *v59, *v62,
        *v65;
    int32_t v3, v17, v50;
    uint32_t v4, v18, v21, v22, v23, v24, v31, v32, v35, v38, v44, v45, v46, v47, v48, v49, v53, v54,
        v55, v60, v63, v64;
    uint64_t v6, v7, v10, v12, v13, v14, v16, v19, v25, v26, v34, v51, v57, v61, v66;
    int16_t v27, v56;
    uint16_t v29, v39, v40, v42;
    int64_t v52;

    v1 = (struct s_141e39970_32 *)this->f0xf60_64;
    v2 = ((char *)((void *)this)) + 96;
    v3 = v1->f0x14_32;
    v4 = this->f0x64_32;
    if (v4 != 0) {
        v5 = (void *)this->f0x68_64;
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5);
        v7 = 0;
        for (;;) {
            v8 = ((char *)(v5)) + v7;
            *(uint32_u *)(((char *)(v8)) + 28) = 0;
            v9 = ((char *)(v8)) + 32;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v8)) + 24) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(((char *)(v8)) + 12) = 0;
            v11 = ((char *)(v8)) + 16;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)(v8)) + 8) = 0;
            *(uint64_u *)v11 = 0;
            v7 = v7 + 40;
            if (v6 == v7) break;
        }
    }
    this->f0x64_32 = 0;
    sub_141e39d90(((struct s_140003fc0_0 *)(v2)), (uint32_t)v3);
    if (v3 >= 1) {
        v13 = 0;
        do {
            v14 = this->f0x68_64 + v13 * 40;
            v15 = (void *)(v14 + 28);
            *(uint32_u *)v15 = 0;
            *(uint32_u *)v14 = 0xffffffff;
            v16 = (uint64_t)(uint32_t)(int16_t)v13 * 56;
            v17 = *(uint32_u *)(v1->f0x18_64 + v16 + 4);
            if (v17 < 1) {
                v18 = 0;
                goto continue_b22;
            }
            v19 = 0;
            v20 = (void *)this->f0x40_64;
            v21 = 0;
            v22 = 0;
            do {
                v23 = *(uint32_u *)(*(uint64_u *)(v1->f0x18_64 + v16 + 8) + (v19 << 2));
                v24 = (int16_t)v23;
                v25 = (uint64_t)(uint32_t)(int8_t)(uint8_t)(v23 >> 16) * 72;
                v26 = *(uint64_u *)(((char *)(v20)) + v25 + 16) + (uint64_t)v24 * 336 + 308;
                v27 = *(uint16_u *)v26;
                if (v27 >= 0) {
                    v28 = (void *)(v14 + 24);
                    if (v21 != *(uint32_u *)v28) {
                        v29 = v27;
                        v30 = *(ptr_u *)(v14 + 32);
                    } else {
                        v31 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                        v30 = (void *)sub_144d9c140(2, (uint64_t)v31 << 2);
                        v32 = *(uint32_u *)v15;
                        if (v32 != 0) {
                            memcpy(v30, ((void *)(*(uint64_u *)(v14 + 32))), (uint64_t)v32 << 2);
                        }
                        v33 = (void *)(v14 + 32);
                        v34 = *(uint64_u *)v33;
                        if (v34 != 0) {
                            sub_144d9c130(v34);
                        }
                        *(ptr_u *)v33 = v30;
                        *(uint32_u *)v28 = v31;
                        v21 = *(uint32_u *)v15;
                        v29 = *(uint16_u *)v26;
                        v20 = (void *)this->f0x40_64;
                    }
                    v35 = v21 + 1;
                    *(uint32_u *)v15 = v35;
                    v36 = ((char *)(v30)) + ((uint64_t)v21 << 2);
                    *(uint16_u *)v36 = v29;
                    *(uint16_u *)(((char *)(v36)) + 2) = 1;
                    v21 = v35;
                }
                v37 = ((char *)(v20)) + v25;
                v38 = *(uint32_u *)(((char *)(v37)) + 56);
                if (v38 != 0x1ffff) {
                    *(uint32_u *)v14 = *(uint32_u *)v14 & ((uint32_t)1 << ((uint8_t)v38 & 0x1f));
                }
                v39 = *(uint16_u *)(((char *)(v37)) + 62);
                if (v39 == 0) goto continue_b20;
                v40 = *(uint16_u *)(((char *)(v37)) + 60);
                v41 = *(ptr_u *)v37;
                v42 = this->f0x80_16;
                v43 = (void *)this->f0x78_64;
                v44 = v24 * v39;
                v45 = v39 + (uint32_t)v40;
                v46 = v40;
                do {
                    v47 = (uint16_t)v46;
                    if ((*(uint8_t *)(((char *)(v41)) + (v47 - v40 + v44)) & 0xfd) == 0) goto continue_b16;
                    v48 = *(uint32_u *)(((char *)(v43)) + (uint64_t)(v47 - v42) * 24);
                    if (v48 == 0x1ffff) {
                        v22 = 0xffffffff;
                    } else {
                        v22 = v22 | ((uint32_t)1 << (v48 & 0x1f));
                    }
                continue_b16:
                    v49 = v46 + 1;
                    v46 = v49;
                } while (v46 < v45);
            continue_b20:
                v19 = v19 + 1;
            } while (v19 != (uint64_t)v17);
            v18 = v22 & *(uint32_u *)v14;
        continue_b22:
            v13 = v13 + 1;
            *(uint32_u *)v14 = v18;
        } while (v13 != (uint32_t)v3);
    }
    v50 = this->f0x1c_32;
    if (v50 < 1) {
        return v50;
    }
    v51 = 0;
    v52 = 0;
    v53 = v50;
    do {
        v54 = *(uint32_u *)(this->f0x20_64 + v51);
        v55 = *(uint32_u *)(*(uint64_u *)(this->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v54 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v54 * 336 + 304);
        if (this->f0xf6c_32 <= v55) goto continue_b35;
        v56 = *(uint16_u *)(this->f0xf70_64 + ((uint64_t)v55 << 1));
        if (v56 == -1) goto continue_b35;
        v57 = this->f0x68_64 + (uint64_t)(uint32_t)v56 * 40;
        v58 = (void *)(v57 + 8);
        v59 = (void *)(v57 + 12);
        v60 = *(uint32_u *)v59;
        if (v60 != *(uint32_u *)v58) {
            v61 = v60;
            v62 = *(ptr_u *)(v57 + 16);
        } else {
            v63 = (v60 < 2 ? 1 : v60 >> 1) + v60;
            v62 = (void *)sub_144d9c140(2, (uint64_t)v63 << 1);
            v64 = *(uint32_u *)v59;
            if (v64 != 0) {
                memcpy(v62, ((void *)(*(uint64_u *)(v57 + 16))), (uint64_t)v64 << 1);
            }
            v65 = (void *)(v57 + 16);
            v66 = *(uint64_u *)v65;
            if (v66 != 0) {
                sub_144d9c130(v66);
            }
            *(ptr_u *)v65 = v62;
            *(uint32_u *)v58 = v63;
            v61 = *(uint32_u *)v59;
        }
        *(uint32_u *)v59 = v61 + 1;
        *(uint16_u *)(((char *)(v62)) + ((uint64_t)(uint32_t)v61 << 1)) = v52;
        v53 = this->f0x1c_32;
    continue_b35:
        v52 = v52 + 1;
        v51 = v51 + 32;
    } while (v52 < (int32_t)v53);
    return v53;
}

void sub_141e39d90(struct s_141e39d90_0 *a1, uint32_t a2)
{
    uint32_t v1, v11;
    uint64_t v2, v3, v4, v5, v6, v8, v10, v12, v13, v14, v16;
    void *v7, *v9, *v15;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = a1->f0x8_64;
        v3 = a2;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v5 = (v3 << 3) + (v3 << 5);
        do {
            v6 = v2 + v5;
            *(uint32_u *)(v6 + 28) = 0;
            v7 = (void *)(v6 + 32);
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 24) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v6 + 12) = 0;
            v9 = (void *)(v6 + 16);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)v9 = 0;
            v5 = v5 + 40;
        } while (v4 != v5);
    } else {
        if (a1->f0x0_32 >= a2) {
            v11 = v1;
        } else {
            sub_145c41290(a1, a2);
            v11 = a1->f0x4_32;
        }
        if (v11 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v12 = v11;
        v13 = a2;
        v14 = (v12 << 3) + (v12 << 5);
        v15 = (void *)(a1->f0x8_64 + v14);
        v16 = (v13 << 3) + (v13 << 5) - v14;
        do {
            if (v15 != NULL) {
                *(uint32_u *)v15 = 0;
                *(v256_u *)(((char *)(v15)) + 8) = v256(0, 0, 0, 0);
            }
            v15 = ((char *)(v15)) + 40;
            v16 = v16 - 40;
        } while (v16 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
