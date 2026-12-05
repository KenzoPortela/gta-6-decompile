#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140bdc650_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdc650_0) == 40, "");

struct s_140bdc650_0;

extern uint64_t g_1499fd290;

void sub_140bdc640(void);
void sub_140bdc650(struct s_140bdc650_0 *a1);

#ifdef __cplusplus
}
#endif
