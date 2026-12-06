#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d556a0_32 s_1400ffa50_34
#define s_140d556a0_33 s_140052c00_37
#define s_140d556a0_34 s_140001550_33
#define s_140d55720_0 s_140cf18b0_0

struct s_140d556a0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[88];
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d556a0_1) == 250, "");

struct s_140d556a0_1;
struct s_140cf18b0_0;

uint64_t sub_140d556a0(struct s_140d55720_0 *a1, struct s_140d556a0_1 *a2);

#ifdef __cplusplus
}
#endif
