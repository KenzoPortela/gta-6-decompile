#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a9ee50_32 s_140005030_32

struct s_140a9ee50_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9ee50_0) == 26, "");

struct s_140a9ee50_0;

extern uint64_t g_149e49630;
extern uint8_t g_149e49638[];

void *sub_140a9ee50(struct s_140a9ee50_0 *a1, int32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
