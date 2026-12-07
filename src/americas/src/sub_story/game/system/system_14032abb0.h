#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032abb0_0 s_14002cd70_36

struct s_14032abb0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2930];
            uint8_t f0xb72_8;
            uint8_t _pad_0xb73[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2930];
            uint16_t f0xb72_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032abb0_32) == 2932, "");

struct s_14002cd70_36;

void sub_14032abb0(struct s_14032abb0_0 *a1);

#ifdef __cplusplus
}
#endif
