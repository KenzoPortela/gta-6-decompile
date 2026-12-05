#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405e0540_1 s_1401811e0_34
#define s_1405e0540_32 s_1401811e0_34

struct s_1405e0540_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e0540_0) == 33, "");

struct s_1405e0540_0;
struct s_1401811e0_34;

int32_t sub_1405e0540(struct s_1405e0540_0 *a1, struct s_1405e0540_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
