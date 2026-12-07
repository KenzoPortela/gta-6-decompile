#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453d5660_33 s_140115100_35
#define s_1453d5660_0 s_145162950_35
#define s_1453d5660_3 s_14057cff0_0
#define s_1453d5660_32 s_14057cff0_0

struct s_1453d5660_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453d5660_1) == 24, "");

struct s_145162950_35;
struct s_1453d5660_1;
struct s_14057cff0_0;

void *sub_1453d5660(struct s_1453d5660_0 *a1, struct s_1453d5660_1 *a2, uint64_t a3, struct s_1453d5660_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
