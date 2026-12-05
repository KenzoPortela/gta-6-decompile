#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d115b0_0 s_1400ca9a0_35
#define s_140d11630_32 s_140001440_32
#define s_140d11630_33 s_14003d350_38

struct s_140d11630_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d11630_2) == 24, "");

struct s_1400ca9a0_35;
struct s_140d11630_2;

void sub_140d115b0(struct s_140d115b0_0 *a1);
uint128_t sub_140d115d0(struct s_140d11630_2 *a1);
int32_t sub_140d11630(void *a1, void *a2, struct s_140d11630_2 *a3);
void sub_140d11700(void);

#ifdef __cplusplus
}
#endif
