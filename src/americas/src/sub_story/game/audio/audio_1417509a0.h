#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417509f0_0 s_14007ee40_0
#define s_1417509f0_32 s_14000bb40_32
#define s_1417509f0_33 s_14000bb40_32
#define s_1417509f0_35 s_14000bb40_32
#define s_1417509f0_36 s_1417509f0_34
#define s_141750be0_0 s_1403cfb60_34

struct s_1417509a0_1 {
    uint8_t _pad_0x0[2048];
    uint8_t f0x800_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417509a0_1) == 2049, "");
struct s_1417509f0_34 {
    uint8_t _pad_0x0[5464];
    uint8_t f0x1558_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417509f0_34) == 5465, "");

struct s_1417509a0_1;
struct s_14007ee40_0;
struct s_1403cfb60_34;

void sub_1417509a0(uint32_t a1, struct s_1417509a0_1 *a2);
void sub_1417509f0(struct s_1417509f0_0 *a1, uint32_t a2, uint8_t a3);
void sub_141750be0(struct s_141750be0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
