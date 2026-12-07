#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141614630_0 s_1400016d0_33
#define s_141614630_1 s_1400016d0_33
#define s_141614960_0 s_1400016d0_33
#define s_1416149b0_1 s_1400016d0_33
#define s_141614a20_1 s_1400016d0_33
#define s_141614a20_33 s_140073c90_0
#define s_141614b50_1 s_1400b2bd0_32
#define s_141614b50_32 s_1400b2bd0_32
#define s_141614b50_35 s_1400b2bd0_32
#define s_141614b50_2 s_1401eb240_34
#define s_141614b50_34 s_1404dd080_0
#define s_141614630_32 s_1400019e0_34
#define s_141614790_0 s_140003fc0_0
#define s_141614d20_0 s_141614790_0
#define s_141614790_1 s_1400155c0_1
#define s_1416149b0_33 s_1401d85a0_34
#define s_141614a20_32 s_140001550_32
#define s_141614a20_34 s_140003a10_33
#define s_141614a20_35 s_140003a10_33

struct s_1416149b0_32 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416149b0_32) == 7952, "");
struct s_141614a20_36 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614a20_36) == 128, "");
struct s_141614a20_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[820];
    uint8_t f0x364_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614a20_37) == 869, "");
#define s_141614b50_33 class_146393b60
#define s_141614b50_0 class_146396d00

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_141614b50_0 class_146396d00
struct class_146396d00;
struct s_1400b2bd0_32;
struct s_1401eb240_34;
struct s_140003fc0_0;
#define s_141aeeb20_0 class_146396d00
struct class_146396d00;

int32_t sub_141614630(struct s_141614630_0 *a1, struct s_141614630_1 *a2);
void sub_141614790(struct s_141614790_0 *a1, struct s_141614790_1 *a2, void *a3);
int32_t sub_141614960(struct s_141614960_0 *a1, struct s_1416149b0_1 *a2);
int8_t sub_1416149b0(struct s_141614b50_0 *a1, struct s_1416149b0_1 *a2, uint32_t a3);
int8_t sub_141614a20(struct s_141aeeb20_0 *a1, struct s_141614a20_1 *a2);
int32_t sub_141614b50(struct s_141614b50_0 *a1, struct s_141614b50_1 *a2, struct s_141614b50_2 *a3, uint32_t a4);
void sub_141614d20(struct s_141614d20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
