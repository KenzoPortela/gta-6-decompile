#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140438bd0_32 s_14001b020_1

struct s_140438bd0_0 {
    uint8_t _pad_0x0[1024];
    uint32_t f0x400_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438bd0_0) == 1028, "");

struct s_140438bd0_0;

extern uint32_t g_1490c7308;
extern uint8_t g_1490c7310[];
extern uint8_t g_1490c7314[];
extern uint8_t g_1490c7318[];

void sub_140438bd0(struct s_140438bd0_0 *a1, void *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
