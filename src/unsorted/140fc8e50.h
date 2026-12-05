#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc8e60_32 s_140001440_34
#define s_140fc8e60_34 s_1400065c0_32
#define s_140fc8e60_35 s_140001440_34
#define s_140fc8e60_36 s_140001440_34

struct s_140fc8e60_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc8e60_0) == 32, "");
struct s_140fc8e60_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc8e60_33) == 88, "");

struct s_140fc8e60_0;

void sub_140fc8e50(struct s_140fc8e60_0 *a1, uint32_t a2);
void sub_140fc8e60(struct s_140fc8e60_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
