#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406de7d0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406de7d0_0) == 128, "");
struct s_1406de810_0 {
    uint8_t _pad_0x0[1688];
    uint64_t f0x698_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406de810_0) == 1696, "");

struct s_1406de7d0_0;
struct s_1406de810_0;

void sub_1406de7d0(struct s_1406de7d0_0 *a1, struct s_1406de810_0 *a2, uint32_t a3);
void sub_1406de810(struct s_1406de810_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
