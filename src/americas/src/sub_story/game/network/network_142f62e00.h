#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f62e50_33 s_140014c20_0

struct s_142f62e50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f62e50_32) == 16, "");

uint64_t sub_142f62e00(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_142f62e10(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_142f62e50(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
