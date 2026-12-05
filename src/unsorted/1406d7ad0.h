#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406d7e20_0 s_1400016d0_33
#define s_1406d7e20_40 s_1400016d0_33
#define s_1406d7ba0_32 s_140071dc0_0
#define s_1406d7ad0_33 s_140189850_0
#define s_1406d7ad0_32 s_140001550_32
#define s_1406d7ad0_34 s_140518cf0_33
#define s_1406d7c30_32 s_140047d40_32
#define s_1406d7c30_33 s_140001440_34
#define s_1406d7c30_34 s_140047d40_32
#define s_1406d7c30_35 s_140001440_34
#define s_1406d7e20_32 s_1401aded0_32
#define s_1406d7e20_33 s_1403d9640_32
#define s_1406d7e20_35 s_14015e250_0
#define s_1406d7e20_36 s_1400065c0_32
#define s_1406d7e20_37 s_140026830_32
#define s_1406d7e20_38 s_140080cb0_32
#define s_1406d7e20_39 s_1405cc360_34
#define s_1406d7e20_41 s_140057c80_38

struct s_1406d7dd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[300];
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d7dd0_0) == 324, "");
struct s_1406d7e20_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[60];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d7e20_34) == 77, "");
#define s_1406d7ad0_0 class_14652b870
#define s_1406d7ba0_0 class_14652b870
#define s_1406d7c30_0 class_14652b870
#define s_1406d81c0_0 class_14652b870
#define s_1406d8290_0 class_14652b870

#define s_1406d7ad0_0 class_14652b870
struct class_14652b870;
#define s_1406d7ba0_0 class_14652b870
struct class_14652b870;
#define s_1406d7c30_0 class_14652b870
struct class_14652b870;
struct s_1406d7dd0_0;
struct s_1400016d0_33;
#define s_1406d81c0_0 class_14652b870
struct class_14652b870;
#define s_1406d8290_0 class_14652b870
struct class_14652b870;

void sub_1406d7ad0(struct s_1406d7ad0_0 *a1);
void sub_1406d7ba0(struct s_1406d7ba0_0 *a1);
void sub_1406d7c30(struct s_1406d7c30_0 *a1);
void sub_1406d7dd0(struct s_1406d7dd0_0 *a1);
int32_t sub_1406d7e20(struct s_1406d7e20_0 *a1, void *a2);
void sub_1406d81c0(struct s_1406d81c0_0 *a1);
int32_t sub_1406d8290(struct s_1406d8290_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
