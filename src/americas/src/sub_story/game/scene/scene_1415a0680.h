#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a0760_0 s_140005a50_0
#define s_1415a0780_0 s_14003aff0_32
#define s_1415a0780_1 s_14003aff0_32

struct s_1415a0680_32 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[1];
    uint8_t f0x7d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a0680_32) == 126, "");

struct s_140005a50_0;
struct s_14003aff0_32;
struct s_14003aff0_32;

void sub_1415a0680(void);
int32_t sub_1415a0760(struct s_1415a0760_0 *a1);
struct s_1415a0780_0 *sub_1415a0780(struct s_1415a0780_0 *a1, struct s_1415a0780_1 *a2);

#ifdef __cplusplus
}
#endif
