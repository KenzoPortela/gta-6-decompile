#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416fb340_0 s_140d2e760_0
#define s_1416fb340_3 s_14109a370_1
#define s_1416fb340_32 s_14002d460_32

struct s_1416fb2c0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb2c0_32) == 24, "");
struct s_1416fb2c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fb2c0_33) == 41, "");

struct s_140d2e760_0;
struct s_14109a370_1;

void sub_1416fb2c0(void *a1);
void sub_1416fb340(struct s_1416fb340_0 *a1, uint8_t a2, uint32_t a3, struct s_1416fb340_3 *a4);

#ifdef __cplusplus
}
#endif
