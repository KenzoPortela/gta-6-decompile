#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14378c580_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint8_t f0xa_8;
    uint32_t f0xb_32;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14378c580_0) == 16, "");

struct s_14378c580_0;

struct s_14378c580_0 *sub_14378c540(void);
void sub_14378c570(uint64_t a1, struct s_14378c580_0 *a2);
struct s_14378c580_0 *sub_14378c580(struct s_14378c580_0 *a1);

#ifdef __cplusplus
}
#endif
