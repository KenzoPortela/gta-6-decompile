#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14399b020_1 s_1400016d0_33
#define s_14399b020_32 s_140003c30_33
#define s_14399b020_33 s_140001440_32
#define s_14399b020_34 s_140003340_34
#define s_14399b020_35 s_1402652e0_34
#define s_14399b020_36 s_140007210_32
#define s_14399b020_37 s_1400cacd0_33
#define s_14399b020_38 s_1406f7060_32

struct s_14399b020_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[180];
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[180];
            uint64_t f0xb4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14399b020_0) == 188, "");
struct s_14399b020_39 {
    uint8_t _pad_0x0[3681];
    uint32_t f0xe61_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14399b020_39) == 3685, "");

struct s_14399b020_0;
struct s_1400016d0_33;

void sub_14399b020(struct s_14399b020_0 *a1, struct s_14399b020_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint8_t a16);

#ifdef __cplusplus
}
#endif
