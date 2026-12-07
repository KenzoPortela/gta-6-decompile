#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ef8240_0 s_140005030_32

struct s_142ef8240_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3120];
            uint8_t f0xc30_8;
            uint8_t _pad_0xc31[3];
            uint16_t f0xc34_16;
            uint8_t _pad_0xc36[2];
            uint32_t f0xc38_32;
            uint32_t f0xc3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3120];
            uint32_t f0xc30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef8240_16) == 3136, "");

struct s_140005030_32;
struct s_142ef8240_16;

struct s_142ef8240_16 *sub_142ef8240(struct s_142ef8240_0 *a1);

#ifdef __cplusplus
}
#endif
