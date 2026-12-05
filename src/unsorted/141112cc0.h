#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141112cc0_0 s_140369480_0
#define s_141112d60_0 s_140369480_0
#define s_141112d30_32 s_1401fc5c0_39

struct s_141112cc0_3 {
    uint8_t _pad_0x0[65];
    uint8_t f0x41_8;
    uint8_t _pad_0x42[54];
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141112cc0_3) == 122, "");

struct s_140369480_0;
struct s_141112cc0_3;
struct s_140369480_0;

void sub_141112cc0(struct s_141112cc0_0 *a1, uint8_t a2, uint8_t a3, struct s_141112cc0_3 *a4);
void sub_141112d30(uint32_t a1, void *a2);
void sub_141112d60(struct s_141112d60_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
