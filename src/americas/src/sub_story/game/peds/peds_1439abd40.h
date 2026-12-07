#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1439abd40_0 {
    uint8_t _pad_0x0[828];
    uint32_t f0x33c_32;
    uint8_t _pad_0x340[12];
    uint32_t f0x34c_32;
    uint8_t _pad_0x350[12];
    uint32_t f0x35c_32;
    uint8_t _pad_0x360[12];
    uint32_t f0x36c_32;
    uint8_t _pad_0x370[12];
    uint32_t f0x37c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439abd40_0) == 896, "");

struct s_1439abd40_0;

int8_t sub_1439abd40(struct s_1439abd40_0 *a1, int32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
