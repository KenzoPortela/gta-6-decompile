#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a049b0_0 s_140034d40_0
#define s_140a04a90_1 s_1403c8e30_32

struct s_140a04a90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a04a90_0) == 12, "");

struct s_140034d40_0;
struct s_140a04a90_0;
struct s_1403c8e30_32;
struct s_14526d4f0_0;

void sub_140a049b0(struct s_140a049b0_0 *a1, uint32_t a2, struct s_140a04a90_1 *a3);
uint64_t sub_140a04a40(struct s_14526d4f0_0 *a1, struct s_140a04a90_1 *a2);
struct s_140a04a90_0 *sub_140a04a90(struct s_140a04a90_0 *a1, struct s_140a04a90_1 *a2);

#ifdef __cplusplus
}
#endif
