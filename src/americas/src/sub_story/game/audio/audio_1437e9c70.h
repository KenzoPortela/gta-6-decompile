#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437e9c80_0 s_1400065c0_32
#define s_1437e9ee0_0 s_1400065c0_32

struct s_1437e9c90_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e9c90_1) == 16, "");
struct s_1437e9c90_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[12];
            uint8_t f0x15_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437e9c90_32) == 22, "");

struct s_1400065c0_32;
struct s_1437e9c90_1;
struct s_1400065c0_32;

void sub_1437e9c70(void *a1);
void sub_1437e9c80(struct s_1437e9c80_0 *a1);
void sub_1437e9c90(void *a1, struct s_1437e9c90_1 *a2, uint32_t a3);
void sub_1437e9ea0(void *a1, uint32_t a2);
void sub_1437e9eb0(void *a1, uint32_t a2);
void sub_1437e9ed0(void *a1);
void sub_1437e9ee0(struct s_1437e9ee0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
