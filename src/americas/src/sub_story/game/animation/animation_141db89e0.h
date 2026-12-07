#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141db89e0_32 s_1400095e0_32
#define s_141db89e0_33 s_140061300_0
#define s_141db89e0_34 s_1401338a0_32
#define s_141db89e0_35 s_140004850_16
#define s_141db89e0_36 s_14015fd00_0
#define s_141db89e0_41 s_141db89e0_36
#define s_141db89e0_37 s_140004850_16
#define s_141db89e0_38 s_14003aff0_32
#define s_141db89e0_39 s_140004850_16
#define s_141db89e0_40 s_140dafa90_36
#define s_141db89e0_43 s_14003aff0_32
#define s_141db89e0_44 s_140004850_16

struct s_141db89e0_42 {
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[864];
    uint16_t f0x3c8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141db89e0_42) == 970, "");

extern uint8_t g_148fef118[];
extern v128_t g_148fef178;

void sub_141db89e0(void);

#ifdef __cplusplus
}
#endif
