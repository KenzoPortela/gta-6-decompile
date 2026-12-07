#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#define s_14085fee0_0 s_1400016d0_33
#define s_1408603c0_2 s_1400016d0_33
#define s_14085fee0_32 s_140001830_35
#define s_14085ffc0_0 s_1400882c0_35
#define s_14085ffc0_32 s_140001830_35
#define s_140860090_32 s_140692980_33
#define s_140860260_32 s_140001550_32
#define s_140860260_33 s_140001550_33
#define s_140860260_34 s_14000b5b0_33
#define s_1408603c0_32 s_1400095a0_32
#define s_1408603c0_35 s_140066dc0_40
#define s_1408603c0_36 s_140001830_35
#define s_1408603c0_37 s_1400095a0_32
#define s_1408603c0_38 s_1400019e0_34
#define s_1408603c0_39 s_140001440_34

#define FD_SLOTS_class_1466597d0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466597d0_vtbl { FD_SLOTS_class_1466597d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466597d0_vtbl) == 48, "");
#define FD_SLOTS_class_1466598d0 FD_SLOTS_class_146659900
struct class_1466598d0_vtbl { FD_SLOTS_class_1466598d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466598d0_vtbl) == 48, "");
#define FD_FIELDS_class_1466597d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[18]; \
            uint64_t f0x44_64; \
            uint16_t f0x4c_16; \
            uint8_t _pad_0x4e[2]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint8_t _pad_0x5a[6]; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[4]; \
            uint64_t f0x6c_64; \
            uint16_t f0x74_16; \
            uint8_t _pad_0x76[2]; \
            uint64_t f0x78_64;  \
            uint16_t f0x80_16; \
            uint8_t _pad_0x82[18]; \
            uint64_t f0x94_64; \
            uint16_t f0x9c_16; \
            uint8_t _pad_0x9e[2]; \
            uint64_t f0xa0_64;  \
            uint16_t f0xa8_16; \
            uint8_t _pad_0xaa[18]; \
            uint64_t f0xbc_64; \
            uint16_t f0xc4_16; \
            uint8_t _pad_0xc6[2]; \
            uint8_t f0xc8_8; \
            uint8_t _pad_0xc9[3]; \
            uint8_t f0xcc_8; \
            uint8_t _pad_0xcd[3]; \
            uint32_t f0xd0_32; \
            union { uint32_t f0xd4_32; float f0xd4_f32; }; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[4]; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint8_t f0xe8_8; \
            uint8_t _pad_0xe9[15]; \
            uint32_t f0xf8_32; \
            uint8_t f0xfc_8; \
            uint8_t _pad_0xfd[3]; \
            uint64_t f0x100_64; \
            uint16_t f0x108_16; \
            uint8_t f0x10a_8; \
            uint8_t _pad_0x10b[3]; \
            uint16_t f0x10e_16; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[4]; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint8_t _pad_0x120[8]; \
            uint64_t f0x128_64; \
            uint8_t _pad_0x130[16]; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[192]; \
            uint32_t f0xc8_32; \
            uint8_t _pad1_0xcc[12]; \
            uint64_t f0xd8_64; \
            uint64_t f0xe0_64; \
            uint32_t f0xe8_32; \
            uint8_t _pad1_0xec[28]; \
            uint32_t f0x108_32; \
            uint8_t _pad1_0x10c[12]; \
            uint64_t f0x118_64; \
            uint8_t _pad1_0x120[32]; \
            uint64_t f0x140_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[258]; \
            uint32_t f0x10a_32; \
        }; \
    };
struct class_1466597d0 { union { struct class_1466597d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466597d0 
#ifdef __cplusplus
struct class_1466597d0 * ctor(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466597d0) == 328, "");
#define FD_FIELDS_class_1466598d0 FD_FIELDS_class_146659900 \
    uint8_t _pad_0x138[40];
struct class_1466598d0 { union { struct class_1466598d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466598d0 
#ifdef __cplusplus
int32_t vf4(); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466598d0) == 352, "");
struct s_1408603c0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[207];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t f0xfa_8;
    uint8_t f0xfb_8;
    uint32_t f0xfc_32;
    uint8_t f0x100_8;
    uint8_t _pad_0x101[23];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[16];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408603c0_0) == 308, "");
struct s_1408603c0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408603c0_33) == 16, "");
struct s_1408603c0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408603c0_34) == 40, "");

struct class_1466597d0;
struct s_1400016d0_33;
struct s_1400882c0_35;
struct s_1408603c0_0;
struct s_1400016d0_33;

extern const uint8_t g_146659790[];
extern const uint8_t g_1466598d0[];
extern const uint8_t g_146659900[];

void sub_14085fee0(struct s_14085fee0_0 *a1, struct s_1408603c0_2 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9);
void sub_14085ffc0(struct s_14085ffc0_0 *a1, void *a2, struct s_1408603c0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint8_t a11);
void *sub_140860090(uint32_t a1);
void sub_1408603c0(struct s_1408603c0_0 *a1, void *a2, struct s_1408603c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9);

#ifdef __cplusplus
}
#endif
