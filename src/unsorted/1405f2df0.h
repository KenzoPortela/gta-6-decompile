#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405f2f00_32 s_140003fc0_0

struct s_1405f2f00_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2f00_33) == 48, "");

extern uint32_t g_14856e338;

int32_t sub_1405f2df0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4);
void sub_1405f2e60(uint64_t a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6);
int32_t sub_1405f2ef0(void);
void sub_1405f2f00(uint64_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
