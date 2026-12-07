#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140974f90_32 s_140004ce0_1

struct s_140974f90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140974f90_0) == 16, "");
struct s_140975040_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140975040_0) == 48, "");

struct s_140974f90_0;
struct s_140975040_0;

void *sub_140974f90(struct s_140974f90_0 *a1);
void sub_140975040(struct s_140975040_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
