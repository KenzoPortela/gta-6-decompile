#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fb80f0_32 s_1400016d0_33
#define s_140fb80f0_33 s_1400016d0_33
#define s_140fb8050_1 s_1401013c0_1
#define s_140fb80f0_34 s_14034a970_35
#define s_140fb80f0_0 s_140fb7df0_0
#define s_140fb8550_0 s_140fb7e40_0
#define s_140fb7ec0_0 s_1401648f0_34
#define s_140fb7f90_2 s_140ce3160_32
#define s_140fb80f0_1 s_140001550_33
#define s_144fa0de0_2 s_1400016d0_33

struct s_140fb7df0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t f0x23_8;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[1];
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[27];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7df0_0) == 81, "");
struct s_140fb7e40_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7e40_0) == 232, "");
struct s_140fb7e80_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7e80_0) == 236, "");
struct s_140fb7f90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[2];
    uint8_t f0x23_8;
    uint8_t _pad_0x24[1];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[4];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7f90_0) == 50, "");
struct s_140fb8050_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[192];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb8050_0) == 217, "");

struct s_140fb7df0_0;
struct s_140fb7e40_0;
struct s_140fb7e80_0;
struct s_1401648f0_34;
struct s_140fb7f90_0;
struct s_140ce3160_32;
struct s_140fb8050_0;
struct s_1401013c0_1;
struct s_140fb7df0_0;
struct s_140001550_33;
struct s_140fb7e40_0;
struct s_1400016d0_33;

int32_t sub_140fb7df0(struct s_140fb7df0_0 *a1, struct s_140fb80f0_1 *a2, uint8_t a3);
void sub_140fb7e10(struct s_140fb7e40_0 *a1);
void sub_140fb7e40(struct s_140fb7e40_0 *a1);
void sub_140fb7e80(struct s_140fb7e80_0 *a1);
int32_t sub_140fb7ec0(struct s_140fb7ec0_0 *a1);
void sub_140fb7f90(struct s_140fb7f90_0 *a1, void *a2, struct s_140fb7f90_2 *a3, struct s_144fa0de0_2 *a4);
int8_t sub_140fb8050(struct s_140fb8050_0 *a1, struct s_140fb8050_1 *a2);
int32_t sub_140fb80f0(struct s_140fb80f0_0 *a1, struct s_140fb80f0_1 *a2, uint8_t a3);
void sub_140fb8550(struct s_140fb8550_0 *a1);

#ifdef __cplusplus
}
#endif
