#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140690be0_33 s_140222490_0
#define s_140690be0_34 s_140222490_32

struct s_140690be0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1104];
    uint16_t f0x458_16;
    uint16_t f0x45a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140690be0_32) == 1116, "");
struct s_140690c90_0 {
    uint8_t _pad_0x0[4104];
    uint32_t f0x1008_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140690c90_0) == 4108, "");

struct s_140690c90_0;

void sub_140690be0(uint16_t a1);
void sub_140690c90(struct s_140690c90_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
