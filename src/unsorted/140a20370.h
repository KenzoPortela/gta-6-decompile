#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a20370_0 {
    uint8_t _pad_0x0[6760];
    uint64_t f0x1a68_64;
    uint8_t _pad_0x1a70[8];
    uint64_t f0x1a78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20370_0) == 6784, "");
struct s_140a20370_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20370_32) == 24, "");
struct s_140a20370_33 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20370_33) == 464, "");

struct s_140a20370_0;

void sub_140a20370(struct s_140a20370_0 *a1, void *a2);
void *sub_140a20410(void *a1);

#ifdef __cplusplus
}
#endif
