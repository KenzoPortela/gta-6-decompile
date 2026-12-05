#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d8a9a0_32 s_140001440_34

struct s_140d8a9a0_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[20];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[211];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a9a0_0) == 352, "");

struct s_140d8a9a0_0;

int8_t sub_140d8a980(void *a1, uint32_t a2);
int8_t sub_140d8a9a0(struct s_140d8a9a0_0 *a1);

#ifdef __cplusplus
}
#endif
