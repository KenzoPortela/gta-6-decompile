#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407b4cb0_32 s_140064f50_34

#define FD_SLOTS_class_14655b9b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14655b9b0_vtbl { FD_SLOTS_class_14655b9b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655b9b0_vtbl) == 16, "");
#define FD_FIELDS_class_14655b9b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[3]; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[8]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[3]; \
            uint64_t f0x34_64; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[24]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint8_t _pad_0x78[8]; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[12]; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[8]; \
            uint32_t f0xa4_32; \
            uint32_t f0xa8_32; \
            uint8_t f0xac_8; \
            uint8_t _pad_0xad[3]; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[20]; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint8_t _pad_0xd8[28]; \
            uint32_t f0xf4_32; \
            uint8_t _pad_0xf8[20]; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint8_t _pad_0x118[16]; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[24]; \
            uint32_t f0x144_32; \
            uint8_t _pad_0x148[12]; \
            uint32_t f0x154_32; \
            uint8_t _pad_0x158[20]; \
            uint32_t f0x16c_32; \
            uint8_t _pad_0x170[8]; \
            uint32_t f0x178_32; \
            uint8_t f0x17c_8; \
            uint8_t _pad_0x17d[3]; \
            uint32_t f0x180_32; \
            uint32_t f0x184_32; \
            uint8_t _pad_0x188[8]; \
            uint32_t f0x190_32; \
            uint32_t f0x194_32; \
            uint8_t _pad_0x198[64]; \
            uint64_t f0x1d8_64;  \
            uint32_t f0x1e0_32; \
            uint8_t _pad_0x1e4[4]; \
            uint8_t f0x1e8_8; \
            uint8_t _pad_0x1e9[11]; \
            uint32_t f0x1f4_32; \
            uint32_t f0x1f8_32; \
            uint8_t _pad_0x1fc[8]; \
            uint32_t f0x204_32; \
            uint32_t f0x208_32; \
            uint8_t f0x20c_8; \
            uint8_t _pad_0x20d[3]; \
            uint32_t f0x210_32; \
            uint8_t _pad_0x214[20]; \
            uint64_t f0x228_64;  \
            uint32_t f0x230_32; \
            uint8_t _pad_0x234[20]; \
            uint64_t f0x248_64;  \
            uint32_t f0x250_32; \
            uint8_t _pad_0x254[20]; \
            uint8_t f0x268_8; \
            uint8_t _pad_0x269[7]; \
            uint64_t f0x270_64;  \
            uint32_t f0x278_32; \
            uint8_t _pad_0x27c[4]; \
            uint64_t f0x280_64; \
            uint64_t f0x288_64;  \
            uint32_t f0x290_32; \
            uint8_t _pad_0x294[4]; \
            uint32_t f0x298_32; \
            uint8_t _pad_0x29c[4]; \
            uint32_t f0x2a0_32; \
            uint8_t _pad_0x2a4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[492]; \
            uint64_t f0x1f4_64; \
        }; \
    };
struct class_14655b9b0 { union { struct class_14655b9b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655b9b0 
#ifdef __cplusplus
int8_t sub_1422464b0(); struct class_14655b9b0 * ctor(); struct class_14655b9b0 * deleting_dtor(uint32_t a2); void sub_1422462f0(); void sub_145b56ba0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655b9b0) == 680, "");

void sub_1407b4cb0(void *a1);
void *sub_1407b4cd0(void *a1, uint32_t a2);
void *sub_1407b4d50(int32_t a1);

#ifdef __cplusplus
}
#endif
