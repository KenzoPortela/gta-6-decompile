#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14526b060_1 s_14000e2a0_36
#define s_14526b060_33 s_140271470_43
#define s_14526b060_34 s_1451b1440_33
#define s_14526b060_36 s_14000cce0_40
#define s_14526b060_38 s_14000cce0_40
#define s_140435bf0_0 s_14018a690_0

struct s_14526b060_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[28];
            uint8_t f0x20_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526b060_32) == 33, "");
struct s_14526b060_35 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526b060_35) == 52, "");
struct s_14526b060_37 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[228];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526b060_37) == 292, "");

struct s_14018a690_0;
struct s_14000e2a0_36;

int8_t sub_14526b060(void *a1, struct s_14526b060_1 *a2, struct s_140435bf0_0 *a3, int32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
