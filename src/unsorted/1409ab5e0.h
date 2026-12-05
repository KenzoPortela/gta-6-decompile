#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409abdc0_0 s_1401807d0_0
#define s_1409ab890_0 s_1404dfad0_0
#define s_1409ab8a0_0 s_1404dfad0_0
#define s_1409ab630_32 s_140001550_32
#define s_1409ab630_33 s_140003a10_33
#define s_1409ab630_34 s_140003fc0_33
#define s_1409ab630_35 s_140003a10_33
#define s_1409ab8a0_1 s_140080650_0
#define s_1409ab9e0_0 s_1409ab8a0_1
#define s_1409ab8e0_0 s_14075c920_0
#define s_1409ab8e0_32 s_1407f30f0_0
#define s_1409abba0_32 s_1401506a0_32
#define s_1409abba0_33 s_14004d0b0_0
#define s_1409ac090_32 s_1401506a0_32
#define s_140b68d90_1 s_1401807d0_0

struct s_1409ab5e0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ab5e0_0) == 16, "");
struct s_1409ab630_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint64_t f0x4_64;
            uint8_t _pad_0xc[32];
            uint64_t f0x2c_64;
            uint8_t _pad_0x34[32];
            uint64_t f0x54_64;
            uint8_t _pad_0x5c[36];
            uint32_t f0x80_32;
            uint8_t f0x84_8;
            uint8_t _pad_0x85[1939];
            uint64_t f0x818_64;
            uint64_t f0x820_64;
            uint64_t f0x828_64;
            uint8_t _pad_0x830[336];
            uint64_t f0x980_64;
            uint64_t f0x988_64;
            uint64_t f0x990_64;
            uint8_t _pad_0x998[336];
            uint64_t f0xae8_64;
            uint64_t f0xaf0_64;
            uint64_t f0xaf8_64;
            uint32_t f0xb00_32;
            uint8_t f0xb04_8;
            uint8_t f0xb05_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[36];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[36];
            uint32_t f0x58_32;
            uint8_t _pad1_0x5c[40];
            uint32_t f0x84_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ab630_0) == 2822, "");
struct s_1409ab630_1 {
    uint8_t _pad_0x0[97];
    uint8_t f0x61_8;
    uint8_t _pad_0x62[11];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[258];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ab630_1) == 372, "");
struct s_1409ac090_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ac090_33) == 26, "");
#define s_1409abba0_34 class_146628a10
#define s_1409ac090_34 class_146628a10

struct s_1409ab5e0_0;
struct s_1409ab630_0;
struct s_1409ab630_1;
struct s_1404dfad0_0;
struct s_1404dfad0_0;
struct s_140080650_0;
struct s_14075c920_0;
struct s_140080650_0;
struct s_1401807d0_0;
struct s_1401807d0_0;
struct s_140c50860_1;

extern uint8_t g_1474fc2b0[];
extern uint8_t g_1474fc2c0[];
extern uint8_t g_1474fc2d0[];
extern uint64_t g_14751aa50;

int32_t sub_1409ab5e0(struct s_1409ab5e0_0 *a1, struct s_1409ab630_1 *a2, uint16_t a3);
int32_t sub_1409ab630(struct s_1409ab630_0 *a1, struct s_1409ab630_1 *a2, uint16_t a3);
void sub_1409ab890(struct s_1409ab890_0 *a1, struct s_1409ab8a0_1 *a2);
struct s_1409ab8a0_0 *sub_1409ab8a0(struct s_1409ab8a0_0 *a1, struct s_1409ab8a0_1 *a2);
int32_t sub_1409ab8e0(struct s_1409ab8e0_0 *a1, void *a2, void *a3, struct s_140c50860_1 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_1409ab9e0(struct s_1409ab9e0_0 *a1);
int8_t sub_1409abba0(uint32_t a1, uint8_t a2, uint8_t a3);
int32_t sub_1409abdc0(struct s_1409abdc0_0 *a1);
int8_t sub_1409ac090(uint32_t a1, uint8_t a2, struct s_140b68d90_1 *a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
