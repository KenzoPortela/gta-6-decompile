#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453bc160_0 s_14018a690_0
#define s_1453bc160_33 s_1402af490_35
#define s_1453bc160_32 s_14076f010_32

struct s_1453bc000_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[87];
            uint8_t f0x68_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453bc000_0) == 105, "");

struct s_1453bc000_0;
struct s_14018a690_0;

int8_t sub_1453bc000(struct s_1453bc000_0 *a1);
int32_t sub_1453bc160(struct s_1453bc160_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
