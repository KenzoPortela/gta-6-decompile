#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c95450_0 {
    uint8_t _pad_0x0[768];
    uint32_t f0x300_32;
    uint8_t _pad_0x304[4];
    uint32_t f0x308_32;
    uint32_t f0x30c_32;
    uint64_t f0x310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c95450_0) == 792, "");
struct s_140c95450_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c95450_1) == 17, "");

struct s_140c95450_0;
struct s_140c95450_1;

extern uint64_t g_1477aedb0;

void sub_140c95450(struct s_140c95450_0 *a1, struct s_140c95450_1 *a2, uint64_t a3);
int8_t sub_140c957b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
