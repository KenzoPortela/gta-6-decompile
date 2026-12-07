#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140688af0_33 s_14013b5a0_34
#define s_140688e90_32 s_1400ba990_41
#define s_140688f60_32 s_140688af0_32

#define FD_SLOTS_class_1461e0498 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1461e0498_vtbl { FD_SLOTS_class_1461e0498 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0498_vtbl) == 16, "");
#define FD_FIELDS_class_1461e0498 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint32_t f0x14_32; \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint16_t f0x1c_16; \
            uint8_t _pad_0x1e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad1_0x14[2]; \
            uint16_t f0x16_16; \
            uint32_t f0x18_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[10]; \
            uint32_t f0x12_32; \
            uint8_t _pad2_0x16[2]; \
            uint64_t f0x18_64;  \
        }; \
    };
struct class_1461e0498 { union { struct class_1461e0498_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461e0498 
#ifdef __cplusplus
struct class_1461e0498 * ctor(); void sub_1407d2f00(uint64_t a2, fn_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0498) == 32, "");
struct s_140688af0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[32];
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[6];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[10];
    uint16_t f0x7c_16;
    uint16_t f0x7e_16;
    uint16_t f0x80_16;
    uint16_t f0x82_16;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[1];
    uint8_t f0x86_8;
    uint8_t _pad_0x87[1];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[3];
    uint16_t f0x8c_16;
    uint8_t _pad_0x8e[6];
    uint16_t f0x94_16;
    uint16_t f0x96_16;
    uint16_t f0x98_16;
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[6];
    uint16_t f0xa2_16;
    uint16_t f0xa4_16;
    uint8_t _pad_0xa6[6];
    uint16_t f0xac_16;
    uint16_t f0xae_16;
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[28];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[16];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t f0x108_8;
    uint8_t f0x109_8;
    uint8_t f0x10a_8;
    uint8_t f0x10b_8;
    uint8_t f0x10c_8;
    uint8_t f0x10d_8;
    uint8_t f0x10e_8;
    uint8_t f0x10f_8;
    uint8_t f0x110_8;
    uint8_t f0x111_8;
    uint8_t f0x112_8;
    uint8_t f0x113_8;
    uint8_t f0x114_8;
    uint8_t f0x115_8;
    uint8_t f0x116_8;
    uint8_t f0x117_8;
    uint8_t f0x118_8;
    uint8_t f0x119_8;
    uint8_t f0x11a_8;
    uint8_t f0x11b_8;
    uint8_t f0x11c_8;
    uint8_t f0x11d_8;
    uint8_t f0x11e_8;
    uint8_t f0x11f_8;
    uint8_t f0x120_8;
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140688af0_0) == 290, "");
struct s_140688af0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[572];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140688af0_32) == 592, "");
struct s_140688e90_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140688e90_16) == 19, "");

struct s_140688af0_0;

extern uint8_t g_14765a670[];
extern uint8_t g_1484d5f80[];
extern uint32_t g_1484db700;
extern uint8_t g_1484dc9c0[];
extern uint8_t g_1484ddbe4[];
extern uint8_t g_1484ddc34[];
extern uint32_t g_1484de7b4;
extern uint32_t g_1484de7b8;
extern uint8_t g_1484e2150[];
extern uint8_t g_1484e27f0[];
extern uint8_t g_1484e2b00[];
extern uint8_t g_1484e2c60[];
extern uint64_t g_148d59c48;
extern uint32_t g_14ab4a6f8;

void sub_140688af0(struct s_140688af0_0 *a1);
int8_t sub_140688e10(void);
int8_t sub_140688e20(uint32_t a1);
int32_t sub_140688e30(void);
int32_t sub_140688e60(void);
uint64_t sub_140688e90(void);
int32_t sub_140688ec0(void);
int8_t sub_140688f00(void);
int32_t sub_140688f60(void *a1, int32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
