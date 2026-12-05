#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d88690_0 s_1400016d0_33
#define s_140d885d0_32 s_140001440_34
#define s_140d88690_32 s_1400019e0_34
#define s_140d88730_32 s_140001550_32
#define s_140d88730_34 s_140003a10_33
#define s_140d88730_35 s_140003fc0_33
#define s_140d88730_36 s_1400019e0_34
#define s_140d88730_37 s_1400f2f00_0
#define s_1407d3550_0 s_1400016d0_33
#define s_14413cd30_1 s_1407d33b0_0

struct s_140d885d0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d885d0_0) == 16, "");
struct s_140d88730_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d88730_38) == 24, "");
#define s_140d88730_33 class_146628a10
#define s_140d88730_39 class_146628a10
#define s_140d88730_40 class_146628a10

struct s_1400016d0_33;
struct s_140d885d0_0;
struct s_1400016d0_33;
struct s_1407d33b0_0;

extern uint64_t g_1499fd168;
extern uint64_t g_1499fd288;

void *sub_140d885d0(struct s_140d885d0_0 *a1);
uint64_t sub_140d88680(struct s_1407d3550_0 *a1);
uint64_t sub_140d88690(struct s_140d88690_0 *a1, struct s_14413cd30_1 *a2);
uint64_t sub_140d88730(struct s_1407d3550_0 *a1);

#ifdef __cplusplus
}
#endif
