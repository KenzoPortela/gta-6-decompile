#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e5ec60_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2112];
            uint64_t f0x840_64;
            uint16_t f0x848_16;
            uint8_t _pad_0x84a[2];
            uint16_t f0x84c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2120];
            uint32_t f0x848_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e5ec60_32) == 2126, "");

int8_t sub_143e5ec60(void);

#ifdef __cplusplus
}
#endif
