#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141215d60_34 s_1400016d0_33
#define s_141215d60_35 s_1400016d0_33
#define s_1412160d0_0 s_1400016d0_33
#define s_1412161b0_1 s_1400016d0_33
#define s_141216410_1 s_1400016d0_33
#define s_141216470_0 s_1400016d0_33
#define s_141216470_1 s_1400016d0_33
#define s_141216620_1 s_1400016d0_33
#define s_1412160d0_33 s_14002cd70_0
#define s_141215d60_32 s_1403693c0_0
#define s_1412161b0_32 s_1403693c0_0
#define s_141215d60_36 s_140369600_34
#define s_1412161b0_34 s_140369600_34
#define s_141215f80_0 s_14114a330_1
#define s_141215d60_33 s_140001440_34
#define s_141215f30_1 s_1401329f0_0
#define s_141215f90_32 s_14003bf10_33
#define s_141215f90_33 s_140003340_34
#define s_141215fe0_32 s_1404f7fd0_16
#define s_141216060_32 s_140096f50_134
#define s_1412160d0_32 s_140001830_35
#define s_1412162c0_33 s_14001b020_1
#define s_1412162c0_34 s_140430820_32
#define s_141216620_32 s_14004cb50_0
#define s_140369840_0 s_1400016d0_33
#define s_14110b9b0_0 s_1400016d0_33
#define s_1456c6d50_0 s_1400016d0_33

#define FD_SLOTS_class_146528ef0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146528ef0_vtbl { FD_SLOTS_class_146528ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528ef0_vtbl) == 32, "");
#define FD_FIELDS_class_146528ef0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32;
struct class_146528ef0 { union { struct class_146528ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528ef0 
#ifdef __cplusplus
struct class_146528ef0 * ctor(); struct class_146528ef0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528ef0) == 20, "");
struct s_141216060_33 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216060_33) == 336, "");
struct s_1412165e0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412165e0_32) == 1096, "");
struct s_1412165e0_33 {
    uint8_t _pad_0x0[1512];
    uint64_t f0x5e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412165e0_33) == 1520, "");
#define s_141215f90_0 class_1462e68f0
#define s_141215fe0_0 class_1462e68f0
#define s_141216060_0 class_1462e68f0
#define s_1412161b0_33 class_1463e5de0
#define s_141216470_32 class_1463e5de0
#define s_141215d60_0 class_146400770
#define s_141215f30_0 class_146400770
#define s_1412161b0_0 class_146400770
#define s_1412162c0_32 class_146628a10

struct class_146528ef0;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_141215d60_0 class_146400770
struct class_146400770;
#define s_141215f30_0 class_146400770
struct class_146400770;
struct s_1401329f0_0;
struct s_14114a330_1;
#define s_141215f90_0 class_1462e68f0
struct class_1462e68f0;
#define s_141215fe0_0 class_1462e68f0
struct class_1462e68f0;
#define s_141216060_0 class_1462e68f0
struct class_1462e68f0;
struct s_1400016d0_33;
#define s_1412161b0_0 class_146400770
struct class_146400770;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_146528ef0[];

void sub_141215d60(struct s_141215d60_0 *a1);
int8_t sub_141215f30(struct s_141215f30_0 *a1, struct s_141215f30_1 *a2);
int8_t sub_141215f80(struct s_141215f80_0 *a1);
uint64_t sub_141215f90(struct s_141215f90_0 *a1);
uint64_t sub_141215fe0(struct s_141215fe0_0 *a1, uint32_t a2);
void *sub_141216060(struct s_141216060_0 *a1);
int32_t sub_1412160d0(struct s_1412160d0_0 *a1, uint8_t a2, uint8_t a3);
void sub_1412161b0(struct s_1412161b0_0 *a1, struct s_1412161b0_1 *a2, struct s_140369840_0 *a3);
uint64_t sub_1412162a0(void *a1);
uint64_t sub_1412162c0(void *a1, uint64_t a2, uint32_t a3, struct class_146528ef0 *a4);
__regs_t sub_141216410(struct s_14110b9b0_0 *a1, struct s_141216410_1 *a2);
void sub_141216470(struct s_141216470_0 *a1, struct s_141216470_1 *a2);
void sub_1412165e0(uint32_t a1);
void sub_141216620(struct s_1456c6d50_0 *a1, struct s_141216620_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
