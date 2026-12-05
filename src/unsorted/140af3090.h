#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140af30a0_32 {
    uint8_t _pad_0x0[86856];
    uint64_t f0x15348_64;
    uint16_t f0x15350_16;
    uint8_t _pad_0x15352[132370];
    uint8_t f0x35864_8;
    uint8_t _pad_0x35865[27];
    uint64_t f0x35880_64;
    uint8_t _pad_0x35888[908];
    uint8_t f0x35c14_8;
    uint8_t f0x35c15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af30a0_32) == 220182, "");

int8_t sub_140af3090(void);
uint64_t sub_140af30a0(void);

#ifdef __cplusplus
}
#endif
