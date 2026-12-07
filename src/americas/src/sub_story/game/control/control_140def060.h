#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140def060_32 s_1400016d0_33
#define s_140def1a0_0 s_1400016d0_33
#define s_140def300_33 s_1400016d0_33
#define s_140def480_32 s_1400016d0_33
#define s_140df0070_32 s_1400016d0_33
#define s_140df0140_32 s_1400016d0_33
#define s_140def700_33 s_1406c8b20_37
#define s_140def1a0_32 s_1400019e0_34
#define s_140def250_32 s_140121f20_32
#define s_140def290_32 s_140080cb0_32
#define s_140def300_32 s_140006c10_32
#define s_140def440_32 s_140944800_86
#define s_140def700_32 s_140040480_0
#define s_140def700_34 s_140026830_32
#define s_140def700_35 s_14000cce0_38
#define s_140def700_36 s_1400535c0_34
#define s_140def700_38 s_140004ce0_1
#define s_140def700_39 s_1400682f0_33
#define s_140def700_41 s_14000bb80_34
#define s_140defce0_16 s_14000b830_32
#define s_140defd10_32 s_140001550_32
#define s_140defd10_33 s_140003a10_33
#define s_140defd10_34 s_140003fc0_33
#define s_140defd10_35 s_140003a10_33
#define s_140defd10_36 s_140003a10_33
#define s_140defd10_37 s_140003a10_33
#define s_140defd10_38 s_14007d080_36
#define s_140df0030_32 s_140001830_35
#define s_140df0210_32 s_140003340_34

struct s_140def440_0 {
    uint8_t _pad_0x0[1680];
    uint64_t f0x690_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def440_0) == 1688, "");
struct s_140def6c0_0 {
    uint8_t _pad_0x0[1680];
    uint64_t f0x690_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def6c0_0) == 1688, "");
struct s_140def700_40 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140def700_40) == 80, "");
#define s_140def480_33 class_1463e5de0
#define s_140df0070_33 class_1463e5de0
#define s_140df0140_33 class_1463e5de0
#define s_140def190_0 class_1465fb190
#define s_140def060_0 class_146628a10
#define s_140def300_1 class_146628a10
#define s_140def700_37 class_146628a10
#define s_140defd10_0 class_146628a10
#define s_140df0140_0 class_146628a10
#define s_140df0070_0 class_146628c60
#define s_140def480_0 class_146628eb0
#define s_140def700_0 class_146629d10

struct class_1461d2350;
struct class_1463e2020;
struct class_1465fb190;
struct class_146628a10;
struct class_146628c60;
struct class_146628eb0;
struct class_146629a40;
struct class_146629d10;
#define s_140def190_0 class_1465fb190
struct class_1465fb190;
struct s_1400016d0_33;
struct s_140def440_0;
struct s_140def6c0_0;
struct s_14000b830_32;

extern uint64_t g_149e2ff50;

void sub_140def190(struct s_140def190_0 *a1, void *a2);
int32_t sub_140def1a0(struct s_140def1a0_0 *a1);
void *sub_140def440(struct s_140def440_0 *a1, void *a2);
uint64_t sub_140def480(struct class_146628eb0 *a1, uint32_t a2);
void *sub_140def6c0(struct s_140def6c0_0 *a1);
uint64_t sub_140defd10(struct class_146629a40 *a1, uint64_t a2);
void *sub_140df0030(struct class_146628a10 *a1);
uint64_t sub_140df0070(struct class_146628c60 *a1);
uint64_t sub_140df0140(struct class_146628a10 *a1);
void sub_140df0210(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
