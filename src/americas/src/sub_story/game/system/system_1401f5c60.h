#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401f5c60_32 s_140082b10_33
#define s_1401f5d90_32 s_140001440_32
#define s_1401f5f70_0 s_1401f5e20_0
#define s_1401f6050_0 s_1401f5e20_0
#define s_1401f6010_0 s_1401648f0_32
#define s_1401f6050_32 s_1401f6050_16
#define s_1401f60c0_0 s_1401f6050_16

struct s_1401f5c60_0 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t f0x180_8;
    uint8_t _pad_0x181[7];
    uint64_t f0x188_64;
    uint8_t f0x190_8;
    uint8_t _pad_0x191[7];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[20];
    uint64_t f0x1b0_64;
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[4];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[8];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[12];
    uint64_t f0x1e8_64;
    uint32_t f0x1f0_32;
    uint64_t f0x1f4_64;
    uint32_t f0x1fc_32;
    uint32_t f0x200_32;
    uint16_t f0x204_16;
    uint8_t f0x206_8;
    uint8_t f0x207_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f5c60_0) == 520, "");
struct s_1401f5d90_0 {
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f5d90_0) == 412, "");
struct s_1401f5e20_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[20];
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[126];
            uint8_t f0x98_8;
            uint8_t _pad_0x99[1];
            uint32_t f0x9a_32;
            uint8_t f0x9e_8;
            uint32_t f0x9f_32;
            uint8_t _pad_0xa3[29];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[52];
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[24];
            uint64_t f0x118_64;
            uint8_t f0x120_8;
            uint8_t _pad_0x121[3];
            uint32_t f0x124_32;
            uint8_t f0x128_8;
            uint8_t _pad_0x129[3];
            uint8_t f0x12c_8;
            uint8_t _pad_0x12d[3];
            uint16_t f0x130_16;
            uint8_t f0x132_8;
            uint8_t f0x133_8;
            uint32_t f0x134_32;
            uint8_t _pad_0x138[12];
            uint32_t f0x144_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[161];
            uint8_t f0xa1_8;
            uint32_t f0xa2_32;
            uint8_t _pad1_0xa6[134];
            uint32_t f0x12c_32;
            uint8_t _pad1_0x130[6];
            uint8_t f0x136_8;
            uint32_t f0x137_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f5e20_0) == 328, "");
struct s_1401f5f50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[315];
            uint8_t f0x13b_8;
            uint32_t f0x13c_32;
            uint8_t _pad_0x140[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[319];
            uint32_t f0x13f_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f5f50_0) == 323, "");
struct s_1401f5f50_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint32_t f0x1_32;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f5f50_1) == 8, "");
struct s_1401f6050_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[496];
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[16];
            uint8_t f0x204_8;
            uint8_t _pad_0x205[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[516];
            uint16_t f0x204_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401f6050_16) == 518, "");

struct s_1401f5c60_0;
struct s_1401f5d90_0;
struct s_1401f5e20_0;
struct s_1401f5f50_0;
struct s_1401f5f50_1;
struct s_1401f5e20_0;
struct s_1401648f0_32;
struct s_1401f5e20_0;
struct s_1401f6050_16;

void sub_1401f5c60(struct s_1401f5c60_0 *a1, uint64_t a2);
void sub_1401f5d90(struct s_1401f5d90_0 *a1);
void sub_1401f5e20(struct s_1401f5e20_0 *a1, uint8_t a2);
void sub_1401f5f50(struct s_1401f5f50_0 *a1, struct s_1401f5f50_1 *a2);
void sub_1401f5f70(struct s_1401f5f70_0 *a1);
void sub_1401f5f90(struct s_1401f6010_0 *a1);
void sub_1401f5fd0(void *a1);
void sub_1401f5fe0(void *a1);
void sub_1401f5ff0(void *a1);
void sub_1401f6000(void *a1);
void sub_1401f6010(struct s_1401f6010_0 *a1);
void sub_1401f6050(struct s_1401f6050_0 *a1);
void sub_1401f60c0(struct s_1401f60c0_0 *a1);

#ifdef __cplusplus
}
#endif
