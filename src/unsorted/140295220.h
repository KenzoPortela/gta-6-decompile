#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140295220_32 s_1400095a0_32

struct s_140295220_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint64_t f0x16_64;
            uint16_t f0x1e_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295220_2) == 32, "");
struct s_140295220_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140295220_33) == 40, "");

struct s_140295220_2;

uint64_t sub_140295220(uint64_t a1, void *a2, struct s_140295220_2 *a3, void *a4, uint64_t a5);
int8_t class_146535930__vf35(uint64_t a1, uint32_t a2);
void sub_140295470(void *a1, void *a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
