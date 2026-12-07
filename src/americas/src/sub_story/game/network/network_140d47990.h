#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d47990_0 s_140104bc0_38
#define s_140d47990_32 s_1401aded0_32

struct s_140d47a30_0 {
    uint8_t _pad_0x0[2674];
    uint16_t f0xa72_16;
    uint8_t f0xa74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d47a30_0) == 2677, "");

struct s_140104bc0_38;
struct s_140d47a30_0;

void sub_140d47990(struct s_140d47990_0 *a1);
void sub_140d47a30(struct s_140d47a30_0 *a1);

#ifdef __cplusplus
}
#endif
