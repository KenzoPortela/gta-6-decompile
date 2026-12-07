#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416e5bb0_0 s_141669160_34

struct s_1416e5cc0_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e5cc0_0) == 124, "");

struct s_141669160_34;
struct s_1416e5cc0_0;

extern uint64_t g_147f05768;
extern uint8_t g_147f05770[];

int32_t sub_1416e5bb0(struct s_1416e5bb0_0 *a1, uint32_t a2, void *a3, void *a4);
void *sub_1416e5c50(uint32_t a1);
int32_t sub_1416e5cc0(struct s_1416e5cc0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
