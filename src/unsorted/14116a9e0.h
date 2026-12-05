#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14116a9e0_0 s_140674c70_0
#define s_14116a9e0_32 s_140001550_32
#define s_14116a9e0_33 s_1400019e0_34
#define s_14116a9e0_34 s_140003a10_33
#define s_14116a9e0_35 s_140038eb0_34

struct s_14116a9e0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2740];
            uint8_t f0xab4_8;
            uint8_t f0xab5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2740];
            uint16_t f0xab4_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116a9e0_36) == 2742, "");

struct s_140674c70_0;

void sub_14116a9e0(struct s_14116a9e0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
