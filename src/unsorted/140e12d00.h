#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e12d00_1 s_140040480_32

struct s_140e12d00_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e12d00_0) == 56, "");

struct s_140e12d00_0;
struct s_140040480_32;

extern uint8_t g_14759fc20[];

int8_t sub_140e12d00(struct s_140e12d00_0 *a1, struct s_140e12d00_1 *a2);
int8_t sub_140e12d90(void);

#ifdef __cplusplus
}
#endif
