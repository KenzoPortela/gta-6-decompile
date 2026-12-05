#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14031ece0_0 s_140101200_32

struct s_14031ed00_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031ed00_0) == 73, "");

struct s_140101200_32;
struct s_14031ed00_0;

extern uint64_t g_149a62df0;

int8_t sub_14031ec80(void);
void sub_14031ec90(void);
int8_t sub_14031ece0(struct s_14031ece0_0 *a1);
void sub_14031ed00(struct s_14031ed00_0 *a1);

#ifdef __cplusplus
}
#endif
