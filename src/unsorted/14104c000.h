#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14104c000_0 s_14030b770_1
#define s_144e9fea0_0 s_14005c700_36

struct s_14104c000_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[27];
            uint8_t f0x1b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c000_2) == 28, "");
struct s_14104c000_32 {
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint64_t f0x164_64;
    uint64_t f0x16c_64;
    uint32_t f0x174_32;
    uint64_t f0x178_64;
    uint32_t f0x180_32;
    uint64_t f0x184_64;
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[12];
    union { uint32_t f0x19c_32; float f0x19c_f32; };
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
    uint8_t _pad_0x1a4[41];
    uint8_t f0x1cd_8;
    uint8_t _pad_0x1ce[1];
    uint8_t f0x1cf_8;
    uint8_t _pad_0x1d0[2060];
    uint8_t f0x9dc_8;
    uint8_t f0x9dd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104c000_32) == 2526, "");

struct s_14030b770_1;
struct s_14104c000_2;
struct s_14005c700_36;

int32_t sub_14104c000(struct s_14104c000_0 *a1, struct s_144e9fea0_0 *a2, struct s_14104c000_2 *a3, struct s_144e9fea0_0 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
