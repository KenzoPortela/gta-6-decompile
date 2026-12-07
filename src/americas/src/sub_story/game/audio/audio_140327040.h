#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140327040_2 s_1403265a0_2
#define s_140327040_33 s_1400560b0_39
#define s_1403272e0_32 s_1400560b0_39
#define s_145049d20_0 s_1400016d0_33

struct s_140327040_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140327040_32) == 29, "");

struct s_1403265a0_2;
struct s_1400016d0_33;

int32_t sub_140327040(struct s_145049d20_0 *a1, uint32_t a2, struct s_140327040_2 *a3);
void sub_1403272e0(uint32_t a1, int32_t a2, uint32_t a3, uint128_t a4, uint64_t a5);
int32_t sub_1403273b0(uint32_t a1, void *a2);
uint128_t sub_140327440(struct s_145049d20_0 *a1, uint32_t a2, uint16_t a3, uint32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
