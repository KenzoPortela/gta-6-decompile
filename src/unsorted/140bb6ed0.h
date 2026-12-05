#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb7100_0 s_140b1e6d0_2
#define s_140bb7190_0 s_140b1e6d0_2
#define s_140bb75b0_0 s_140b1e6d0_2
#define s_140bb7020_0 s_140bb6f40_0
#define s_140bb70a0_0 s_14088fd30_35
#define s_140bb7240_0 s_14082c970_38
#define s_140bb73c0_0 s_140bb7240_0
#define s_140bb7400_0 s_140bb7240_0
#define s_140bb7440_0 s_140bb7240_0
#define s_140bb7480_0 s_140bb7240_0
#define s_140bb74c0_0 s_140bb7240_0
#define s_140bb7530_0 s_140bb7240_0
#define s_140bb77e0_32 s_140080b90_33

struct s_140bb6ed0_0 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[3068];
    uint32_t f0xcc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb6ed0_0) == 3268, "");
struct s_140bb6f40_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb6f40_0) == 24, "");
struct s_140bb6ff0_0 {
    uint8_t _pad_0x0[92];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb6ff0_0) == 120, "");
struct s_140bb7080_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb7080_0) == 37, "");
struct s_140bb70e0_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[11];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb70e0_0) == 124, "");
struct s_140bb70e0_1 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb70e0_1) == 124, "");
struct s_140bb7100_3 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[28];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb7100_3) == 124, "");
struct s_140bb71b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb71b0_0) == 93, "");
struct s_140bb71b0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb71b0_1) == 84, "");
struct s_140bb7240_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb7240_1) == 40, "");
struct s_140bb75b0_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[2];
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb75b0_3) == 40, "");

struct s_140787a70_0;
struct s_140bb6ed0_0;
struct s_140bb6f40_0;
struct s_140bb6ff0_0;
struct s_140bb6f40_0;
struct s_140bb7080_0;
struct s_14088fd30_35;
struct s_140bb70e0_0;
struct s_140bb70e0_1;
struct s_140b1e6d0_2;
struct s_140bb7100_3;
struct s_140b1e6d0_2;
struct s_140bb71b0_0;
struct s_140bb71b0_1;
struct s_14082c970_38;
struct s_140bb7240_1;
struct s_14082c970_38;
struct s_14082c970_38;
struct s_14082c970_38;
struct s_14082c970_38;
struct s_14082c970_38;
struct s_14082c970_38;
struct s_140b1e6d0_2;
struct s_140bb75b0_3;

void sub_140bb6ed0(struct s_140bb6ed0_0 *a1, struct s_140bb7100_0 *a2, uint32_t a3);
int8_t sub_140bb6f40(struct s_140bb6f40_0 *a1);
int8_t sub_140bb6f70(uint32_t a1, uint32_t a2);
void sub_140bb6f80(struct s_140bb7020_0 *a1, struct s_140bb7100_0 *a2, uint32_t a3, uint32_t a4);
struct s_140bb6ff0_0 *sub_140bb6ff0(struct s_140bb6ff0_0 *a1);
void sub_140bb7020(struct s_140bb7020_0 *a1, uint64_t a2);
uint64_t sub_140bb7060(void *a1);
void sub_140bb7070(void *a1);
void sub_140bb7080(struct s_140bb7080_0 *a1);
void sub_140bb70a0(struct s_140bb70a0_0 *a1, uint64_t a2, struct s_140bb70e0_1 *a3);
void sub_140bb70e0(struct s_140bb70e0_0 *a1, struct s_140bb70e0_1 *a2);
void sub_140bb7100(struct s_140bb7100_0 *a1, uint32_t a2, uint32_t a3, struct s_140bb7100_3 *a4);
void sub_140bb7190(struct s_140bb7190_0 *a1);
void sub_140bb71b0(struct s_140bb71b0_0 *a1, struct s_140bb71b0_1 *a2);
void sub_140bb7240(struct s_140bb7240_0 *a1, struct s_140bb7240_1 *a2);
void sub_140bb73c0(struct s_140bb73c0_0 *a1, struct s_140787a70_0 *a2, void *a3, uint8_t a4, uint64_t a5);
void sub_140bb7400(struct s_140bb7400_0 *a1, struct s_140787a70_0 *a2, void *a3, uint32_t a4, uint64_t a5);
void sub_140bb7440(struct s_140bb7440_0 *a1, struct s_140787a70_0 *a2, void *a3, uint32_t a4, uint64_t a5);
void sub_140bb7480(struct s_140bb7480_0 *a1, struct s_140787a70_0 *a2, void *a3, uint64_t a4, uint64_t a5);
void sub_140bb74c0(struct s_140bb74c0_0 *a1, struct s_140787a70_0 *a2, void *a3, void *a4, uint64_t a5);
void sub_140bb7530(struct s_140bb7530_0 *a1, struct s_140787a70_0 *a2, void *a3, float a4, uint64_t a5);
void sub_140bb75b0(struct s_140bb75b0_0 *a1, uint64_t a2, uint32_t a3, struct s_140bb75b0_3 *a4);
void sub_140bb77e0(uint64_t a1, uint8_t a2, void *a3, uint16_t a4, uint8_t a5);
void sub_140bb7810(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
