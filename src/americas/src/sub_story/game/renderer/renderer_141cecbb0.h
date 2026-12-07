#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cecbb0_32 s_140609a20_1
#define s_141cecbb0_33 s_1411b4a70_33
#define s_141cecd30_0 s_140145b90_0
#define s_141cecd30_32 s_140ddc690_0

struct s_141cecbb0_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cecbb0_34) == 18, "");

struct s_140145b90_0;

extern uint64_t g_148effc20;

void sub_141cecbb0(void *a1);
void sub_141cecd30(struct s_141cecd30_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
