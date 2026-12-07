#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406e7a60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e7a60_0) == 16, "");

struct s_1406e7a60_0;

void sub_1406e7a50(struct s_1406e7a60_0 *a1, uint32_t a2, uint64_t a3);
void sub_1406e7a60(struct s_1406e7a60_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
