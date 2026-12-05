#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c63a50_0 {
    uint8_t _pad_0x0[96];
    uint16_t f0x60_16;
    uint8_t _pad_0x62[14];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[14];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c63a50_0) == 130, "");

struct s_140c63a50_0;

int8_t sub_140c63a50(struct s_140c63a50_0 *a1);

#ifdef __cplusplus
}
#endif
