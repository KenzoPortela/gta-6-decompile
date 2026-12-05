#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140603290_1 s_1400016d0_33
#define s_140603290_0 s_140049600_0
#define s_140603290_33 s_140217460_41
#define s_140603290_34 s_140001440_32
#define s_142e61450_0 s_1400554e0_0

struct s_140603290_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140603290_32) == 24, "");

struct s_140049600_0;
struct s_1400016d0_33;
struct s_1400554e0_0;

int8_t sub_140603290(struct s_140603290_0 *a1, struct s_140603290_1 *a2);
int8_t sub_1406033a0(struct s_142e61450_0 *a1, uint16_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
