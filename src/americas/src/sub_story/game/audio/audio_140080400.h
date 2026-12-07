#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14651ebd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14651ebd0_vtbl { FD_SLOTS_class_14651ebd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651ebd0_vtbl) == 40, "");
#define FD_FIELDS_class_14651ebd0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[52]; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint8_t _pad_0x58[8]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[36]; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[364]; \
            uint32_t f0x1f8_32; \
            uint8_t _pad_0x1fc[304]; \
            uint8_t f0x32c_8; \
            uint8_t _pad_0x32d[19]; \
            uint32_t f0x340_32; \
            uint8_t _pad_0x344[13]; \
            uint64_t f0x351_64; \
            uint8_t _pad_0x359[7]; \
            uint64_t f0x360_64; \
            uint64_t f0x368_64; \
            uint32_t f0x370_32; \
            uint8_t _pad_0x374[8]; \
            uint32_t f0x37c_32; \
            uint8_t _pad_0x380[304]; \
            uint64_t f0x4b0_64;  \
            uint64_t f0x4b8_64;  \
            uint64_t f0x4c0_64;  \
            uint64_t f0x4c8_64;  \
            uint64_t f0x4d0_64;  \
            uint64_t f0x4d8_64;  \
            uint64_t f0x4e0_64;  \
            uint64_t f0x4e8_64;  \
            uint64_t f0x4f0_64;  \
            uint64_t f0x4f8_64;  \
            uint64_t f0x500_64;  \
            uint64_t f0x508_64;  \
            uint64_t f0x510_64;  \
            uint64_t f0x518_64;  \
            uint64_t f0x520_64;  \
            uint64_t f0x528_64;  \
            uint8_t _pad_0x530[64]; \
            uint32_t f0x570_32; \
            uint8_t _pad_0x574[4]; \
            uint64_t f0x578_64;  \
            uint8_t _pad_0x580[40]; \
            uint32_t f0x5a8_32; \
            uint32_t f0x5ac_32; \
            uint8_t _pad_0x5b0[2704]; \
            uint16_t f0x1040_16; \
            uint8_t _pad_0x1042[14]; \
            uint32_t f0x1050_32; \
            uint8_t _pad_0x1054[28]; \
            uint32_t f0x1070_32; \
            uint8_t f0x1074_8; \
            uint8_t _pad_0x1075[11]; \
            uint8_t f0x1080_8; \
            uint8_t _pad_0x1081[3]; \
            uint32_t f0x1084_32; \
            uint32_t f0x1088_32; \
            uint8_t f0x108c_8; \
            uint8_t _pad_0x108d[3]; \
            uint32_t f0x1090_32; \
            uint32_t f0x1094_32; \
            uint8_t f0x1098_8; \
            uint8_t _pad_0x1099[3]; \
            uint32_t f0x109c_32; \
            uint8_t f0x10a0_8; \
            uint8_t _pad_0x10a1[3]; \
            uint32_t f0x10a4_32; \
            uint32_t f0x10a8_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[1432]; \
            uint64_t f0x5a8_64; \
            uint8_t _pad1_0x5b0[2804]; \
            uint64_t f0x10a4_64; \
        }; \
    };
struct class_14651ebd0 { union { struct class_14651ebd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651ebd0 
#ifdef __cplusplus
int32_t vf2(); struct class_14651ebd0 * ctor(); struct class_14651ebd0 * vf0(uint32_t a2); uint64_t sub_14098cac0(); uint64_t vf4(); void sub_14399b6c0(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651ebd0) == 4268, "");
#define s_140080400_1 class_1462ea990
#define s_140080400_0 class_14651ebd0

#define s_140080400_0 class_14651ebd0
struct class_14651ebd0;
#define s_140080400_1 class_1462ea990
struct class_1462ea990;

void sub_140080400(struct s_140080400_0 *a1, struct s_140080400_1 *a2);

#ifdef __cplusplus
}
#endif
