#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14005a070_32 s_140001140_32
#define s_14005a140_0 s_140007b80_0
#define s_14005a140_32 s_140001550_32
#define s_14005a140_34 s_140054df0_33
#define s_14005a140_35 s_140001830_35
#define s_14005a140_36 s_140007210_32

#define FD_SLOTS_class_146187c20 \
    fn_t vf0__purecall; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12__purecall; \
    fn_t vf13; \
    fn_t vf14__purecall; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24__purecall; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28__purecall; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38;
struct class_146187c20_vtbl { FD_SLOTS_class_146187c20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146187c20_vtbl) == 312, "");
#define FD_FIELDS_class_146187c20 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[3]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t _pad_0x32[2]; \
            uint32_t f0x34_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            union { uint64_t f0x20_64; struct class_1462fc060 *f0x20_p; }; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[28]; \
            uint32_t f0x24_32; \
            uint8_t _pad2_0x28[4]; \
            uint64_t f0x2c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[40]; \
            uint32_t f0x30_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad4_0x8[40]; \
            uint64_t f0x30_64; \
        }; \
    };
struct class_146187c20 { union { struct class_146187c20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146187c20 
#ifdef __cplusplus
int32_t vf37(); int8_t dtor(); int8_t vf15(uint64_t a2); struct class_146187c20 * ctor(); uint64_t vf29(); uint64_t vf5(); void sub_145abce40();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146187c20) == 56, "");
struct s_14005a140_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005a140_33) == 32, "");

struct class_146187c20;
struct s_140007b80_0;

void *sub_14005a070(void *a1, uint64_t a2);
void sub_14005a120(void *a1);
struct s_14005a140_0 *sub_14005a140(struct s_14005a140_0 *a1);

#ifdef __cplusplus
}
#endif
