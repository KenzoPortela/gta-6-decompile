#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140439b40_34 s_140211a60_33
#define s_14043a0a0_0 s_140439fc0_0
#define s_14043a150_0 s_140439fc0_0
#define s_14043a150_32 s_140003ab0_36

struct s_140439b40_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140439b40_32) == 32, "");
struct s_140439b40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[6000];
    uint32_t f0x1790_32;
    uint8_t _pad_0x1794[4];
    uint64_t f0x1798_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140439b40_33) == 6048, "");
struct s_140439fc0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[48];
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[16];
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint8_t f0x78_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[16];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140439fc0_0) == 121, "");
struct s_14043a010_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043a010_0) == 68, "");
#define s_14043a120_0 class_146400d50
#define s_140439b40_0 class_146660100

#define s_140439b40_0 class_146660100
struct class_146660100;
struct s_140439fc0_0;
struct s_14043a010_0;
struct s_140439fc0_0;
#define s_14043a120_0 class_146400d50
struct class_146400d50;
struct s_140439fc0_0;

extern const uint8_t g_146187b70[];
extern const uint8_t g_1466e4b68[];
extern uint8_t g_147ed0960[];

void sub_140439b40(struct s_140439b40_0 *a1);
void sub_140439fb0(struct s_14043a010_0 *a1);
void sub_140439fc0(struct s_140439fc0_0 *a1);
void sub_14043a000(struct s_14043a120_0 *a1);
void sub_14043a010(struct s_14043a010_0 *a1);
void sub_14043a0a0(struct s_14043a0a0_0 *a1);
uint128_t sub_14043a120(struct s_14043a120_0 *a1);
void sub_14043a150(struct s_14043a150_0 *a1);
uint64_t sub_14043a190(void *a1);

#ifdef __cplusplus
}
#endif
