#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145efd280_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efd280_0) == 16, "");
#define s_145efd280_16 class_1465468e0
#define s_145efd280_32 class_1465468e0

struct s_145efd280_0;

void sub_145efd280(struct s_145efd280_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
