#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e32920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/system/system_1403243e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/script/script_14196a530.h"
#include "americas/src/sub_story/game/script/script_143b97be0.h"
#include "americas/src/sub_story/game/task/ai_143bb68b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/task/ai_145da9ae0.h"

void class_146530c88::sub_141e32920()
{
    void *v1, *v12, *v15, *v18, *v21, *v34, *v43, *v48, *v52, *v61, *v66;
    uint16_t v2, v16, v30, v33, v37, v40, v51, v55, v58;
    uint64_t v3, v4, v9, v13, v17, v19, v26, v28, v29, v31, v39, v41, v45, v47, v57, v59, v63, v65;
    struct s_143b985b0_0 *v5;
    struct s_141e32920_32 *v6;
    uint32_t v7, v8, v10, v20, v23, v24, v25, v27, v38, v49, v56, v67;
    struct s_141e32920_33 *v11;
    struct s_14582c260_0 *v14;
    struct s_141e32920_34 *v22;
    struct s_141e32920_35 *v32;
    struct s_141e32920_37 *v35, *v36;
    struct s_141e32920_38 *v42;
    struct s_141e32920_39 *v44;
    struct s_141e32920_41 *v46;
    struct s_141e32920_42 *v50;
    struct s_141e32920_43 *v53, *v54;
    struct s_141e32920_44 *v60;
    struct s_141e32920_45 *v62;
    struct s_141e32920_47 *v64;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[20];
    uint8_t local_1d8[127];
    uint8_t local_158[128];
    uint8_t local_d8[64];

    v1 = (void *)this->f0x10_64;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_143b985b0_0 *)(*(ptr_u *)(((char *)(v1)) + v4)));
            if (v5 != NULL) {
                sub_143b985b0(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 144);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x10_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v6 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    v7 = this->f0x8_32;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_d8)), 0, 0);
    *(uint64_u *)&local_d8[29] = 0;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint32_u *)&local_d8[37] = 1;
    *(uint8_t *)&local_d8[41] = 1;
    *(uint64_u *)&local_d8[44] = 0;
    *(uint64_u *)&local_d8[56] = 0;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_d8[20] = 0xffffffff;
    *(uint32_u *)&local_d8[16] = v7;
    v8 = v6->f0x4_32 + 1;
    v9 = 0xffffffffffffff40;
    for (;;) {
        v10 = v8 - 1;
        if (v8 == 1) {
            v11 = ((struct s_14041bc50_35 *)(((char *)((void *)v6)) + 96));
            break;
        }
        v12 = (void *)v6->f0x8_64;
        v13 = v9 + 192;
        if (*(uint32_u *)(((char *)(v12)) + v9 + 336) == v7) {
            v11 = ((struct s_14041bc50_35 *)(((char *)(v12)) + v13));
            break;
        }
        v8 = v10;
        v9 = v13;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    v14 = ((struct s_14056f380_0 *)(((char *)((void *)this)) + 16));
    v15 = ((char *)((void *)v11)) + 148;
    while (v11->f0x94_32 != -1) {
        v16 = this->f0x18_16;
        if (v16 == this->f0x1a_16) {
            sub_14582c260(v14, (uint64_t)v16 + 16, v16);
            v17 = this->f0x18_16;
        } else {
            v17 = v16;
        }
        v18 = (void *)this->f0x10_64;
        v19 = (uint16_t)v17;
        this->f0x18_16 = v17 + 1;
        v20 = this->f0xc_32;
        if (v20 == 0) {
            v21 = (void *)sub_144f97130(144);
            *(v256_u *)(((char *)(v21)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)v21 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v21)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v21)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v21)) + 112) = v256(0, 0, 0, 0);
            *(ptr_u *)(((char *)(v18)) + (v19 << 3)) = v21;
            sub_143bb68b0(((struct s_1400f2190_33 *)(*(uint64_u *)&g_14abcd240)), v11, v21);
        } else if (v20 == 1) {
            local_218 = (uint64_t)v14;
            sub_145da9ae0(((struct s_140107cf0_0 *)(local_1f0)));
            *(uint8_t *)&local_1f0[8] = *(uint8_t *)&local_1f0[8] & 0xfa;
            *(uint128_t *)local_1d8 = 0;
            *(uint32_u *)&local_1d8[123] = 0;
            *(uint32_u *)&local_1d8[120] = 0;
            *(uint64_u *)&local_1f0[12] = 0x100000001;
            sub_144e4cc20(local_158, ((void *)("%s.%s")), v11, "zmt");
            sub_141621ae0(((struct s_140107cf0_0 *)(local_1f0)), &local_1f8, local_158, ((struct s_141621ae0_3 *)(local_1d8)));
            if (*(uint8_t *)&local_1d8[120] != 0) {
                *(uint64_u *)(((char *)(v18)) + (v19 << 3)) = *(uint64_u *)local_1d8;
                sub_1403243e0(((struct s_140115ab0_43 *)(local_1f8)), local_1d8);
            }
            v14 = (struct s_14582c260_0 *)local_218;
        }
        v22 = ((struct s_140072420_39 *)(*(ptr_u *)&g_14abcd238));
        v23 = *(uint32_u *)v15;
        v24 = v22->f0x4_32;
        v25 = v23;
        v26 = (uint64_t)(v23 + 1) * 192 - 192;
        for (;;) {
            v27 = v25 + 1;
            if (v27 >= v24) {
                v11 = ((struct s_14041bc50_35 *)(((char *)((void *)v22)) + 96));
                break;
            }
            v28 = v22->f0x8_64;
            v29 = v26 + 192;
            if (*(uint32_u *)(v28 + v26 + 336) == v11->f0x90_32) {
                v11 = (struct s_141e32920_33 *)(v28 + v29);
                break;
            }
            v25 = v27;
            v26 = v29;
        }
        v15 = ((char *)((void *)v11)) + 148;
    }
    v30 = this->f0x18_16;
    if (v30 == 0) {
        return;
    }
    v31 = this->f0x10_64;
    local_208 = v31 + ((uint64_t)v30 << 3);
    do {
        v32 = ((struct s_140002320_34 *)(*(ptr_u *)v31));
        local_200 = v31;
        local_210 = (uint64_t)v32;
        v33 = v32->f0x58_16;
        if (v33 != 0) {
            v34 = *(ptr_u *)(local_210 + 80);
            local_218 = (uint64_t)v34 + ((uint64_t)v33 << 3);
            do {
                v35 = ((struct s_141e32920_37 *)(*(ptr_u *)v34));
                if (v35 == NULL) goto continue_b53;
                v36 = v35;
                do {
                    v37 = v36->f0x18_16;
                    if (v37 == 0) goto continue_b52;
                    v38 = v35->f0x28_16;
                    v39 = 0;
                    v40 = v37;
                    do {
                        v41 = (uint16_t)v38;
                        v42 = ((struct s_141e32920_38 *)(*(ptr_u *)(v36->f0x10_64 + (v39 << 3))));
                        if ((uint16_t)v38 == 0) {
                            v43 = (void *)v35->f0x20_64;
                        } else {
                            v44 = (struct s_141e32920_39 *)v42->f0x8_64;
                            v43 = (void *)v35->f0x20_64;
                            if (v44 != NULL) {
                                v45 = 0;
                                for (;;) {
                                    v46 = ((struct s_140003730_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v43)) + (v45 << 3)) + 8)));
                                    if (v46 != NULL && v44->f0x18_32 == v46->f0x18_32) goto continue_b51;
                                    v45 = v45 + 1;
                                    if (v41 == v45) break;
                                }
                            }
                        }
                        if ((uint16_t)v38 == v35->f0x2a_16) {
                            v47 = v41 << 3;
                            v48 = (void *)sub_144d9c140(8, v47 + 128);
                            memcpy(v48, v43, v47);
                            if (v43 != NULL) {
                                sub_144d9c130(((uint64_t)(v43)));
                            }
                            v35->f0x2a_16 = (uint16_t)v38 + 16;
                            v35->f0x20_64 = (uint64_t)v48;
                            v38 = v35->f0x28_16;
                            v43 = v48;
                        }
                        v49 = v38 + 1;
                        v35->f0x28_16 = v49;
                        *(ptr_u *)(((char *)(v43)) + ((uint64_t)(uint16_t)v38 << 3)) = v42;
                        v40 = v36->f0x18_16;
                        v38 = v49;
                    continue_b51:
                        v39 = v39 + 1;
                    } while (v39 < v40);
                continue_b52:
                    v36 = (struct s_141e32920_37 *)v36->f0x8_64;
                } while (v36 != NULL);
            continue_b53:
                v34 = ((char *)(v34)) + 8;
            } while ((uint64_t)v34 != local_218);
        }
        v50 = (struct s_141e32920_42 *)local_210;
        v51 = v50->f0x78_16;
        if (v51 == 0) goto continue_b76;
        v52 = (void *)v50->f0x70_64;
        local_218 = (uint64_t)v52 + ((uint64_t)v51 << 3);
        do {
            v53 = ((struct s_141e32920_43 *)(*(ptr_u *)v52));
            if (v53 == NULL) goto continue_b75;
            v54 = v53;
            do {
                v55 = v54->f0x18_16;
                if (v55 == 0) goto continue_b74;
                v56 = v53->f0x28_16;
                v57 = 0;
                v58 = v55;
                do {
                    v59 = (uint16_t)v56;
                    v60 = ((struct s_141e32920_44 *)(*(ptr_u *)(v54->f0x10_64 + (v57 << 3))));
                    if ((uint16_t)v56 == 0) {
                        v61 = (void *)v53->f0x20_64;
                    } else {
                        v62 = (struct s_141e32920_45 *)v60->f0x8_64;
                        v61 = (void *)v53->f0x20_64;
                        if (v62 != NULL) {
                            v63 = 0;
                            for (;;) {
                                v64 = ((struct s_140006c10_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v61)) + (v63 << 3)) + 8)));
                                if (v64 != NULL && v62->f0xc_32 == v64->f0xc_32) goto continue_b73;
                                v63 = v63 + 1;
                                if (v59 == v63) break;
                            }
                        }
                    }
                    if ((uint16_t)v56 == v53->f0x2a_16) {
                        v65 = v59 << 3;
                        v66 = (void *)sub_144d9c140(8, v65 + 128);
                        memcpy(v66, v61, v65);
                        if (v61 != NULL) {
                            sub_144d9c130(((uint64_t)(v61)));
                        }
                        v53->f0x2a_16 = (uint16_t)v56 + 16;
                        v53->f0x20_64 = (uint64_t)v66;
                        v56 = v53->f0x28_16;
                        v61 = v66;
                    }
                    v67 = v56 + 1;
                    v53->f0x28_16 = v67;
                    *(ptr_u *)(((char *)(v61)) + ((uint64_t)(uint16_t)v56 << 3)) = v60;
                    v58 = v54->f0x18_16;
                    v56 = v67;
                continue_b73:
                    v57 = v57 + 1;
                } while (v57 < v58);
            continue_b74:
                v54 = (struct s_141e32920_43 *)v54->f0x8_64;
            } while (v54 != NULL);
        continue_b75:
            v52 = ((char *)(v52)) + 8;
        } while ((uint64_t)v52 != local_218);
    continue_b76:
        v31 = local_200 + 8;
    } while (v31 != local_208);
    return;
}
