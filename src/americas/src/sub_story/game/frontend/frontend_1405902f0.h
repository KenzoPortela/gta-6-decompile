#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405904e0_0 s_1400016d0_33
#define s_140590360_0 s_1405902f0_0
#define s_1405906d0_0 s_1405902f0_0
#define s_1405904e0_32 s_140004850_16
#define s_1405906a0_0 s_140590600_0
#define s_1405906d0_33 s_140001550_32
#define s_1405906d0_34 s_140001440_32
#define s_1405906d0_37 s_140001440_34
#define s_1405906d0_38 s_140080650_33
#define s_1405906d0_39 s_1401017a0_34
#define s_1405906d0_41 s_140003a10_33

struct s_1405902f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[84];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4712];
    uint32_t f0x12d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405902f0_0) == 4820, "");
struct s_140590360_32 {
    uint8_t _pad_0x0[1672];
    uint64_t f0x688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140590360_32) == 1680, "");
struct s_140590600_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[4];
            uint8_t f0x28_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140590600_0) == 41, "");
struct s_1405906d0_32 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[13];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405906d0_32) == 202, "");
struct s_1405906d0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405906d0_35) == 212, "");
struct s_1405906d0_36 {
    uint8_t _pad_0x0[744];
    uint32_t f0x2e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405906d0_36) == 748, "");
struct s_1405906d0_40 {
    uint8_t _pad_0x0[760];
    uint32_t f0x2f8_32;
    uint32_t f0x2fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405906d0_40) == 768, "");
#define s_140590560_0 class_1462e6510

struct s_1405902f0_0;
struct s_1405902f0_0;
struct s_1400016d0_33;
#define s_140590560_0 class_1462e6510
struct class_1462e6510;
struct s_140590600_0;
struct s_140590600_0;
struct s_1405902f0_0;
#define s_141ff1310_1 class_1462e6510
struct class_1462e6510;

extern uint32_t g_1499f7550;
extern uint32_t g_1499f7554;
extern uint32_t g_1499f7558;
extern uint32_t g_1499f755c;
extern v128_t g_1499f75c0;

void sub_1405902f0(struct s_1405902f0_0 *a1);
void sub_140590360(struct s_140590360_0 *a1, uint8_t a2);
void sub_1405904e0(struct s_1405904e0_0 *a1, void *a2, void *a3);
int32_t sub_140590560(struct s_140590560_0 *a1);
void sub_140590600(struct s_140590600_0 *a1, struct s_141ff1310_1 *a2, float a3, void *a4, uint32_t a5, uint64_t a6);
uint64_t sub_1405906a0(struct s_1405906a0_0 *a1);
void sub_1405906d0(struct s_1405906d0_0 *a1);

#ifdef __cplusplus
}
#endif
