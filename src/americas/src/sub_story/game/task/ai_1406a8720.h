#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406a8720_0 {
    uint8_t _pad_0x0[302];
    uint16_t f0x12e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406a8720_0) == 304, "");

struct s_1406a8720_0;

extern uint8_t g_148406448[];
extern uint32_t g_14840644c;
extern uint64_t g_148406450;

int8_t sub_1406a8720(struct s_1406a8720_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
