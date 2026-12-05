#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14092ed90_36 s_14002ca80_1
#define s_14092f100_33 s_14002ca80_1
#define s_14092fe30_33 s_14002ca80_1
#define s_14092ed90_0 s_1401cdb30_0
#define s_14092f2c0_0 s_1401cdb30_0
#define s_14092ed90_32 s_1404e19c0_0
#define s_14092ecb0_34 s_14000c2f0_35
#define s_14092f100_1 s_14092ecb0_35
#define s_14092ed90_1 s_14032c940_3
#define s_14092ed90_33 s_14000c2f0_35
#define s_14092f100_34 s_14092ed90_37
#define s_14092fb40_1 s_14092f6d0_33
#define s_14092fc90_1 s_14092f6d0_33
#define s_14092fb40_32 s_14092f6d0_34
#define s_14092f6d0_36 s_14092ecb0_35
#define s_14092fe30_1 s_14092f6d0_36
#define s_14092fb40_33 s_140088aa0_34
#define s_14092fc90_3 s_14007c4d0_32
#define s_14092fe30_0 s_14092f100_0
#define s_14092fe30_34 s_14092ed90_37

struct s_14092ecb0_0 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092ecb0_0) == 184, "");
struct s_14092ecb0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092ecb0_1) == 40, "");
struct s_14092ecb0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092ecb0_32) == 16, "");
struct s_14092ecb0_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092ecb0_33) == 88, "");
struct s_14092ecb0_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092ecb0_35) == 20, "");
struct s_14092ed90_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[11];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092ed90_34) == 56, "");
struct s_14092ed90_37 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092ed90_37) == 60, "");
struct s_14092f100_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[76];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f100_0) == 104, "");
struct s_14092f6d0_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f6d0_0) == 204, "");
struct s_14092f6d0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f6d0_1) == 40, "");
struct s_14092f6d0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f6d0_32) == 16, "");
struct s_14092f6d0_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f6d0_33) == 104, "");
struct s_14092f6d0_34 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f6d0_34) == 40, "");
struct s_14092f6d0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092f6d0_35) == 88, "");
struct s_14092fb40_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14092fb40_0) == 88, "");
#define s_14092ed90_35 class_146208640
#define s_14092f100_32 class_146208640
#define s_14092fe30_32 class_146208640

struct s_14092ecb0_0;
struct s_14092ecb0_1;
struct s_1401cdb30_0;
struct s_14032c940_3;
struct s_14092f100_0;
struct s_14092ecb0_35;
struct s_1401cdb30_0;
struct s_14092f6d0_0;
struct s_14092f6d0_1;
struct s_14092fb40_0;
struct s_14092f6d0_33;
struct s_14092f6d0_33;
struct s_14007c4d0_32;
struct s_14092f100_0;
struct s_14092ecb0_35;

extern uint8_t g_149a63220[];
extern uint32_t g_149a63224;
extern uint32_t g_149a63228;
extern uint64_t g_149a63230;
extern uint64_t g_149a63238;
extern uint8_t g_149a640a0[];
extern uint8_t g_149a90ba0[];
extern uint8_t g_149a90bb0[];
extern uint8_t g_149a90bc0[];
extern uint32_t g_149a9b0a0;
extern uint8_t g_149a9b0a4[];
extern uint32_t g_149a9be64;

void sub_14092ecb0(struct s_14092ecb0_0 *a1, struct s_14092ecb0_1 *a2);
int8_t sub_14092ed90(struct s_14092ed90_0 *a1, struct s_14092ed90_1 *a2, void *a3, uint8_t a4);
void sub_14092f100(struct s_14092f100_0 *a1, struct s_14092f100_1 *a2);
void sub_14092f2c0(struct s_14092f2c0_0 *a1);
void sub_14092f6d0(struct s_14092f6d0_0 *a1, struct s_14092f6d0_1 *a2, uint32_t a3);
uint64_t sub_14092fb40(struct s_14092fb40_0 *a1, struct s_14092fb40_1 *a2, struct s_14092fc90_3 *a3);
void *sub_14092fc90(void *a1, struct s_14092fc90_1 *a2, uint32_t a3, struct s_14092fc90_3 *a4);
int32_t sub_14092fde0(uint32_t a1, void *a2);
void sub_14092fe30(struct s_14092fe30_0 *a1, struct s_14092fe30_1 *a2);

#ifdef __cplusplus
}
#endif
