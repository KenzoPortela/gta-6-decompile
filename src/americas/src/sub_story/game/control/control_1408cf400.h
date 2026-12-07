#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408cf500_0 s_1400716e0_0
#define s_1408cf400_33 s_1400065c0_32

struct s_1408cf400_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf400_32) == 24, "");
struct s_1408cf400_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cf400_34) == 24, "");

struct s_1400716e0_0;
#define s_14524ba40_1 class_14651ff70
struct class_14651ff70;

void sub_1408cf400(void *a1);
void sub_1408cf4f0(void *a1, uint64_t a2, struct s_14524ba40_1 *a3);
void sub_1408cf500(struct s_1408cf500_0 *a1, uint64_t a2, struct s_14524ba40_1 *a3);

#ifdef __cplusplus
}
#endif
