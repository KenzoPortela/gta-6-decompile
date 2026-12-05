#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409e93d0_1 s_140003c30_33
#define s_1409e9440_1 s_140003c30_33
#define s_1409e9440_32 s_140218fc0_34
#define s_1409e94f0_32 s_140001550_32
#define s_1409e94f0_33 s_140003a10_33
#define s_1409e94f0_34 s_140003fc0_33
#define s_1409e94f0_35 s_140003a10_33
#define s_1409e94f0_36 s_140003a10_33
#define s_1409e94f0_37 s_140003a10_33
#define s_1409e96e0_0 s_1409e96b0_0
#define s_1409e9790_32 s_140001550_32
#define s_1409e9790_33 s_140003a10_33
#define s_1409e9850_0 s_1409e97d0_0
#define s_1409e97d0_32 s_140001550_32
#define s_1409e97d0_33 s_140003a10_33
#define s_1409e97d0_34 s_140003fc0_33
#define s_1409e9890_32 s_140001550_32
#define s_1409e9890_33 s_140003a10_33
#define s_1409e9890_34 s_140003fc0_33
#define s_1409e9890_35 s_140003a10_33
#define s_1409e9890_36 s_140003a10_33

struct s_1409e9440_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e9440_0) == 56, "");
struct s_1409e94f0_0 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[8];
    uint32_t f0x1dc_32;
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[204];
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[18];
    uint8_t f0x2ca_8;
    uint8_t f0x2cb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e94f0_0) == 716, "");
struct s_1409e96b0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e96b0_0) == 41, "");
struct s_1409e9750_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[6];
    uint8_t f0x9e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e9750_0) == 159, "");
struct s_1409e97d0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t f0x6c_8;
    uint16_t f0x6d_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e97d0_0) == 111, "");
struct s_1409e9890_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[544];
            uint64_t f0x220_64;
            uint32_t f0x228_32;
            uint8_t _pad_0x22c[4];
            uint64_t f0x230_64;
            uint8_t _pad_0x238[248];
            uint64_t f0x330_64;
            uint64_t f0x338_64;
            uint32_t f0x340_32;
            uint8_t _pad_0x344[48];
            uint32_t f0x374_32;
            uint8_t _pad_0x378[8];
            uint32_t f0x380_32;
            uint32_t f0x384_32;
            uint64_t f0x388_64;
            uint8_t _pad_0x390[96];
            uint32_t f0x3f0_32;
            uint32_t f0x3f4_32;
            uint64_t f0x3f8_64;
            uint8_t _pad_0x400[96];
            uint32_t f0x460_32;
            uint32_t f0x464_32;
            uint64_t f0x468_64;
            uint8_t _pad_0x470[96];
            uint32_t f0x4d0_32;
            uint32_t f0x4d4_32;
            uint64_t f0x4d8_64;
            uint8_t _pad_0x4e0[96];
            uint32_t f0x540_32;
            uint8_t _pad_0x544[60];
            uint32_t f0x580_32;
            uint8_t _pad_0x584[60];
            uint32_t f0x5c0_32;
            uint8_t _pad_0x5c4[60];
            uint32_t f0x600_32;
            uint8_t _pad_0x604[60];
            uint32_t f0x640_32;
            uint8_t _pad_0x644[60];
            uint32_t f0x680_32;
            uint8_t _pad_0x684[12];
            uint32_t f0x690_32;
            uint8_t _pad_0x694[60];
            uint64_t f0x6d0_64;
            uint64_t f0x6d8_64;
            uint8_t _pad_0x6e0[8];
            uint32_t f0x6e8_32;
            uint16_t f0x6ec_16;
            uint8_t f0x6ee_8;
            uint8_t _pad_0x6ef[1];
            uint64_t f0x6f0_64;
            uint8_t _pad_0x6f8[248];
            uint32_t f0x7f0_32;
            uint8_t _pad_0x7f4[44];
            uint32_t f0x820_32;
            uint32_t f0x824_32;
            uint8_t _pad_0x828[8];
            uint64_t f0x830_64;
            uint64_t f0x838_64;
            uint32_t f0x840_32;
            uint8_t _pad_0x844[8];
            uint32_t f0x84c_32;
            uint32_t f0x850_32;
            uint8_t _pad_0x854[172];
            uint32_t f0x900_32;
            uint8_t _pad_0x904[4];
            uint64_t f0x908_64;
            uint16_t f0x910_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[554];
            uint16_t f0x22a_16;
            uint8_t _pad1_0x22c[8];
            uint32_t f0x234_32;
            uint8_t _pad1_0x238[328];
            uint64_t f0x380_64;
            uint8_t _pad1_0x388[104];
            uint64_t f0x3f0_64;
            uint8_t _pad1_0x3f8[104];
            uint64_t f0x460_64;
            uint8_t _pad1_0x468[104];
            uint64_t f0x4d0_64;
            uint8_t _pad1_0x4d8[541];
            uint64_t f0x6f5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e9890_0) == 2322, "");
struct s_1409e9d30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[168];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[16];
            uint64_t f0xc4_64;
            uint64_t f0xcc_64;
            uint8_t _pad_0xd4[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[209];
            uint64_t f0xd1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e9d30_0) == 217, "");

struct class_146699ce0;
struct s_140003c30_33;
struct s_1409e9440_0;
struct s_140003c30_33;
struct s_1409e94f0_0;
struct s_1409e96b0_0;
struct s_1409e96b0_0;
struct s_1409e9750_0;
struct s_1409e97d0_0;
struct s_1409e97d0_0;
struct s_1409e9890_0;
struct s_1409e9d30_0;

void sub_1409e9440(struct s_1409e9440_0 *a1, struct s_1409e9440_1 *a2);
struct s_1409e94f0_0 *sub_1409e94f0(struct s_1409e94f0_0 *a1);
struct s_1409e96b0_0 *sub_1409e96b0(struct s_1409e96b0_0 *a1);
void sub_1409e96e0(struct s_1409e96e0_0 *a1);
struct s_1409e9750_0 *sub_1409e9750(struct s_1409e9750_0 *a1);
void *sub_1409e9790(void *a1);
struct s_1409e97d0_0 *sub_1409e97d0(struct s_1409e97d0_0 *a1);
uint128_t sub_1409e9850(struct s_1409e9850_0 *a1);
struct s_1409e9890_0 *sub_1409e9890(struct s_1409e9890_0 *a1);
struct s_1409e9d30_0 *sub_1409e9d30(struct s_1409e9d30_0 *a1);

#ifdef __cplusplus
}
#endif
