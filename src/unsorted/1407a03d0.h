#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407a03d0_32 s_140026830_32
#define s_1407a03d0_33 s_140019090_34

struct s_1407a03d0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a03d0_1) == 10, "");

struct s_1407a03d0_1;

extern uint64_t g_148d47520;

int32_t sub_1407a03d0(uint32_t a1, struct s_1407a03d0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
