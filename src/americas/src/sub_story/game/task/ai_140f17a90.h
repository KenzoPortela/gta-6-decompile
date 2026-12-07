#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f17bb0_1 s_1400016d0_33
#define s_140f17bb0_32 s_1400016d0_33
#define s_140f17bb0_33 s_140068c00_37
#define s_140f17bb0_0 s_14066d780_0
#define s_140f17a90_0 s_1408aa5f0_0
#define s_140f17a90_32 s_140001440_34

struct s_140f17b30_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[88];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[44];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f17b30_0) == 184, "");

struct s_1408aa5f0_0;
struct s_140f17b30_0;
struct s_14066d780_0;
struct s_1400016d0_33;

void sub_140f17a90(struct s_140f17a90_0 *a1, uint32_t a2);
void sub_140f17b20(struct s_140f17b30_0 *a1);
void sub_140f17b30(struct s_140f17b30_0 *a1);
void sub_140f17bb0(struct s_140f17bb0_0 *a1, struct s_140f17bb0_1 *a2);

#ifdef __cplusplus
}
#endif
