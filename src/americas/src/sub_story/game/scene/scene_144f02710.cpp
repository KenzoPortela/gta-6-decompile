#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f02710.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/animation/animation_1407ce6d0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/scene/scene_144f03160.h"

void sub_144f02710(void)
{
    struct s_144f02710_32 *v1;
    uint32_t v2, v6, v7, v9, v11, v15, v16, v18, v20, v24, v25, v27, v30, v34, v36, v37, v38, v42, v44,
        v45, v46, v50, v53, v54, v55, v60, v63, v65, v70, v73, v75, v80, v83;
    void *v3, *v12, *v21, *v31, *v39, *v47, *v57, *v61, *v62, *v64, *v67, *v71, *v72, *v74, *v77, *v81,
        *v82, *v84;
    uint64_t v4, v13, v22, v28, v32, v40, v48, v51, v56, v58, v66, v68, v76, v78;
    struct s_144f02710_33 *v5;
    struct s_144f02710_34 *v8;
    struct s_144f02710_35 *v10;
    struct s_144f02710_36 *v14;
    struct s_144f02710_37 *v17;
    struct s_144f02710_50 *v19;
    struct s_144f02710_38 *v23;
    struct s_144f02710_39 *v26;
    struct s_144f02710_40 *v29;
    struct s_144f02710_41 *v33;
    struct s_144f02710_42 *v35;
    struct s_144f02710_43 *v41;
    struct s_144f02710_44 *v43;
    struct s_144f02710_45 *v49;
    struct s_144f02710_46 *v52;
    struct s_144f02710_47 *v59;
    struct s_144f02710_48 *v69;
    struct s_144f02710_49 *v79;

    v1 = ((struct s_144f02710_32 *)(*(ptr_u *)&g_149975268));
    v2 = v1->f0x200c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x2010_64;
        v4 = 0;
        do {
            v5 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            v6 = v5->f0xe8_32;
            if ((v6 >> 9) & 1) goto continue_b5;
            v7 = (v6 >> 14) & 7;
            if (v7 > 1) {
                if (v7 != 4) goto continue_b5;
                v8 = (struct s_144f02710_34 *)((struct class_1462e6510 *)((struct class_1462e6510 *)v5))->class_14633e180__vf95_off1();
                if (v8 == NULL) goto continue_b5;
                v9 = 0x14000;
            } else {
                v8 = (struct s_144f02710_34 *)((struct class_1462e6510 *)((struct class_1462e6510 *)v5))->class_14633e180__vf95_off1();
                if (v8 == NULL) goto continue_b5;
                v9 = 0x8000;
            }
            if ((v8->f0xe9_8 & 2) != 0) {
                v10 = (struct s_144f02710_35 *)VCALL(v8, 95)(v8, 0);
                if (v10 == NULL || (v10->f0xe9_8 & 2) != 0) goto continue_b5;
            }
            v5->f0xe8_32 = (v5->f0xe8_32 & 0xfffe3fff) | v9;
        continue_b5:
            v4 = v4 + 1;
        } while (v2 != v4);
    }
    v11 = v1->f0x201c_32;
    if (v11 != 0) {
        v12 = (void *)v1->f0x2020_64;
        v13 = 0;
        do {
            v14 = ((struct class_1462f7170 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3))));
            v15 = v14->f0xe8_32;
            if ((v15 >> 9) & 1) goto continue_b18;
            v16 = (v15 >> 14) & 7;
            if (v16 > 1) {
                if (v16 != 4) goto continue_b18;
                v17 = (struct s_144f02710_37 *)((struct class_1462f7170 *)((struct class_1462f7170 *)v14))->vf95();
                if (v17 == NULL) goto continue_b18;
                v18 = 0x14000;
            } else {
                v17 = (struct s_144f02710_37 *)((struct class_1462f7170 *)((struct class_1462f7170 *)v14))->vf95();
                if (v17 == NULL) goto continue_b18;
                v18 = 0x8000;
            }
            if ((v17->f0xe9_8 & 2) != 0) {
                v19 = (struct s_144f02710_50 *)VCALL(v17, 95)(v17, 0);
                if (v19 == NULL) goto continue_b18;
                if ((v19->f0xe9_8 & 2) != 0) goto continue_b18;
            }
            v14->f0xe8_32 = (v14->f0xe8_32 & 0xfffe3fff) | v18;
        continue_b18:
            v13 = v13 + 1;
        } while (v11 != v13);
    }
    v20 = v1->f0x202c_32;
    if (v20 != 0) {
        v21 = (void *)v1->f0x2030_64;
        v22 = 0;
        do {
            v23 = ((struct class_1461f7650 *)(*(ptr_u *)(((char *)(v21)) + (v22 << 3))));
            v24 = v23->f0xe8_32;
            if ((v24 >> 9) & 1) goto continue_b33;
            v25 = (v24 >> 14) & 7;
            if (v25 > 1) {
                if (v25 != 4) goto continue_b33;
                v26 = (struct s_144f02710_39 *)VCALL(v23, 95)(v23, 0);
                if (v26 == NULL) goto continue_b33;
                v27 = 0x14000;
            } else {
                v28 = *(uint64_u *)(v23->f0x0_64 + 760);
                if (v28 != (uint64_t)class_1461f7650__vf95) {
                    v26 = (struct s_144f02710_39 *)((fn_t)v28)(v23, 0);
                } else {
                    v26 = (struct s_144f02710_39 *)class_1461f7650__vf95((struct class_1461f7650 *)v23);
                }
                if (v26 == NULL) goto continue_b33;
                v27 = 0x8000;
            }
            if ((v26->f0xe9_8 & 2) != 0) {
                v29 = (struct s_144f02710_40 *)VCALL(v26, 95)(v26, 0);
                if (v29 == NULL || (v29->f0xe9_8 & 2) != 0) goto continue_b33;
            }
            v23->f0xe8_32 = (v23->f0xe8_32 & 0xfffe3fff) | v27;
        continue_b33:
            v22 = v22 + 1;
        } while (v20 != v22);
    }
    v30 = v1->f0x200c_32;
    if (v30 != 0) {
        v31 = (void *)v1->f0x2010_64;
        v32 = 0;
        do {
            v33 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(v31)) + (v32 << 3))));
            v34 = v33->f0xe8_32;
            if ((((v34 & 0x1c000) == 0) | (uint8_t)((v34 >> 9) & 1)) != 0) goto continue_b46;
            v35 = (struct s_144f02710_42 *)((struct class_1462e6510 *)((struct class_1462e6510 *)v33))->class_14633e180__vf95_off1();
            while (v35 != NULL) {
                v36 = v35->f0xe8_32;
                v37 = (v33->f0xe8_32 >> 14) & 7;
                if (v37 <= ((v36 >> 14) & 7)) break;
                v35->f0xe8_32 = (v36 & 0xfffe3fff) | (v37 << 14);
                v35 = (struct s_144f02710_42 *)VCALL(v35, 95)(v35, 0);
            }
        continue_b46:
            v32 = v32 + 1;
        } while (v32 != v30);
    }
    v38 = v1->f0x201c_32;
    if (v38 != 0) {
        v39 = (void *)v1->f0x2020_64;
        v40 = 0;
        do {
            v41 = ((struct class_1462f7170 *)(*(ptr_u *)(((char *)(v39)) + (v40 << 3))));
            v42 = v41->f0xe8_32;
            if ((((v42 & 0x1c000) == 0) | (uint8_t)((v42 >> 9) & 1)) != 0) goto continue_b55;
            v43 = (struct s_144f02710_44 *)((struct class_1462f7170 *)((struct class_1462f7170 *)v41))->vf95();
            while (v43 != NULL) {
                v44 = v43->f0xe8_32;
                v45 = (v41->f0xe8_32 >> 14) & 7;
                if (v45 <= ((v44 >> 14) & 7)) break;
                v43->f0xe8_32 = (v44 & 0xfffe3fff) | (v45 << 14);
                v43 = (struct s_144f02710_44 *)VCALL(v43, 95)(v43, 0);
            }
        continue_b55:
            v40 = v40 + 1;
        } while (v40 != v38);
    }
    v46 = v1->f0x202c_32;
    if (v46 != 0) {
        v47 = (void *)v1->f0x2030_64;
        v48 = 0;
        do {
            v49 = ((struct class_1461f7650 *)(*(ptr_u *)(((char *)(v47)) + (v48 << 3))));
            v50 = v49->f0xe8_32;
            if ((((v50 & 0x1c000) == 0) | (uint8_t)((v50 >> 9) & 1)) != 0) goto continue_b64;
            v51 = *(uint64_u *)(v49->f0x0_64 + 760);
            if (v51 != (uint64_t)class_1461f7650__vf95) {
                v52 = (struct s_144f02710_46 *)((fn_t)v51)(v49, 0);
            } else {
                v52 = (struct s_144f02710_46 *)class_1461f7650__vf95((struct class_1461f7650 *)v49);
            }
            while (v52 != NULL) {
                v53 = v52->f0xe8_32;
                v54 = (v49->f0xe8_32 >> 14) & 7;
                if (v54 <= ((v53 >> 14) & 7)) break;
                v52->f0xe8_32 = (v53 & 0xfffe3fff) | (v54 << 14);
                v52 = (struct s_144f02710_46 *)VCALL(v52, 95)(v52, 0);
            }
        continue_b64:
            v48 = v48 + 1;
        } while (v48 != v46);
    }
    v55 = v1->f0x200c_32;
    if (v55 != 0) {
        v56 = *(uint64_u *)&g_149975268 + 8248;
        v57 = (void *)v1->f0x2010_64;
        v58 = 0;
        do {
            v59 = ((struct s_14026c2d0_33 *)(*(ptr_u *)(((char *)(v57)) + (v58 << 3))));
            v60 = v59->f0xe8_32;
            if (!((v60 >> 9) & 1)) {
                v61 = (void *)(v56 + ((v60 >> 10) & 0x70));
                v62 = ((char *)(v61)) + 4;
                v63 = *(uint32_u *)v62;
                v64 = *(ptr_u *)(((char *)(v61)) + 8);
                *(uint32_u *)v62 = v63 + 1;
                *(ptr_u *)(((char *)(v64)) + ((uint64_t)v63 << 3)) = v59;
            }
            v58 = v58 + 1;
        } while (v55 != v58);
    }
    v65 = v1->f0x201c_32;
    if (v65 != 0) {
        v66 = *(uint64_u *)&g_149975268 + 8344;
        v67 = (void *)v1->f0x2020_64;
        v68 = 0;
        do {
            v69 = ((struct s_14026c2d0_33 *)(*(ptr_u *)(((char *)(v67)) + (v68 << 3))));
            v70 = v69->f0xe8_32;
            if (!((v70 >> 9) & 1)) {
                v71 = (void *)(v66 + ((v70 >> 10) & 0x70));
                v72 = ((char *)(v71)) + 4;
                v73 = *(uint32_u *)v72;
                v74 = *(ptr_u *)(((char *)(v71)) + 8);
                *(uint32_u *)v72 = v73 + 1;
                *(ptr_u *)(((char *)(v74)) + ((uint64_t)v73 << 3)) = v69;
            }
            v68 = v68 + 1;
        } while (v65 != v68);
    }
    v75 = v1->f0x202c_32;
    if (v75 == 0) {
        return;
    }
    v76 = *(uint64_u *)&g_149975268 + 8440;
    v77 = (void *)v1->f0x2030_64;
    v78 = 0;
    do {
        v79 = ((struct s_14026c2d0_33 *)(*(ptr_u *)(((char *)(v77)) + (v78 << 3))));
        v80 = v79->f0xe8_32;
        if (!((v80 >> 9) & 1)) {
            v81 = (void *)(v76 + ((v80 >> 10) & 0x70));
            v82 = ((char *)(v81)) + 4;
            v83 = *(uint32_u *)v82;
            v84 = *(ptr_u *)(((char *)(v81)) + 8);
            *(uint32_u *)v82 = v83 + 1;
            *(ptr_u *)(((char *)(v84)) + ((uint64_t)v83 << 3)) = v79;
        }
        v78 = v78 + 1;
    } while (v75 != v78);
    return;
}

uint64_t class_1461f7650__vf95(struct class_1461f7650 *self)
{
    return sub_144eb3750(self->f0x9c_32);
}
