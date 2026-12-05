#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cbaa0_33 s_14001b020_1
#define s_1407cbaa0_34 s_140001830_35
#define s_1407cbcd0_0 s_14004cb50_0
#define s_1407cbd80_32 s_14001b020_1
#define s_1407cbdc0_33 s_14004cba0_33
#define s_1407cbdc0_34 s_14001b020_1
#define s_1407cbe10_33 s_14004cba0_33
#define s_1407cbe10_34 s_14001b020_1
#define s_1407cbef0_32 s_140001550_32
#define s_1407cbef0_33 s_1400778c0_32
#define s_1407cbef0_36 s_140003a10_33
#define s_1407cbef0_37 s_140003fc0_33
#define s_1407cbef0_39 s_140487320_32
#define s_1407cc130_32 s_140001550_32
#define s_1407cc130_33 s_140003a10_33
#define s_1407cc130_34 s_140003fc0_33
#define s_1407cc130_35 s_140003a10_33
#define s_1407cc130_36 s_140003a10_33

struct s_1407cbdc0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cbdc0_0) == 16, "");
struct s_1407cbdc0_32 {
    uint8_t _pad_0x0[1416];
    uint64_t f0x588_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cbdc0_32) == 1424, "");
struct s_1407cbe10_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cbe10_0) == 16, "");
struct s_1407cbe10_32 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cbe10_32) == 1416, "");
struct s_1407cbe60_32 {
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64;
    uint8_t _pad_0x520[8];
    uint32_t f0x528_32;
    uint32_t f0x52c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cbe60_32) == 1328, "");
struct s_1407cbef0_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cbef0_34) == 32, "");
struct s_1407cbef0_35 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[783];
    uint8_t f0x40f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cbef0_35) == 1040, "");
struct s_1407cbef0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[11];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cbef0_38) == 32, "");
struct s_1407cc4a0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint16_t f0x2c_16;
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc4a0_0) == 47, "");
struct s_1407cc4d0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[32];
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[24];
            uint64_t f0x44_64;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[4];
            uint8_t f0x54_8;
            uint8_t _pad_0x55[18];
            uint64_t f0x67_64;
            uint8_t _pad_0x6f[1];
            uint16_t f0x70_16;
            uint8_t _pad_0x72[2];
            uint32_t f0x74_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc4d0_0) == 120, "");
#define s_1407cbcd0_2 class_1465431d0
#define s_1407cbaa0_32 class_146628a10

struct class_1465431d0;
struct class_146545240;
struct s_14004cb50_0;
#define s_1407cbcd0_2 class_1465431d0
struct class_1465431d0;
struct s_1407cbdc0_0;
struct s_1407cbe10_0;
struct s_1407cc4a0_0;
struct s_1407cc4d0_0;

extern const v256_t g_1461743c0;
extern const v256_t g_1461743e0;
extern const uint8_t g_1465431d0[];
extern const uint8_t g_146545240[];
extern uint64_t g_1492e0de0;
extern uint32_t g_149954fa4;
extern uint64_t g_149954fa8;

uint64_t sub_1407cbaa0(void *a1, uint64_t a2, uint32_t a3, struct class_1465431d0 *a4);
void sub_1407cbcd0(struct s_1407cbcd0_0 *a1, uint64_t a2, struct s_1407cbcd0_2 *a3);
void sub_1407cbdc0(struct s_1407cbdc0_0 *a1, uint64_t a2);
void sub_1407cbe10(struct s_1407cbe10_0 *a1, uint64_t a2);
void sub_1407cbe60(uint32_t a1);
uint128_t sub_1407cc4a0(struct s_1407cc4a0_0 *a1);
struct s_1407cc4d0_0 *sub_1407cc4d0(struct s_1407cc4d0_0 *a1);

#ifdef __cplusplus
}
#endif
