#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140745530_32 s_14041efe0_32
#define s_140745630_32 s_14041efe0_32
#define s_140745800_1 s_14041efe0_32
#define s_1407464e0_1 s_140706a80_32
#define s_1407464e0_0 s_140706c40_0
#define s_140745530_33 s_14001a900_38
#define s_140745720_0 s_1401ca7b0_38
#define s_140745800_32 s_140001140_32
#define s_140745940_0 s_1401ca7b0_38
#define s_140746190_0 s_140745f80_1
#define s_140746190_32 s_140745f80_1
#define s_140745f80_33 s_140745f80_32
#define s_140746180_1 s_1400095e0_35
#define s_140746190_33 s_140007210_32
#define s_140746190_37 s_14001b020_1
#define s_140746190_38 s_1401850f0_32

struct s_140745600_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140745600_32) == 172, "");
struct s_140745ab0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140745ab0_32) == 88, "");
struct s_140745ab0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140745ab0_33) == 24, "");
struct s_140745c30_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140745c30_0) == 144, "");
struct s_140745c30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140745c30_32) == 32, "");
struct s_140745cf0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140745cf0_32) == 80, "");
struct s_140745cf0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140745cf0_33) == 16, "");
struct s_140745dd0_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140745dd0_16) == 16, "");
struct s_140745dd0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140745dd0_32) == 16, "");
struct s_140745f30_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140745f30_0) == 48, "");
struct s_140745f80_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140745f80_1) == 144, "");
struct s_140745f80_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140745f80_32) == 88, "");
struct s_140746190_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[80];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746190_34) == 176, "");
struct s_140746190_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746190_35) == 24, "");
struct s_140746190_36 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746190_36) == 160, "");
struct s_140746190_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140746190_39) == 160, "");
#define s_140745cf0_0 class_14656a460
#define s_1407456b0_16 class_14658da10
#define s_140745630_0 class_1466323c0
#define s_140745800_0 class_1466323c0

struct class_14656a458;
struct class_14656a460;
struct class_14658da10;
struct class_14658da40;
struct class_146630d80;
struct class_1466323c0;
#define s_140745630_0 class_1466323c0
struct class_1466323c0;
#define s_1407456b0_16 class_14658da10
struct class_14658da10;
struct s_1401ca7b0_38;
#define s_140745800_0 class_1466323c0
struct class_1466323c0;
struct s_14041efe0_32;
struct s_1401ca7b0_38;
struct s_140745c30_0;
#define s_140745cf0_0 class_14656a460
struct class_14656a460;
struct s_140745dd0_16;
struct s_140745f80_1;
struct s_1400095e0_35;
struct s_140745f80_1;
struct s_140706c40_0;
struct s_140706a80_32;

extern const uint8_t g_14658da10[];

int8_t sub_140745620(uint64_t a1, int32_t a2, uint64_t a3);
void *sub_140745630(struct s_140745630_0 *a1);
void sub_140745720(struct s_140745720_0 *a1, uint64_t a2, uint64_t a3);
void sub_140745800(struct s_140745800_0 *a1, struct s_140745800_1 *a2);
void sub_140745940(struct s_140745940_0 *a1, void *a2, uint64_t a3);
void sub_140745c30(struct s_140745c30_0 *a1, void *a2, uint8_t a3);
void sub_140745cf0(struct s_140745cf0_0 *a1);
uint64_t sub_140745f30(struct class_146630d80 *a1, uint32_t a2);
void sub_140746190(struct s_140746190_0 *a1, void *a2, uint8_t a3);
uint64_t sub_1407464e0(struct s_1407464e0_0 *a1, struct s_1407464e0_1 *a2, struct s_1407464e0_1 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
