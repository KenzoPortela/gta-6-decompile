#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ae370_1 s_1401936f0_32
#define s_1420ae370_32 s_1405906d0_36
#define s_1420ae370_33 s_140001440_34
#define s_1420ae370_34 s_14044d9e0_33

struct s_1420ae370_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[2552];
            uint32_t f0xa30_32;
            uint8_t _pad_0xa34[2324];
            uint32_t f0x1348_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[21];
            uint8_t f0x15_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ae370_0) == 4940, "");

struct s_1420ae370_0;
struct s_1401936f0_32;

extern v128_t g_1499a9e50;

int8_t sub_1420ae370(struct s_1420ae370_0 *a1, struct s_1420ae370_1 *a2);

#ifdef __cplusplus
}
#endif
