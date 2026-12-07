#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451f76c0_0 s_14002cd70_0
#define s_1451f76c0_2 s_14002cd70_0
#define s_1451f6ef0_33 s_1401bf290_38
#define s_1451f7060_0 s_1403408b0_0
#define s_1451f71d0_0 s_140340b60_0
#define s_1451f7330_0 s_140340b60_0
#define s_1451f71d0_32 s_140653e50_1
#define s_1451f7330_32 s_140653e50_1
#define s_1451f6e60_32 s_140001550_32
#define s_1451f6ef0_32 s_144bb1ad0_38
#define s_1451f6f30_32 s_1400095e0_32
#define s_1451f7060_32 s_1400095e0_32
#define s_1451f7160_32 s_140001550_32
#define s_1451f71b0_32 s_140001550_32
#define s_1451f71b0_33 s_145045190_41
#define s_1451f71d0_33 s_140150f90_33
#define s_1451f71d0_36 s_140003340_34
#define s_1451f71d0_37 s_140026960_0
#define s_1451f7330_33 s_144448fc0_40
#define s_1451f7330_34 s_1400095a0_32
#define s_1451f7330_35 s_1400095a0_32
#define s_1451f7330_36 s_1400955c0_34
#define s_1451f7330_38 s_140032520_53
#define s_1451f7330_39 s_1400720b0_37
#define s_1451f7330_41 s_1400b0050_34
#define s_1451f7330_42 s_1400f1480_33
#define s_1451f7330_43 s_1400b0050_34

struct s_1451f6e60_33 {
    uint8_t _pad_0x0[4840];
    uint16_t f0x12e8_16;
    uint8_t _pad_0x12ea[134];
    uint16_t f0x1370_16;
    uint8_t _pad_0x1372[23];
    uint8_t f0x1389_8;
    uint8_t _pad_0x138a[26];
    uint16_t f0x13a4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f6e60_33) == 5030, "");
struct s_1451f6ef0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f6ef0_0) == 16, "");
struct s_1451f6f30_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[49263];
    uint64_t f0xc0d0_64;
    uint32_t f0xc0d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f6f30_0) == 49372, "");
struct s_1451f6f30_33 {
    uint8_t _pad_0x0[82312];
    uint64_t f0x14188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f6f30_33) == 82320, "");
struct s_1451f7160_33 {
    uint8_t _pad_0x0[4832];
    uint64_t f0x12e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f7160_33) == 4840, "");
struct s_1451f71d0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f71d0_34) == 40, "");
struct s_1451f71d0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[606];
    uint8_t f0x26e_8;
    uint8_t _pad_0x26f[753];
    uint8_t f0x560_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f71d0_35) == 1377, "");
struct s_1451f7330_37 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f7330_37) == 80, "");
struct s_1451f7330_40 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451f7330_40) == 80, "");

struct s_140340b60_0;
struct s_1451f6ef0_0;
struct s_1451f6f30_0;
struct s_1403408b0_0;
struct s_140340b60_0;
struct s_140340b60_0;
struct s_14002cd70_0;
struct s_14002cd70_0;

int32_t sub_1451f6e60(struct s_140340b60_0 *a1);
int32_t sub_1451f6ef0(struct s_1451f6ef0_0 *a1);
void sub_1451f6f30(struct s_1451f6f30_0 *a1);
void sub_1451f7060(struct s_1451f7060_0 *a1);
void *sub_1451f7160(void *a1);
int32_t sub_1451f71b0(void);
void sub_1451f71d0(struct s_1451f71d0_0 *a1);
void sub_1451f7330(struct s_1451f7330_0 *a1);
int8_t sub_1451f76c0(struct s_1451f76c0_0 *a1, uint64_t a2, struct s_1451f76c0_2 *a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
