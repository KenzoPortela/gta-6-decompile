#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c8b560_2 s_1407a03d0_1
#define s_140c8b560_32 s_140026830_32
#define s_140c8b560_33 s_140026830_32

struct s_140c8b510_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[80];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8b510_0) == 136, "");

struct s_140c8b510_0;
struct s_1407a03d0_1;

extern uint32_t g_148d47530;

uint64_t sub_140c8b510(struct s_140c8b510_0 *a1, void *a2, uint32_t a3);
int32_t sub_140c8b560(void *a1, uint32_t a2, struct s_140c8b560_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
