#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140874160_32 s_14007c710_32

struct s_140874160_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2152];
    uint64_t f0x870_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874160_0) == 2168, "");

struct s_140874160_0;

extern uint32_t g_14aa282e8;

void sub_140874130(void);
uint64_t sub_140874160(struct s_140874160_0 *a1);

#ifdef __cplusplus
}
#endif
