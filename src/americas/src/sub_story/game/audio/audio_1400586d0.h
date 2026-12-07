#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400588d0_0 s_1400016d0_33
#define s_140058810_0 s_140003fc0_0
#define s_140058930_32 s_140058930_16

#define FD_SLOTS_class_1466d14c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor;
struct class_1466d14c0_vtbl { FD_SLOTS_class_1466d14c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d14c0_vtbl) == 24, "");
#define FD_FIELDS_class_1466d14c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1466d14c0 { union { struct class_1466d14c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d14c0 
#ifdef __cplusplus
struct class_1466d14c0 * ctor(); struct class_1466d14c0 * deleting_dtor(uint32_t a2); uint64_t vf1(); void dtor(); void sub_140058760(void *a2); void sub_140058930(); void sub_1400715e0(); void vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d14c0) == 32, "");
struct s_1400586d0_0 {
    uint8_t _pad_0x0[707];
    uint8_t f0x2c3_8;
    uint8_t _pad_0x2c4[172];
    union { uint32_t f0x370_32; float f0x370_f32; };
    uint8_t _pad_0x374[76];
    uint8_t f0x3c0_8;
    uint8_t _pad_0x3c1[106];
    uint8_t f0x42b_8;
    uint8_t _pad_0x42c[1588];
    uint64_t f0xa60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400586d0_0) == 2664, "");
struct s_140058930_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[76];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[76];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[76];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[76];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[76];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[76];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[76];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[76];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140058930_16) == 724, "");
#define s_140058760_0 class_1466d14c0
#define s_140058930_0 class_1466d14c0

struct class_1466d14c0;
struct s_1400586d0_0;
struct s_140003fc0_0;
struct s_1400016d0_33;

extern const uint8_t g_1466d14c0[];

void sub_1400586d0(struct s_1400586d0_0 *a1, uint64_t a2, void *a3);
void sub_140058810(struct s_140058810_0 *a1, float a2, uint32_t a3);
int8_t sub_1400588d0(struct s_1400588d0_0 *a1);

#ifdef __cplusplus
}
#endif
