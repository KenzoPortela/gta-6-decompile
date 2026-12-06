#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14044aa50_32 s_1400027a0_34
#define s_14044aa70_32 s_140036d30_32

struct s_14044aa50_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044aa50_1) == 160, "");

struct s_14044aa50_1;

int8_t sub_14044aa50(uint64_t a1, struct s_14044aa50_1 *a2);
int8_t sub_14044aa70(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
