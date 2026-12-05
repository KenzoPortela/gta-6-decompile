#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407d34f0_0 s_1400016d0_33
#define s_1407d3490_32 s_140002320_36
#define s_1407d34f0_1 s_14002dec0_2

struct s_1407d33b0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[2];
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d33b0_0) == 48, "");
#define s_1407d34f0_32 class_1463e5de0

struct s_1407d33b0_0;
struct s_1400016d0_33;
struct s_14002dec0_2;

uint64_t sub_1407d33b0(struct s_1407d33b0_0 *a1);
void *sub_1407d3490(uint32_t a1, void *a2, uint32_t a3);
int8_t sub_1407d34f0(struct s_1407d34f0_0 *a1, struct s_1407d34f0_1 *a2);

#ifdef __cplusplus
}
#endif
