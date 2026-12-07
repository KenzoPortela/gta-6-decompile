#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cf89d0_1 s_1402bc1e0_32
#define s_140cf89d0_32 s_1402bf7b0_1
#define s_140cf89d0_33 s_1402bf7b0_1
#define s_140cf89d0_34 s_1402bf7b0_1
#define s_140cf89d0_35 s_1402bf7b0_1
#define s_140cf89d0_36 s_1402bf7b0_1
#define s_140cf89d0_37 s_1402bf7b0_1
#define s_140cf89d0_38 s_1402bf7b0_1
#define s_140cf89d0_39 s_1402bf7b0_1
#define s_140cf89d0_0 s_140bdbff0_33
#define s_140cf86d0_33 s_14031f860_0
#define s_140cf89d0_40 s_140007b80_0
#define s_140cf98b0_0 s_140007b80_0
#define s_140cf98c0_0 s_140007b80_0
#define s_140cf98d0_0 s_140007b80_0
#define s_140cf98e0_0 s_140007b80_0
#define s_140cf98f0_0 s_140007b80_0

struct s_140cf86d0_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf86d0_2) == 36, "");
struct s_140cf86d0_3 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[1];
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[9];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf86d0_3) == 80, "");
struct s_140cf86d0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[112];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf86d0_32) == 168, "");
struct s_140cf86d0_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf86d0_34) == 152, "");
struct s_140cf86d0_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[88];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf86d0_35) == 152, "");
struct s_140cf8990_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[16];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf8990_0) == 128, "");
struct s_140cf9890_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint32_t f0x11_32;
            uint8_t _pad_0x15[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf9890_0) == 24, "");

struct class_14663e8b0;
struct s_140cf86d0_2;
struct s_140cf86d0_3;
struct s_140cf8990_0;
struct s_140bdbff0_33;
struct s_1402bc1e0_32;
struct s_140cf9890_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;

extern const uint8_t g_14663e8b0[];

struct s_140cf8990_0 *sub_140cf8990(struct s_140cf8990_0 *a1, uint64_t a2);
struct s_140cf89d0_0 *sub_140cf89d0(struct s_140cf89d0_0 *a1, struct s_140cf89d0_1 *a2, void *a3, void *a4);
struct s_140cf9890_0 *sub_140cf9890(struct s_140cf9890_0 *a1, uint64_t a2, uint8_t a3);
struct s_140cf98b0_0 *sub_140cf98b0(struct s_140cf98b0_0 *a1, uint64_t a2);
struct s_140cf98c0_0 *sub_140cf98c0(struct s_140cf98c0_0 *a1, uint64_t a2);
struct s_140cf98d0_0 *sub_140cf98d0(struct s_140cf98d0_0 *a1, uint64_t a2);
struct s_140cf98e0_0 *sub_140cf98e0(struct s_140cf98e0_0 *a1, uint64_t a2);
struct s_140cf98f0_0 *sub_140cf98f0(struct s_140cf98f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
