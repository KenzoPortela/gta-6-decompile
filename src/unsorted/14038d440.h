#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ad820 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1465ad820_vtbl { FD_SLOTS_class_1465ad820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ad820_vtbl) == 64, "");
#define FD_FIELDS_class_1465ad820 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[6]; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[8]; \
            union { uint64_t f0x28_64; struct class_1465ad820 *f0x28_p; }; \
            uint8_t _pad_0x30[3664]; \
            uint32_t f0xe80_32; \
            uint8_t _pad_0xe84[188]; \
            uint32_t f0xf40_32; \
            uint8_t _pad_0xf44[192]; \
            uint32_t f0x1004_32; \
            uint8_t _pad_0x1008[20]; \
            uint32_t f0x101c_32; \
            uint8_t _pad_0x1020[12]; \
            uint32_t f0x102c_32; \
            uint8_t _pad_0x1030[8]; \
            uint64_t f0x1038_64; \
            uint32_t f0x1040_32; \
            uint8_t _pad_0x1044[84]; \
            uint32_t f0x1098_32; \
            uint8_t _pad_0x109c[4]; \
            uint64_t f0x10a0_64; \
            uint8_t _pad_0x10a8[420]; \
            uint8_t f0x124c_8; \
            uint8_t _pad_0x124d[3]; \
            uint64_t f0x1250_64;  \
            uint64_t f0x1258_64;  \
            uint32_t f0x1260_32; \
            uint32_t f0x1264_32; \
            uint32_t f0x1268_32; \
            uint32_t f0x126c_32; \
            union { uint32_t f0x1270_32; float f0x1270_f32; }; \
            uint32_t f0x1274_32; \
            uint32_t f0x1278_32; \
            uint8_t _pad_0x127c[4]; \
            uint64_t f0x1280_64;  \
            uint64_t f0x1288_64;  \
            uint8_t _pad_0x1290[16]; \
            uint8_t f0x12a0_8; \
            uint8_t _pad_0x12a1[47]; \
            uint32_t f0x12d0_32; \
            union { uint32_t f0x12d4_32; float f0x12d4_f32; }; \
            uint32_t f0x12d8_32; \
            uint8_t f0x12dc_8; \
            uint8_t f0x12dd_8; \
            uint8_t _pad_0x12de[2]; \
            uint8_t f0x12e0_8; \
            uint8_t f0x12e1_8; \
            uint8_t f0x12e2_8; \
            uint8_t _pad_0x12e3[1]; \
            uint32_t f0x12e4_32; \
            uint8_t f0x12e8_8; \
            uint8_t _pad_0x12e9[7]; \
            uint64_t f0x12f0_64;  \
            uint8_t _pad_0x12f8[4]; \
            uint32_t f0x12fc_32; \
            uint8_t f0x1300_8; \
            uint8_t _pad_0x1301[28]; \
            uint64_t f0x131d_64; \
            uint8_t f0x1325_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4252]; \
            uint32_t f0x10a4_32; \
            uint8_t _pad1_0x10a8[444]; \
            uint64_t f0x1264_64; \
            uint8_t _pad1_0x126c[4]; \
            uint64_t f0x1270_64; \
            uint8_t _pad1_0x1278[88]; \
            uint64_t f0x12d0_64; \
            uint64_t f0x12d8_64; \
            uint8_t _pad1_0x12e0[8]; \
            uint16_t f0x12e8_16; \
            uint8_t _pad1_0x12ea[58]; \
            uint8_t f0x1324_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[4832]; \
            uint32_t f0x12e8_32; \
        }; \
    };
struct class_1465ad820 { union { struct class_1465ad820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ad820 
#ifdef __cplusplus
struct class_1465ad820 * ctor(); struct class_1465ad820 * vf0(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ad820) == 4902, "");
#define s_14038d440_32 class_1465ad820

void sub_14038d440(int32_t a1);

#ifdef __cplusplus
}
#endif
