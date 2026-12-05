#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b7c10_1 s_1402c5990_0
#define s_1406b7c10_33 s_140003340_34
#define s_1406b7c10_34 s_140003340_34

struct s_1406b7c10_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b7c10_2) == 12, "");
struct s_1406b7c10_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b7c10_32) == 88, "");

struct class_1462e68f0;
struct s_1402c5990_0;
struct s_1406b7c10_2;

struct s_1406b7c10_1 *class_1462e68f0__vf33(struct class_1462e68f0 *self, struct s_1406b7c10_1 *a2, struct s_1406b7c10_2 *a3);

#ifdef __cplusplus
}
#endif
