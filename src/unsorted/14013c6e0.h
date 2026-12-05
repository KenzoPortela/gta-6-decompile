#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14013c6e0_33 s_1400095e0_32

#define FD_SLOTS_class_14652c9b8 \
    fn_t vf0;
struct class_14652c9b8_vtbl { FD_SLOTS_class_14652c9b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652c9b8_vtbl) == 8, "");
#define FD_FIELDS_class_14652c9b8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[104]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[44]; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[28]; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[44]; \
            uint8_t f0xf0_8; \
            uint8_t _pad_0xf1[15]; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint64_t f0x108_64;  \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint64_t f0x118_64;  \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint64_t f0x128_64;  \
            uint8_t _pad_0x130[16]; \
            uint64_t f0x140_64; \
            uint8_t _pad_0x148[12]; \
            uint32_t f0x154_32; \
            uint8_t f0x158_8; \
            uint8_t _pad_0x159[7]; \
            uint32_t f0x160_32; \
            uint32_t f0x164_32; \
            uint64_t f0x168_64;  \
            uint8_t _pad_0x170[3]; \
            uint16_t f0x173_16; \
            uint8_t _pad_0x175[3]; \
            uint64_t f0x178_64;  \
            uint64_t f0x180_64;  \
            uint8_t f0x188_8; \
            uint8_t _pad_0x189[7]; \
            uint64_t f0x190_64; \
            uint64_t f0x198_64; \
            uint32_t f0x1a0_32; \
            uint8_t _pad_0x1a4[8]; \
            uint32_t f0x1ac_32; \
            uint8_t _pad_0x1b0[8]; \
            uint64_t f0x1b8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[359]; \
            uint32_t f0x16f_32; \
            uint8_t _pad1_0x173[21]; \
            uint16_t f0x188_16; \
        }; \
    };
struct class_14652c9b8 { union { struct class_14652c9b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652c9b8 
#ifdef __cplusplus
struct class_14652c9b8 * ctor_2(struct s_140007de0_32 *a2); struct class_14652c9b8 * vf0(uint32_t a2); void ctor(); void sub_1410ee160(); void sub_1410eeac0(); void sub_14207c0c0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652c9b8) == 448, "");
struct s_14013c6e0_34 {
    uint8_t _pad_0x0[392];
    uint8_t f0x188_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013c6e0_34) == 393, "");
#define s_14013c6e0_32 class_146628a10

extern uint64_t g_14927f8e0;
extern uint32_t g_14927f8ec;
extern uint64_t g_14927f8f0;
extern uint64_t g_149283b68;
extern uint64_t g_1492defc8;

void sub_14013c6e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
