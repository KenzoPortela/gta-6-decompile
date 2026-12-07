#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14438ede0_32 s_14000b810_32

struct s_14438ede0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14438ede0_0) == 16, "");
struct s_14438ede0_2 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14438ede0_2) == 136, "");

struct s_14438ede0_0;
struct s_14438ede0_2;

void sub_14438edc0(struct s_14438ede0_0 *a1, uint32_t a2, struct s_14438ede0_2 *a3, uint32_t a4);
void sub_14438ede0(struct s_14438ede0_0 *a1, uint32_t a2, struct s_14438ede0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
