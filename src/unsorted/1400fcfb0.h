#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400fcfb0_0 s_1400fcf00_2
#define s_1400fcfb0_1 s_140037790_32

struct s_1400fcfb0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fcfb0_32) == 20, "");

struct s_1400fcf00_2;
struct s_140037790_32;

extern const uint8_t g_1465f6d60[];
extern uint8_t g_149c3e1f8[];

int32_t sub_1400fcfb0(struct s_1400fcfb0_0 *a1, struct s_1400fcfb0_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
