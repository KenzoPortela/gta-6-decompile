#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410f2cb0_0 s_140fc20d0_0
#define s_1410f2d90_0 s_140fc20d0_0
#define s_1410f2c50_1 s_140040480_0
#define s_1410f2eb0_1 s_1400152e0_32
#define s_1410f2eb0_39 s_1401ff740_32
#define s_1410f2eb0_40 s_1400152e0_32
#define s_1410f2eb0_41 s_140659f30_49
#define s_1410f2eb0_42 s_1400152e0_32

struct s_1410f2eb0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[7];
    uint8_t f0x1f_8;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[11];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f2eb0_32) == 56, "");
struct s_1410f2eb0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[7];
    uint8_t f0x1f_8;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[167];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f2eb0_33) == 208, "");
struct s_1410f2eb0_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[5];
            uint8_t f0x1f_8;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[15];
            uint8_t f0xf_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f2eb0_34) == 44, "");
struct s_1410f2eb0_35 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[3];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[112];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f2eb0_35) == 208, "");
struct s_1410f2eb0_36 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[5];
    uint8_t f0xf_8;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[5];
    uint8_t f0x1f_8;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f2eb0_36) == 44, "");
struct s_1410f2eb0_37 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[3];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[92];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f2eb0_37) == 192, "");
struct s_1410f2eb0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[147];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f2eb0_38) == 192, "");
#define s_1410f2eb0_0 class_1461ddcd0

struct class_1461ddcd0;
struct s_140040480_0;
struct s_140fc20d0_0;
struct s_140fc20d0_0;
struct s_1400152e0_32;

extern const uint8_t g_14677e36c[];

void *sub_1410f2c90(void *a1, void *a2);
uint64_t sub_1410f2cb0(struct s_1410f2cb0_0 *a1);
void sub_1410f2d40(void *a1, void *a2);
void sub_1410f2d90(struct s_1410f2d90_0 *a1, void *a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
