#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1405295c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[804];
            uint32_t f0x3f8_32;
            uint8_t _pad_0x3fc[4];
            uint32_t f0x400_32;
            uint8_t _pad_0x404[12];
            uint8_t f0x410_8;
            uint8_t f0x411_8;
            uint8_t _pad_0x412[6];
            uint32_t f0x418_32;
            uint32_t f0x41c_32;
            uint32_t f0x420_32;
            uint32_t f0x424_32;
            uint32_t f0x428_32;
            uint32_t f0x42c_32;
            uint32_t f0x430_32;
            uint8_t _pad_0x434[4];
            uint32_t f0x438_32;
            uint32_t f0x43c_32;
            uint8_t f0x440_8;
            uint8_t f0x441_8;
            uint8_t f0x442_8;
            uint8_t f0x443_8;
            uint8_t f0x444_8;
            uint8_t _pad_0x445[3];
            uint32_t f0x448_32;
            uint8_t f0x44c_8;
            uint8_t _pad_0x44d[3];
            uint64_t f0x450_64;
            uint64_t f0x458_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1040];
            uint16_t f0x410_16;
            uint8_t _pad1_0x412[11];
            uint8_t f0x41d_8;
            uint8_t _pad1_0x41e[2];
            uint64_t f0x420_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1040];
            uint32_t f0x410_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405295c0_0) == 1120, "");

struct s_1405295c0_0;

uint64_t sub_1405295c0(struct s_1405295c0_0 *a1);

#ifdef __cplusplus
}
#endif
