#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a6dd20_0 s_140001440_32

struct s_140a6dd50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1496];
    uint32_t f0x5e8_32;
    uint8_t _pad_0x5ec[145];
    uint8_t f0x67d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6dd50_0) == 1662, "");

struct s_140001440_32;
struct s_140a6dd50_0;

int32_t sub_140a6dd20(struct s_140a6dd20_0 *a1);
int32_t sub_140a6dd50(struct s_140a6dd50_0 *a1);
int8_t sub_140a6dd90(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
