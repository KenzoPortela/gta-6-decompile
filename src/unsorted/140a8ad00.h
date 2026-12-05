#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140792c10_1 s_1400016d0_33

struct s_140a8ad00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8ad00_0) == 13, "");

struct s_1400016d0_33;
struct s_140a8ad00_0;

struct s_140a8ad00_0 *sub_140a8ad00(struct s_140a8ad00_0 *a1, void *a2, struct s_140792c10_1 *a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
