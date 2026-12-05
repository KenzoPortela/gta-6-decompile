#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b8b650_2 s_1400016d0_33
#define s_140b8c5b0_2 s_1400016d0_33
#define s_140b8b9d0_0 s_1400ef360_0
#define s_140b8b580_0 s_140b8b500_0
#define s_140b8bf60_0 s_140b8b500_0
#define s_140b8c1b0_0 s_140b8b500_0
#define s_140b8c1d0_0 s_140b8b500_0
#define s_140b8b550_0 s_1400efda0_0
#define s_140b8b650_0 s_140b8b5a0_0
#define s_140b8b9d0_1 s_140118050_0
#define s_140b8ba40_1 s_1401ec2b0_35
#define s_140b8baf0_0 s_140428410_1
#define s_140b8baf0_32 s_14001b020_1
#define s_140b8baf0_33 s_14001b020_1
#define s_140b8bf60_32 s_140001440_34
#define s_140b8c220_0 s_140b8c200_0
#define s_140b8c220_1 s_1404a4970_32
#define s_140b8c240_32 s_14001b020_1
#define s_140b8c260_1 s_140001440_32
#define s_140b8c260_32 s_1400019e0_34
#define s_140b8c2f0_32 s_1400019e0_34
#define s_140b8c5b0_0 s_1408609c0_32
#define s_140b8c5b0_33 s_140019720_34
#define s_140b8c5b0_34 s_1400019e0_34
#define s_140b8c740_0 s_1401cd480_34
#define s_140b8c740_1 s_14029a420_1

struct s_140b8b500_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[1540];
    uint32_t f0x644_32;
    uint8_t _pad_0x648[4104];
    uint8_t f0x1650_8;
    uint8_t f0x1651_8;
    uint8_t _pad_0x1652[2];
    uint8_t f0x1654_8;
    uint8_t f0x1655_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8b500_0) == 5718, "");
struct s_140b8b5a0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint8_t f0x3_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8b5a0_0) == 8, "");
struct s_140b8b5a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8b5a0_32) == 17, "");
struct s_140b8b650_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8b650_1) == 56, "");
struct s_140b8bf60_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8bf60_33) == 1096, "");
struct s_140b8bf60_34 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8bf60_34) == 800, "");
struct s_140b8c200_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8c200_0) == 17, "");
struct s_140b8c2f0_0 {
    uint8_t _pad_0x0[4900];
    uint32_t f0x1324_32;
    uint64_t f0x1328_64;
    uint32_t f0x1330_32;
    uint32_t f0x1334_32;
    uint8_t _pad_0x1338[33];
    uint8_t f0x1359_8;
    uint8_t _pad_0x135a[1];
    uint8_t f0x135b_8;
    uint8_t _pad_0x135c[1];
    uint8_t f0x135d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8c2f0_0) == 4958, "");
#define s_140b8c5b0_32 class_146628a10

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_140b8b500_0;
struct s_1400efda0_0;
struct s_140b8b500_0;
struct s_140b8b5a0_0;
struct s_140b8b5a0_0;
struct s_140b8b650_1;
struct s_1400016d0_33;
struct s_1400ef360_0;
struct s_140118050_0;
struct s_1401ec2b0_35;
struct s_140428410_1;
struct s_140b8b500_0;
struct s_140b8b500_0;
struct s_140b8b500_0;
struct s_140b8c200_0;
struct s_140b8c200_0;
struct s_1404a4970_32;
struct s_140001440_32;
struct s_140b8c2f0_0;
struct s_1408609c0_32;
struct s_1400016d0_33;
struct s_1401cd480_34;
struct s_14029a420_1;

void sub_140b8b500(struct s_140b8b500_0 *a1, uint8_t a2);
void *sub_140b8b550(struct s_140b8b550_0 *a1);
uint64_t sub_140b8b580(struct s_140b8b580_0 *a1, uint8_t a2);
void sub_140b8b5a0(struct s_140b8b5a0_0 *a1, struct s_140b8b650_1 *a2, void *a3, void *a4, uint64_t a5);
void sub_140b8b650(struct s_140b8b650_0 *a1, struct s_140b8b650_1 *a2, struct s_140b8b650_2 *a3);
void sub_140b8b9d0(struct s_140b8b9d0_0 *a1, struct s_140b8b9d0_1 *a2);
void *sub_140b8ba40(void *a1, struct s_140b8ba40_1 *a2, void *a3);
void sub_140b8baf0(struct s_140b8baf0_0 *a1, void *a2, uint64_t a3);
void sub_140b8bf40(void *a1, uint64_t a2);
int32_t sub_140b8bf60(struct s_140b8bf60_0 *a1, uint32_t a2);
int8_t sub_140b8c1b0(struct s_140b8c1b0_0 *a1);
int32_t sub_140b8c1d0(struct s_140b8c1d0_0 *a1);
struct s_140b8c200_0 *sub_140b8c200(struct s_140b8c200_0 *a1);
struct s_140b8c220_0 *sub_140b8c220(struct s_140b8c220_0 *a1, struct s_140b8c220_1 *a2);
void sub_140b8c240(struct s_140054d50_0 *a1, uint64_t a2);
void sub_140b8c260(struct s_140b8c2f0_0 *a1, struct s_140b8c260_1 *a2);
void sub_140b8c2f0(struct s_140b8c2f0_0 *a1, void *a2);
void sub_140b8c520(void *a1, uint32_t a2);
uint64_t sub_140b8c540(void *a1, uint8_t a2);
void sub_140b8c5b0(struct s_140b8c5b0_0 *a1, void *a2, struct s_140b8c5b0_2 *a3);
int8_t sub_140b8c740(struct s_140b8c740_0 *a1, struct s_140b8c740_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
