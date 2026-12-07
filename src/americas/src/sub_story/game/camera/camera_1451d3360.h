#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d3360_0 s_1400c9040_32
#define s_1451d3360_1 s_1400cb560_0
#define s_1451d3360_33 s_140316100_33
#define s_1451d3360_34 s_140003340_34
#define s_1451d3360_35 s_140316100_35
#define s_1451d3360_36 s_1400c0460_34
#define s_1451d3360_38 s_140003c30_33
#define s_1451d3360_39 s_14003d350_38

struct s_1451d3360_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3672];
            uint32_t f0xe58_32;
            uint8_t _pad_0xe5c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3672];
            uint64_t f0xe58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[3673];
            uint8_t f0xe59_8;
            uint8_t _pad2_0xe5a[1];
            uint8_t f0xe5b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d3360_32) == 3680, "");
struct s_1451d3360_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[308];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d3360_37) == 333, "");
struct s_1451d3360_40 {
    uint8_t _pad_0x0[38];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[137];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d3360_40) == 180, "");

struct s_1400c9040_32;
struct s_1400cb560_0;

int32_t sub_1451d3360(struct s_1451d3360_0 *a1, struct s_1451d3360_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
