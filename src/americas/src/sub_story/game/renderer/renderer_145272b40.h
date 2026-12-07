#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145272d80_0 s_1401ef860_0
#define s_145272b40_33 s_14043fa50_0
#define s_145272b40_2 s_1400699b0_34
#define s_145272db0_0 s_1400095a0_32

struct s_145272b40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145272b40_32) == 57, "");

struct s_14043fba0_0;
struct s_1400699b0_34;
struct s_1401ef860_0;
struct s_1400095a0_32;

void sub_145272b40(struct s_14043fba0_0 *a1, void *a2, struct s_145272b40_2 *a3);
int32_t sub_145272d80(struct s_145272d80_0 *a1);
void *sub_145272db0(struct s_145272db0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
