#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14121ca50_0 s_1402b7250_1
#define s_14121c9b0_0 s_14081c390_0
#define s_140a410b0_1 s_1400016d0_33

struct s_14121c9b0_2 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[42];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c9b0_2) == 91, "");
struct s_14121c9b0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c9b0_32) == 1096, "");
struct s_14121c9b0_33 {
    uint8_t _pad_0x0[1648];
    uint64_t f0x670_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121c9b0_33) == 1656, "");

struct s_1400016d0_33;
struct s_14081c390_0;
struct s_14121c9b0_2;
struct s_1402b7250_1;

void sub_14121c9b0(struct s_14121c9b0_0 *a1, uint32_t a2, struct s_14121c9b0_2 *a3);
void sub_14121ca50(struct s_14121ca50_0 *a1, struct s_140a410b0_1 *a2);

#ifdef __cplusplus
}
#endif
