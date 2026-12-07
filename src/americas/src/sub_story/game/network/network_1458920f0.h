#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145892180_0 s_140d2e760_0
#define s_145892180_32 s_14002d460_32

struct s_1458920f0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458920f0_32) == 20, "");
struct s_1458920f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458920f0_33) == 41, "");

struct s_140d2e760_0;

void sub_1458920f0(void *a1);
void sub_145892180(struct s_145892180_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
