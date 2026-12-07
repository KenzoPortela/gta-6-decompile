#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d1d9f0_40 s_1406b19e0_16
#define s_141d1d9f0_44 s_1406b19e0_16
#define s_141d1d9f0_33 s_140c272f0_34
#define s_141d1d9f0_34 s_140c272f0_34
#define s_141d1d9f0_35 s_140c272f0_34
#define s_141d1d9f0_36 s_140c272f0_34
#define s_141d1d9f0_37 s_140c272f0_34
#define s_141d1d9f0_38 s_140c272f0_34
#define s_141d1d9f0_39 s_140c272f0_34
#define s_141d1d9f0_41 s_140113f50_32
#define s_141d1d9f0_43 s_141907320_33
#define s_141d1d9f0_46 s_140115030_32
#define s_141d1d9f0_47 s_140003340_34
#define s_141d1d9f0_48 s_140003340_34

struct s_141d1d9f0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1d9f0_1) == 64, "");
struct s_141d1d9f0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint16_t f0x38_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1d9f0_32) == 58, "");
struct s_141d1d9f0_42 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1d9f0_42) == 58, "");
struct s_141d1d9f0_45 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1d9f0_45) == 106, "");

struct s_141d1d9f0_1;

int32_t sub_141d1d9f0(uint32_t a1, struct s_141d1d9f0_1 *a2);

#ifdef __cplusplus
}
#endif
