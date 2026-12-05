#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14053c780_32 s_140001550_32
#define s_14053c780_33 s_140001550_33
#define s_14053c780_34 s_140073030_34
#define s_14053c780_35 s_140003a10_33
#define s_14053c780_36 s_140003fc0_33

struct s_14053c780_0 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c780_0) == 176, "");

struct s_14053c780_0;

extern uint32_t g_148fe3494;
extern uint32_t g_148fe3498;

void *sub_14053c780(struct s_14053c780_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
