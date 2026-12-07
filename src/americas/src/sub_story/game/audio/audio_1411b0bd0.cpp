#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b0bd0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_140126e10.h"
#include "americas/src/sub_story/game/audio/audio_140126f60.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_14086eb70.h"
#include "americas/src/sub_story/game/audio/audio_140bb1340.h"
#include "americas/src/sub_story/game/peds/peds_140bb1390.h"
#include "americas/src/sub_story/game/audio/audio_140d6ae60.h"
#include "americas/src/sub_story/game/audio/audio_140e0f680.h"
#include "americas/src/sub_story/game/audio/audio_14245b170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

int8_t class_1461da120::vf22(struct s_1411b0bd0_1 *a2)
{
    struct class_1461da120 *self = this;
    uint64_t v1, v5, v9, v11, v16, v22, v24, v26, v34, v36, v41, v43, v45, v47, v48, v50, v54, v56, v59,
        v60, v63, v65, v66, v68, v72, v74, v75, v77;
    struct s_1411b0bd0_32 *v2;
    void *v3, *v4, *v18, *v32, *v37, *v51, *v69, *v78;
    double v6, v7, v8;
    struct s_144e7e0f0_0 *v10;
    struct s_1411b0bd0_35 *v12;
    uint32_t v13, v14, v15, v17, v19, v20, v21, v23, v28, v29, v30, v31, v33, v35, v38, v39, v40, v42,
        v49, v52, v53, v55, v67, v70, v71, v76;
    struct s_144e7e0f0_0 *v25;
    struct s_1411b0bd0_36 *v27;
    struct s_144e7e0f0_0 *v44;
    struct s_1411b0bd0_37 *v46;
    struct s_140bb1390_0 *v57;
    struct s_140bb1390_1 *v58;
    struct s_140126e10_0 *v61;
    struct s_144e7e0f0_0 *v62;
    struct s_1411b0bd0_38 *v64;
    struct s_144e7e0f0_0 *v73;
    int32_t v79;
    uint8_t local_68[24];
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a2->f0x18_64;
    if (v1 == 0) {
        return v1 != 0;
    }
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)self)) + 912)), 0.006666667f, 0);
    *(uint128_t *)&self->f0x2f0_64 = *(uint128_u *)(((char *)((void *)a2)) + 16);
    self->f0x300_64 = a2->f0x20_64;
    self->f0x358_32 = (uint32_t)sub_140126e10(((struct s_1400552e0_1 *)(*(uint64_u *)self->f0x78_64)));
    v2 = (struct s_1411b0bd0_32 *)a2->f0x30_64;
    *(uint128_t *)(((char *)((void *)self)) + 800) = *(uint128_u *)(((char *)((void *)a2)) + 40);
    if (v2 != NULL) {
        v3 = ((char *)((void *)self)) + 592;
        sub_144dd3330(((void *)(v2->f0xc_32)), &local_44);
        sub_144f86e10(((struct s_140004c80_0 *)(v3)), local_44);
        v4 = ((char *)((void *)self)) + 648;
        sub_144dd3330(((void *)(*(uint32_u *)(self->f0x328_64 + 20))), &local_48);
        sub_144f86e10(((struct s_140004c80_0 *)(v4)), local_48);
    }
    self->f0x3a3_32 = a2->f0x44_32;
    self->f0x3a7_8 = a2->f0x48_8;
    self->f0x3a8_8 = a2->f0x49_8;
    self->f0x3aa_8 = a2->f0x4a_8;
    self->f0x3ab_8 = (uint8_t)sub_14245b170(((struct s_1401cba40_2 *)(self->f0x2f0_64)));
    sub_144dd3330(((void *)(*(uint32_u *)(self->f0x2f8_64 + 12))), &local_4c);
    v5 = ((uint64_t)(sub_140e10050(local_4c)));
    if (v5 != 0) {
        v6 = (double)(int64_t)(uint64_t)*(uint32_u *)v5 * 0.001;
        self->f0x350_f64 = v6;
        v7 = a2->f0x38_f64;
        if (!(v7 > 0.0)) {
            v8 = v6 * (double)a2->f0x40_f32;
            self->f0x88_64 = as_u64(v8);
        } else if (v6 > v7) {
            v9 = as_u64(v7);
            self->f0x88_64 = v9;
        }
    }
    sub_1400b8000(local_68, ((void *)("RTT_%08X")), (uint32_t)sub_144e66270(*(uint32_u *)(self->f0x2f8_64 + 12)));
    v10 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
    v11 = sub_144fc21d0(local_68, 0);
    v12 = (struct s_1411b0bd0_35 *)sub_144e7e0f0(v10, (uint32_t)v11, 19);
    if (v12 != NULL) {
        self->f0x3a1_8 = 1;
        v13 = v12->f0x8_32;
        if (v13 != 0) {
            v14 = self->f0xbc_32;
            v15 = self->f0xb8_32;
            v16 = 0;
            v17 = v13;
            do {
                if (v14 != v15) {
                    v18 = (void *)self->f0xc0_64;
                    v19 = v15;
                } else {
                    v20 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                    v18 = (void *)sub_144d9c140(4, (uint64_t)v20 << 3);
                    v21 = self->f0xbc_32;
                    if (v21 != 0) {
                        memcpy(v18, ((void *)(self->f0xc0_64)), (uint64_t)v21 << 3);
                    }
                    v22 = self->f0xc0_64;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                    self->f0xc0_64 = (uint64_t)v18;
                    self->f0xb8_32 = v20;
                    v14 = self->f0xbc_32;
                    v17 = v12->f0x8_32;
                    v19 = v20;
                }
                v23 = v14 + 1;
                self->f0xbc_32 = v23;
                v24 = v16 + 1;
                *(uint64_u *)(((char *)(v18)) + ((uint64_t)v14 << 3)) = *(uint64_u *)(((char *)((void *)v12)) + (v16 << 3) + 12);
                v14 = v23;
                v15 = v19;
                v16 = v24;
            } while (v16 < v17);
        }
    }
    sub_1400b8000(local_68, ((void *)("RTB_%08X")), (uint32_t)sub_144e66270(*(uint32_u *)(self->f0x2f8_64 + 12)));
    v25 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
    v26 = sub_144fc21d0(local_68, 0);
    v27 = (struct s_1411b0bd0_36 *)sub_144e7e0f0(v25, (uint32_t)v26, 19);
    if (v27 != NULL) {
        self->f0x3a2_8 = 1;
        v28 = v27->f0x8_32;
        v29 = self->f0xc8_32;
        if (v29 >= v28) {
            v30 = v28;
            v31 = v29;
        } else {
            v32 = (void *)sub_144d9c140(4, (uint64_t)v28 << 3);
            v33 = self->f0xcc_32;
            if (v33 != 0) {
                memcpy(v32, ((void *)(self->f0xd0_64)), (uint64_t)v33 << 3);
            }
            v34 = self->f0xd0_64;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            self->f0xd0_64 = (uint64_t)v32;
            self->f0xc8_32 = v28;
            v30 = v27->f0x8_32;
            v31 = v28;
        }
        if (v30 != 0) {
            v35 = self->f0xcc_32;
            v36 = 0;
            do {
                if (v35 != v31) {
                    v37 = (void *)self->f0xd0_64;
                    v38 = v31;
                } else {
                    v39 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                    v37 = (void *)sub_144d9c140(4, (uint64_t)v39 << 3);
                    v40 = self->f0xcc_32;
                    if (v40 != 0) {
                        memcpy(v37, ((void *)(self->f0xd0_64)), (uint64_t)v40 << 3);
                    }
                    v41 = self->f0xd0_64;
                    if (v41 != 0) {
                        sub_144d9c130(v41);
                    }
                    self->f0xd0_64 = (uint64_t)v37;
                    self->f0xc8_32 = v39;
                    v35 = self->f0xcc_32;
                    v30 = v27->f0x8_32;
                    v38 = v39;
                }
                v42 = v35 + 1;
                self->f0xcc_32 = v42;
                v43 = v36 + 1;
                *(uint64_u *)(((char *)(v37)) + ((uint64_t)v35 << 3)) = *(uint64_u *)(((char *)((void *)v27)) + (v36 << 3) + 12);
                v35 = v42;
                v31 = v38;
                v36 = v43;
            } while (v36 < v30);
        }
    }
    sub_1400b8000(local_68, ((void *)("RTMCI_%08X")), (uint32_t)sub_144e66270(*(uint32_u *)(self->f0x2f8_64 + 12)));
    v44 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
    v45 = sub_144fc21d0(local_68, 0);
    v46 = (struct s_1411b0bd0_37 *)sub_144e7e0f0(v44, (uint32_t)v45, 19);
    if (v46 != NULL) {
        if (v46->f0x8_32 != 0) {
            v47 = 0;
            do {
                v48 = *(uint64_u *)(((char *)((void *)v46)) + (v47 << 3) + 12);
                v49 = self->f0xdc_32;
                if (v49 != self->f0xd8_32) {
                    v50 = v49;
                    v51 = (void *)self->f0xe0_64;
                } else {
                    v52 = (v49 < 2 ? 1 : v49 >> 1) + v49;
                    v51 = (void *)sub_144d9c140(4, (uint64_t)v52 << 3);
                    v53 = self->f0xdc_32;
                    if (v53 != 0) {
                        memcpy(v51, ((void *)(self->f0xe0_64)), (uint64_t)v53 << 3);
                    }
                    v54 = self->f0xe0_64;
                    if (v54 != 0) {
                        sub_144d9c130(v54);
                    }
                    self->f0xe0_64 = (uint64_t)v51;
                    self->f0xd8_32 = v52;
                    v50 = self->f0xdc_32;
                }
                v47 = v47 + 1;
                self->f0xdc_32 = v50 + 1;
                *(uint64_u *)(((char *)(v51)) + ((uint64_t)(uint32_t)v50 << 3)) = v48;
            } while (v47 < v46->f0x8_32);
        }
    }
    sub_144dd3330(((void *)(*(uint32_u *)(self->f0x2f8_64 + 16))), &local_50);
    v55 = local_50;
    v56 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v55, 12)));
    v57 = ((struct s_14086eb70_0 *)(*(ptr_u *)&g_14ab5cdf8));
    v58 = (struct s_140bb1390_1 *)self->f0x2f0_64;
    v59 = self->f0x300_64;
    if (v59 == 0) {
        v59 = self->f0x2f8_64;
    }
    self->f0x308_64 = sub_140bb1340(v57, v58, v56, v59);
    v60 = self->f0x300_64;
    v61 = ((struct s_1400552e0_1 *)(*(ptr_u *)self->f0x78_64));
    if (v60 == 0) {
        v60 = self->f0x2f8_64;
    }
    self->f0x310_64 = sub_140d6ae60(v61, ((struct s_1401cba40_2 *)(self->f0x2f0_64)), v56, v60);
    sub_1400b8000(local_68, ((void *)("RTA_%08X")), (uint32_t)sub_144e66270(*(uint32_u *)(self->f0x2f8_64 + 12)));
    v62 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
    v63 = sub_144fc21d0(local_68, 0);
    v64 = (struct s_1411b0bd0_38 *)sub_144e7e0f0(v62, (uint32_t)v63, 19);
    if (v64 != NULL) {
        if (v64->f0x8_32 != 0) {
            v65 = 0;
            do {
                v66 = *(uint64_u *)(((char *)((void *)v64)) + (v65 << 3) + 12);
                v67 = self->f0xec_32;
                if (v67 != self->f0xe8_32) {
                    v68 = v67;
                    v69 = (void *)self->f0xf0_64;
                } else {
                    v70 = (v67 < 2 ? 1 : v67 >> 1) + v67;
                    v69 = (void *)sub_144d9c140(4, (uint64_t)v70 << 3);
                    v71 = self->f0xec_32;
                    if (v71 != 0) {
                        memcpy(v69, ((void *)(self->f0xf0_64)), (uint64_t)v71 << 3);
                    }
                    v72 = self->f0xf0_64;
                    if (v72 != 0) {
                        sub_144d9c130(v72);
                    }
                    self->f0xf0_64 = (uint64_t)v69;
                    self->f0xe8_32 = v70;
                    v68 = self->f0xec_32;
                }
                v65 = v65 + 1;
                self->f0xec_32 = v68 + 1;
                *(uint64_u *)(((char *)(v69)) + ((uint64_t)(uint32_t)v68 << 3)) = v66;
            } while (v65 < v64->f0x8_32);
        }
    }
    sub_1400b8000(local_68, ((void *)("RTDJ_%08X")), (uint32_t)sub_144e66270(*(uint32_u *)(self->f0x2f8_64 + 12)));
    v73 = (struct s_144e7e0f0_0 *)sub_144ddb100(2);
    v74 = sub_144fc21d0(local_68, 0);
    v75 = ((uint64_t)(sub_144e7e0f0(v73, (uint32_t)v74, 19)));
    if (v75 == 0) {
        return v1 != 0;
    }
    v76 = *(uint32_u *)(v75 + 8);
    if (v76 != 0) {
        v77 = 0;
        do {
            v78 = (void *)(v75 + (v77 << 3));
            v79 = *(uint32_u *)(((char *)(v78)) + 16);
            if (v79 > 1910037676) {
                if (v79 == 1910037677) {
                    self->f0x380_32 = *(uint32_u *)(((char *)(v78)) + 12);
                } else if (v79 == 2110693280) {
                    self->f0x37c_32 = *(uint32_u *)(((char *)(v78)) + 12);
                }
            } else if (v79 == 751231070) {
                self->f0x378_32 = *(uint32_u *)(((char *)(v78)) + 12);
            } else if (v79 == 1150715834) {
                self->f0x374_32 = *(uint32_u *)(((char *)(v78)) + 12);
            }
            v77 = v77 + 1;
        } while (v76 != v77);
    }
    if (self->f0x378_32 != -1) {
        if (self->f0x374_32 == -1) {
            self->f0x374_32 = 0;
        }
    }
    if (self->f0x37c_32 != -1) {
        if (self->f0x380_32 == -1) {
            self->f0x380_32 = f64_to_i64_trunc(self->f0x350_f64 * 1000.0);
        }
    }
    return v1 != 0;
}
