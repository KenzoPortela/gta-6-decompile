#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140539470.h"
#include "unsorted/140004b40.h"
#include "unsorted/1406aeb00.h"
#include "unsorted/142210390.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/14580bb30.h"
#include "unsorted/1458f96e0.h"
#include "unsorted/145ea6780.h"

void sub_140539470(struct s_140539470_0 *a1)
{
    void *v1, *v3, *v5, *v7, *v9;
    uint32_t v2;
    uint8_t v4, v6, v8, v10;

    v1 = (void *)a1 + 1488;
    sub_140004b40(v1);
    v2 = a1->f0x5c8_32;
    if (v2 != 0) {
        if (v2 <= (uint32_t)sub_144e4ba80()) {
            a1->f0x5c8_32 = 0;
            sub_142211400(a1);
        }
        if (a1->f0x5c8_32 != 0) {
            sub_1406aeb00(a1);
            sub_144d9dab0(v1); return;
        }
    }
    v3 = (void *)a1 + 680;
    sub_142211510(v3);
    v4 = a1->f0xc4_8;
    if (v4 != 0 || (a1->f0xc5_8 & 1) != 0) {
        sub_14580bb30((void *)a1 + 688, (void *)a1 + 48);
        sub_145ea6780((void *)a1 + 712, (void *)a1 + 72);
        *(v256_u *)((void *)a1 + 800) = *(v256_u *)((void *)a1 + 160);
        a1->f0x33e_64 = a1->f0xbe_64;
        sub_142211510((void *)a1 + 40);
        if (v4 != 0) {
            sub_1458f96e0(a1, v3);
        }
    }
    v5 = (void *)a1 + 840;
    sub_142211510(v5);
    v6 = a1->f0x164_8;
    if (v6 != 0 || (a1->f0x165_8 & 1) != 0) {
        sub_14580bb30((void *)a1 + 848, (void *)a1 + 208);
        sub_145ea6780((void *)a1 + 872, (void *)a1 + 232);
        *(v256_u *)((void *)a1 + 960) = *(v256_u *)((void *)a1 + 320);
        a1->f0x3de_64 = a1->f0x15e_64;
        sub_142211510((void *)a1 + 200);
        if (v6 != 0) {
            sub_1458f96e0(a1, v5);
        }
    }
    v7 = (void *)a1 + 1000;
    sub_142211510(v7);
    v8 = a1->f0x204_8;
    if (v8 != 0 || (a1->f0x205_8 & 1) != 0) {
        sub_14580bb30((void *)a1 + 1008, (void *)a1 + 368);
        sub_145ea6780((void *)a1 + 1032, (void *)a1 + 392);
        *(v256_u *)((void *)a1 + 1120) = *(v256_u *)((void *)a1 + 480);
        a1->f0x47e_64 = a1->f0x1fe_64;
        sub_142211510((void *)a1 + 360);
        if (v8 != 0) {
            sub_1458f96e0(a1, v7);
        }
    }
    v9 = (void *)a1 + 1160;
    sub_142211510(v9);
    v10 = a1->f0x2a4_8;
    if (v10 == 0 && (a1->f0x2a5_8 & 1) == 0) {
        sub_1406aeb00(a1);
        sub_144d9dab0(v1); return;
    }
    sub_14580bb30((void *)a1 + 1168, (void *)a1 + 528);
    sub_145ea6780((void *)a1 + 1192, (void *)a1 + 552);
    *(v256_u *)((void *)a1 + 1280) = *(v256_u *)((void *)a1 + 640);
    a1->f0x51e_64 = a1->f0x29e_64;
    sub_142211510((void *)a1 + 520);
    if (v10 == 0) {
        sub_1406aeb00(a1);
        sub_144d9dab0(v1); return;
    }
    sub_1458f96e0(a1, v9);
    sub_1406aeb00(a1);
    sub_144d9dab0(v1); return;
}
