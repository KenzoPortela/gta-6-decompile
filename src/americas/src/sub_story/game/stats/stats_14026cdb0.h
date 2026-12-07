#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14026cdb0_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint8_t _pad_0x8[1];
    uint8_t f0x9_8;
    uint8_t _pad_0xa[1];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[1];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[1];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026cdb0_0) == 16, "");
struct s_14026cdb0_1 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[1];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[1];
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026cdb0_1) == 15, "");

struct s_14026cdb0_0;
struct s_14026cdb0_1;

int32_t sub_14026cdb0(struct s_14026cdb0_0 *a1, struct s_14026cdb0_1 *a2);

#ifdef __cplusplus
}
#endif
