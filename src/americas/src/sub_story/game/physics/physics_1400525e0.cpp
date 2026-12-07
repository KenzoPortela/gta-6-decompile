#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/physics/physics_141fc8860.h"
#include "americas/src/sub_story/game/physics/physics_141fc8a50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145303990.h"
#include "americas/src/sub_story/game/peds/peds_14546e170.h"
#include "americas/src/sub_story/game/physics/physics_14556cb00.h"

uint64_t class_14633bd80::vf3(uint8_t a2, uint64_t a3, void *a4)
{
    uint32_t v1, v48, v53, v54, v56, v58;
    struct s_1400525e0_32 *v2;
    void *v3, *v6, *v47, *v52, *v55, *v59, *v60, *v64;
    uint8_t v4, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v57, v63, v65;
    uint64_t v5, v38, v40, v41, v42, v43, v44, v49, v50, v51, v61, v62;
    struct s_14556cb00_0 *v9;
    struct s_1400525e0_33 *v20;
    struct s_1400525e0_34 *v23;
    struct s_1400525e0_35 *v24;
    float v25, v26, v27, v28, v30, v32, v37;
    uint128_t v29, v31, v33, v34, v35, v36;
    struct s_1400525e0_36 *v39;
    struct s_140092760_0 *v45;
    struct s_140092760_0 *v46;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[32];
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[34];

    v1 = (uint32_t)a2 - 6;
    if (v1 > 4) {
        return v1;
    }
    v2 = ((struct s_1400525e0_32 *)(((char *)((void *)g_146752828)) + *(int32_u *)(g_146752828 + ((uint64_t)v1 << 2))));
    switch ((uint64_t)v1) {
    case 0:
        if (*(uint8_t *)a4 == 0) {
            return sub_14546e170(((struct s_140327f80_32 *)(((uint64_t (*)(FD_ANYARGS))sub_144db7870)(this->f0x8_64, 40))), 11);
        }
        break;
    case 1:
        break;
    case 2:
        return sub_145303990(((struct s_1406909c0_0 *)(((char *)((void *)this)) + 168)), (uint32_t)1 << ((uint8_t)a3 & 0x1f));
    case 3:
        v3 = (void *)this->f0x8_64;
        v4 = *(uint8_t *)(((char *)(v3)) + ((int8_t)a3 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6) + 25);
        if (v4 != 30) {
            v2 = ((struct s_1400525e0_32 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) + 160)));
        } else {
            v2 = NULL;
        }
        v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d38 << 1) * 3;
        v6 = ((char *)(v3)) + v5;
        v7 = *(uint8_t *)(((char *)(v6)) + 24);
        if (v7 != 30) {
            v8 = v7;
            v9 = ((struct s_14556cb00_0 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v8 << 3) + 160)));
        } else {
            v10 = *(uint8_t *)(((char *)(v6)) + 25);
            if (v10 != 30) {
                v11 = v10;
                v9 = ((struct s_14556cb00_0 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v11 << 3) + 160)));
            } else {
                v12 = *(uint8_t *)(((char *)(v6)) + 26);
                if (v12 != 30) {
                    v13 = v12;
                    v9 = ((struct s_14556cb00_0 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v13 << 3) + 160)));
                } else {
                    v14 = *(uint8_t *)(((char *)(v6)) + 27);
                    if (v14 != 30) {
                        v15 = v14;
                        v9 = ((struct s_14556cb00_0 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v15 << 3) + 160)));
                    } else {
                        v16 = *(uint8_t *)(((char *)(v6)) + 28);
                        if (v16 != 30) {
                            v17 = v16;
                            v9 = ((struct s_14556cb00_0 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v17 << 3) + 160)));
                        } else {
                            v18 = *(uint8_t *)(((char *)(v6)) + 29);
                            if (v18 != 30) {
                                v19 = v18;
                                v9 = ((struct s_14556cb00_0 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v19 << 3) + 160)));
                            } else {
                                v9 = NULL;
                            }
                        }
                    }
                }
            }
        }
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v20 = (struct s_1400525e0_33 *)v2->f0x18_64;
        v2 = (struct s_1400525e0_32 *)sub_144da60a0(((struct s_144cd75c0_0 *)(local_c0)), ((char *)((void *)v20)) + (uint64_t)v20->f0x78_32 * 48 + 128, 26, 0x98e522f2);
        if (*(uint8_t *)&local_c0[33] != 0) {
            return (uint64_t)v2;
        }
        *(uint32_u *)&local_f0[12] = a3;
        *(ptr_u *)&local_f0[24] = ((char *)((void *)this)) + 168;
        *(ptr_u *)&local_f0[16] = ((char *)((void *)this)) + 40;
        local_100 = (uint64_t)v9;
        v21 = (uint8_t)(uint64_t)local_c0;
        v22 = 0;
        do {
            v23 = ((struct s_1400525e0_34 *)(*(ptr_u *)&local_c0[8]));
            v24 = (struct s_1400525e0_35 *)v23->f0x28_64;
            if (v24 == NULL) goto continue_b59;
            v25 = v23->f0x18_f32;
            v26 = v24->f0x48_f32;
            v27 = v24->f0x4c_f32;
            if (0.0f > v23->f0x1c_f32 || !(v27 >= v26)) {
                if (v26 > v27) {
                    v28 = 1.0f + v27;
                    if (!(v27 > v25)) {
                        v29 = (uint128_t)as_u32(v25);
                    } else {
                        v29 = insert128(0x3f800000, as_u32(1.0f + v25), 0, 32);
                    }
                    v9 = (struct s_14556cb00_0 *)local_100;
                } else {
                    v29 = (uint128_t)as_u32(v25);
                    v28 = v27;
                }
                if (as_f32((uint32_t)v29) >= v26 && v28 >= as_f32((uint32_t)v29)) {
                    v30 = v28 - v26;
                    if (v30 != 0.0f) {
                        v31 = insert128(v29, as_u32((as_f32((uint32_t)v29) - v26) / v30), 0, 32);
                        goto L_b37;
                    }
                }
                v32 = 0.5f * (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v26 <= v27), (uint128_t)as_u32(v26), insert128(0x3f800000, as_u32(1.0f + v26), 0, 32))) + v27);
                if (!(v27 >= v26)) {
                    v33 = (uint128_t)as_u32(v25);
                    v34 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v25 < v26), (uint128_t)as_u32(v25), v33);
                    v31 = insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < v32), 0, 32) & 0x3f800000;
                } else {
                    v35 = insert128(0x3f800000, as_u32(1.0f + v25), 0, 32);
                    v36 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v25 < v26), (uint128_t)as_u32(v25), v35);
                    v31 = insert128(v36, (uint32_t)-(int32_t)(as_f32((uint32_t)v36) < v32), 0, 32) & 0x3f800000;
                }
            } else if (v26 > v25) {
                v31 = 0;
            } else {
                v37 = v27 - v26;
                v31 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 < v25), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v37 == 0.0f), 0x3f800000, (uint128_t)as_u32((v25 - v26) / v37)));
            }
        L_b37:
            v38 = sub_141fc8860(v24, ((struct s_1400716e0_0 *)(*(uint64_u *)&local_f0[24])), v31);
            if (v9 != NULL) {
                sub_14556cb00(v9, v24, v31);
            }
            v39 = (struct s_1400525e0_36 *)sub_144d9e2f0(v24, 0x1e720953);
            if (v39 == NULL) {
                v21 = 0;
            } else if (v39->f0x4_8 != 11) {
                v21 = 0;
            } else {
                v40 = v39->f0x18_64;
                v41 = v40 == 1 ? 0 : v40 + (uint64_t)v39 + 24;
                v42 = *(uint64_u *)(v41 + 32);
                v21 = *(uint8_t *)((v42 == 1 ? 0 : v42 + v41 + 32) + 4);
            }
            sub_144debac0(&local_d0, ((void *)(sub_144d9e2f0(v24, 0xf9555de7))));
            v43 = sub_144f21480(((struct s_140003a10_33 *)(local_d0)), 0);
            if (v24->f0x40_32 != 0x98e522f2) {
                v44 = 0xffffffffffffffff;
            } else {
                sub_140092750(local_f0, sub_144d9e2f0(v24, 0xe6e17f14));
                v45 = ((struct s_140014c20_0 *)(*(ptr_u *)local_f0));
                local_f4 = 0;
                sub_140092760(v45, &local_f4);
                sub_140092750(&local_c8, sub_144d9e2f0(v24, 0xb25e00b2));
                v46 = (struct s_140092760_0 *)local_c8;
                local_f8 = 0;
                sub_140092760(v46, &local_f8);
                v44 = ((uint64_t)local_f8 << 32) | local_f4;
            }
            v22 = v22 | (uint8_t)v38;
            if ((uint8_t)v43 != 0) {
                v9 = (struct s_14556cb00_0 *)local_100;
            } else {
                v47 = (void *)this->f0x20_64;
                v48 = this->f0x1c_32;
                if (v48 != 0) {
                    v49 = (uint64_t)v48 << 4;
                    v50 = 0;
                    do {
                        if (*(uint64_u *)(((char *)(v47)) + v50) == v44) {
                            v9 = (struct s_14556cb00_0 *)local_100;
                            goto continue_b59;
                        }
                        v50 = v50 + 16;
                    } while (v49 != v50);
                }
                if (v48 != this->f0x18_32) {
                    v51 = v48;
                    v52 = v47;
                } else {
                    v53 = (v48 < 2 ? 1 : v48 >> 1) + v48;
                    if (v53 < 9) {
                        v54 = v48;
                        v52 = *(ptr_u *)&local_f0[16];
                    } else {
                        v52 = (void *)sub_144d9c140(8, (uint64_t)v53 << 4);
                        v54 = this->f0x1c_32;
                        v47 = (void *)this->f0x20_64;
                    }
                    if (v54 != 0) {
                        memcpy(v52, v47, (uint64_t)v54 << 4);
                        v47 = (void *)this->f0x20_64;
                    }
                    if (((v47 == NULL) | (*(uint64_u *)&local_f0[16] == (uint64_t)v47)) == 0) {
                        sub_144d9c130(((uint64_t)(v47)));
                    }
                    this->f0x20_64 = (uint64_t)v52;
                    this->f0x18_32 = v53;
                    v51 = this->f0x1c_32;
                }
                this->f0x1c_32 = (uint32_t)v51 + 1;
                v55 = ((char *)(v52)) + (v51 << 4);
                *(uint64_u *)v55 = v44;
                *(uint8_t *)(((char *)(v55)) + 8) = v21;
                v56 = *(uint32_u *)&local_f0[3];
                *(uint32_u *)(((char *)(v55)) + 9) = *(uint32_u *)local_f0;
                *(uint32_u *)(((char *)(v55)) + 12) = v56;
                v9 = (struct s_14556cb00_0 *)local_100;
            }
        continue_b59:
            v2 = (struct s_1400525e0_32 *)sub_144db7670(((struct s_144cd75c0_0 *)(local_c0)));
        } while (*(uint8_t *)&local_c0[33] != 1);
        v57 = *(uint32_u *)&local_f0[12];
        if ((v22 & 1) != 0) {
            v2 = (struct s_1400525e0_32 *)sub_145303990(((struct s_1406909c0_0 *)(*(uint64_u *)&local_f0[24])), (uint32_t)1 << (v57 & 0x1f));
        }
        break;
    case 4:
        if ((uint8_t)a3 != 3) {
            return (uint64_t)v2;
        }
        v58 = this->f0x1c_32;
        if (v58 == 0) {
            this->f0x1c_32 = 0;
            return (uint64_t)v2;
        }
        v59 = (void *)this->f0x20_64;
        v60 = ((char *)((void *)this)) + 168;
        v61 = (uint64_t)v58 << 4;
        v62 = 0;
        v63 = 0;
        do {
            v64 = ((char *)(v59)) + v62;
            v2 = (struct s_1400525e0_32 *)sub_141fc8a50(*(uint64_u *)v64, *(uint8_t *)(((char *)(v64)) + 8), ((struct s_1400716e0_0 *)(v60)));
            v65 = v63 | (uint8_t)(uint64_t)v2;
            v62 = v62 + 16;
            v63 = v65;
        } while (v61 != v62);
        if ((v65 & 1) != 0) {
            v2 = (struct s_1400525e0_32 *)sub_145303990(((struct s_1406909c0_0 *)(v60)), (__clobbered_rdx & 0xffffffffffffff00) | 8);
        }
        this->f0x1c_32 = 0;
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v2;
}
