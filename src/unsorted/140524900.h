#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140524910_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140524910_32) == 376, "");
struct s_140524950_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[36];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140524950_0) == 156, "");

struct s_140524950_0;

extern uint32_t g_14ab509d0;
extern uint8_t g_14ab509f8[];

void sub_140524900(void);
void sub_140524910(void);
void sub_140524950(struct s_140524950_0 *a1);

#ifdef __cplusplus
}
#endif
