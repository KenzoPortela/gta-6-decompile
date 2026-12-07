#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496c260_33 s_140001830_35

struct s_14496c260_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496c260_32) == 12, "");

uint64_t sub_14496c210(uint64_t a1, uint32_t a2, void *a3, void *a4);
uint64_t sub_14496c260(void *a1);

#ifdef __cplusplus
}
#endif
