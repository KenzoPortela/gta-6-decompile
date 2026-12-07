#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d561d0_0 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[132];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[416];
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d561d0_0) == 880, "");

struct s_140d561d0_0;

extern uint64_t g_1499faa20;

int8_t sub_140d561d0(struct s_140d561d0_0 *a1, int32_t a2);
int8_t sub_140d56290(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
