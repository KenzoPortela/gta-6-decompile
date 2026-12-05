#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140abbee0_33 s_1400065c0_32
#define s_140abbee0_34 s_1408cf400_34

struct s_140abbee0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abbee0_32) == 24, "");
struct s_140abbfe0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abbfe0_0) == 80, "");

struct s_140abbfe0_0;
#define s_14524ba40_1 class_14651ff70
struct class_14651ff70;

void sub_140abbee0(void *a1);
void sub_140abbfd0(void *a1, uint64_t a2, struct s_14524ba40_1 *a3);
void sub_140abbfe0(struct s_140abbfe0_0 *a1, uint64_t a2, struct s_14524ba40_1 *a3);

#ifdef __cplusplus
}
#endif
