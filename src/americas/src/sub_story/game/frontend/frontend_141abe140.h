#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141abe140_1 s_140937e50_1
#define s_141abe2e0_0 s_140937e50_1
#define s_141abe140_32 s_140b21bb0_32
#define s_141abe2e0_32 s_140b21bb0_32
#define s_141abe140_33 s_140b21bb0_33
#define s_141abe2e0_33 s_140b21bb0_33
#define s_141abe140_34 s_140b21bb0_34
#define s_141abe2e0_34 s_140b21bb0_34
#define s_141abe140_35 s_140b21bb0_36
#define s_141abe140_36 s_140b21bb0_37
#define s_141abe210_32 s_140001440_32
#define s_141abe210_34 s_140034820_32
#define s_141abe440_32 s_141560de0_34
#define s_141abe440_33 s_141560de0_35
#define s_141abe440_34 s_141560de0_34
#define s_141abe440_35 s_141560de0_35
#define s_141abe440_36 s_140001440_32
#define s_141abe440_37 s_141abe440_16

struct s_141abe210_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141abe210_33) == 140, "");
struct s_141abe440_16 {
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[56];
    uint16_t f0x1dc_16;
    uint8_t _pad_0x1de[3];
    uint8_t f0x1e1_8;
    uint8_t _pad_0x1e2[670];
    uint32_t f0x480_32;
    uint8_t _pad_0x484[4];
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141abe440_16) == 1164, "");
#define s_141abe2e0_35 class_146628a10
#define s_141abe440_0 class_146722bb0

struct class_146722bb0;
struct s_140b21df0_0;
#define s_140b21fa0_1 class_146699e40
struct class_146699e40;
struct s_140937e50_1;
struct s_140937e50_1;
struct s_141abe440_16;

extern uint64_t g_14abbd4e8;
extern uint8_t g_14abbe488[];

uint64_t sub_141abe140(struct s_140b21df0_0 *a1, struct s_141abe140_1 *a2, uint64_t a3, uint64_t a4);
void *sub_141abe2e0(struct s_141abe2e0_0 *a1);
struct s_141abe440_16 *sub_141abe440(struct class_146722bb0 *a1);

#ifdef __cplusplus
}
#endif
