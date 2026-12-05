#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140613120_32 s_140003ab0_36
#define s_140613120_33 s_140613120_0

struct s_140613120_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613120_0) == 90, "");

struct s_140613120_0;

void *sub_140613120(struct s_140613120_0 *a1, void *a2);
uint64_t sub_1406131b0(void *a1, uint16_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
