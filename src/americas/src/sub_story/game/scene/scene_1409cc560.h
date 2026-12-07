#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409cc560_32 s_1400016d0_33
#define s_1409cc9a0_33 s_1400016d0_33
#define s_1409ccaa0_32 s_1400016d0_33
#define s_1409ccfe0_32 s_1400016d0_33
#define s_1409cc560_0 s_1401f16c0_32
#define s_1409cc8b0_0 s_1401f16c0_32
#define s_1409cc9a0_0 s_1401f16c0_32
#define s_1409ccaa0_0 s_1401f16c0_32
#define s_1409ccda0_0 s_1401f16c0_32
#define s_1409cce30_0 s_1401f16c0_32
#define s_1409ccfe0_0 s_1401f16c0_32
#define s_1409cc9a0_32 s_1401f16c0_34
#define s_1409cca50_0 s_1401f16c0_34
#define s_1409cce30_32 s_1401f16c0_34
#define s_1409ccfe0_34 s_1401f16c0_34
#define s_1409ccde0_2 s_140003340_40
#define s_1409cce30_33 s_140002320_36
#define s_1409ccfe0_33 s_140002320_36
#define s_1409ccfe0_35 s_140082570_33

#define FD_SLOTS_class_1463c0040 \
    fn_t vf0_deleting_dtor;
struct class_1463c0040_vtbl { FD_SLOTS_class_1463c0040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c0040_vtbl) == 8, "");
#define FD_FIELDS_class_1463c0040 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[12]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[8]; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[28]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[8]; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[28]; \
            uint16_t f0xb0_16; \
            uint8_t f0xb2_8; \
            uint8_t _pad_0xb3[1]; \
            uint64_t f0xb4_64; \
            uint32_t f0xbc_32; \
            uint8_t _pad_0xc0[104]; \
            uint64_t f0x128_64; \
            uint8_t _pad_0x130[64]; \
            uint64_t f0x170_64; \
            uint8_t _pad_0x178[256]; \
            uint32_t f0x278_32; \
            uint8_t f0x27c_8; \
            uint8_t _pad_0x27d[3]; \
            uint64_t f0x280_64; \
            uint8_t _pad_0x288[32]; \
            uint64_t f0x2a8_64; \
            uint8_t _pad_0x2b0[128]; \
            uint32_t f0x330_32; \
            uint8_t f0x334_8; \
            uint8_t _pad_0x335[11]; \
            uint64_t f0x340_64; \
            uint8_t _pad_0x348[272]; \
            uint32_t f0x458_32; \
            uint8_t _pad_0x45c[3]; \
            uint8_t f0x45f_8; \
            uint32_t f0x460_32; \
            uint32_t f0x464_32; \
            uint64_t f0x468_64;  \
            uint32_t f0x470_32; \
            uint8_t f0x474_8; \
            uint8_t _pad_0x475[139]; \
            uint32_t f0x500_32; \
            uint8_t f0x504_8; \
            uint8_t _pad_0x505[11]; \
            uint32_t f0x510_32; \
            uint8_t _pad_0x514[132]; \
            uint64_t f0x598_64; \
            union { uint32_t f0x5a0_32; float f0x5a0_f32; }; \
            uint16_t f0x5a4_16; \
            uint8_t f0x5a6_8; \
            uint8_t _pad_0x5a7[1]; \
            uint32_t f0x5a8_32; \
            uint8_t _pad_0x5ac[4]; \
            uint64_t f0x5b0_64;  \
            uint64_t f0x5b8_64; \
            uint32_t f0x5c0_32; \
            uint8_t _pad_0x5c4[4]; \
            uint32_t f0x5c8_32; \
            uint32_t f0x5cc_32; \
            uint32_t f0x5d0_32; \
            uint32_t f0x5d4_32; \
            uint32_t f0x5d8_32; \
            uint32_t f0x5dc_32; \
            uint32_t f0x5e0_32; \
            uint32_t f0x5e4_32; \
            uint32_t f0x5e8_32; \
            uint32_t f0x5ec_32; \
            uint32_t f0x5f0_32; \
            uint32_t f0x5f4_32; \
            uint32_t f0x5f8_32; \
            uint8_t _pad_0x5fc[12]; \
            uint64_t f0x608_64;  \
            uint8_t _pad_0x610[32]; \
            uint32_t f0x630_32; \
            uint32_t f0x634_32; \
            uint32_t f0x638_32; \
            uint32_t f0x63c_32; \
            uint32_t f0x640_32; \
            uint32_t f0x644_32; \
            uint8_t _pad_0x648[32]; \
            uint32_t f0x668_32; \
            uint32_t f0x66c_32; \
            uint32_t f0x670_32; \
            uint32_t f0x674_32; \
            uint8_t _pad_0x678[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1112]; \
            uint64_t f0x460_64; \
        }; \
    };
struct class_1463c0040 { union { struct class_1463c0040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c0040 
#ifdef __cplusplus
int32_t sub_14307c7d0(uint64_t a2); int8_t sub_141ff18d0(uint64_t a2); struct class_1463c0040 * ctor(struct s_1400016d0_33 *a2, struct s_1413e6540_2 *a3); struct class_1463c0040 * deleting_dtor(uint32_t a2); void dtor(); void sub_140c17f60(struct s_1400016d0_33 *a2); void sub_1413e6540(struct s_1400016d0_33 *a2, struct s_1413e6540_2 *a3); void sub_1413e6870(struct s_1400016d0_33 *a2, uint32_t a3); void sub_141dab100(uint32_t a2, struct s_1400016d0_33 *a3); void sub_141dab110(); void sub_141ff2980(uint32_t a2, struct s_1408a6810_49 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c0040) == 1664, "");
struct s_1409cc560_33 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint64_t f0x7c_64;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc560_33) == 136, "");
struct s_1409cc8b0_32 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[611];
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc8b0_32) == 660, "");

struct class_1463c0040;
struct class_1463c0050;
struct s_1401f16c0_32;
struct s_1401f16c0_32;
struct s_1401f16c0_34;
struct s_140003340_40;
#define s_1452feca0_0 class_146628a10
struct class_146628a10;

__regs_t sub_1409cc560(struct class_1463c0050 *a1, uint64_t a2);
int32_t sub_1409cc8a0(struct s_1409cc8b0_0 *a1, uint8_t a2);
int32_t sub_1409cc8b0(struct s_1409cc8b0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4);
void *sub_1409cc960(struct s_1452feca0_0 *a1, void *a2);
uint64_t sub_1409cc9a0(struct s_1409cc9a0_0 *a1);
int32_t sub_1409cca30(struct s_1452feca0_0 *a1, void *a2);
int32_t sub_1409cca50(struct s_1409cca50_0 *a1);
void sub_1409ccaa0(struct class_1463c0050 *a1, void *a2, void *a3);
int32_t sub_1409ccda0(struct class_1463c0050 *a1);
int32_t sub_1409ccde0(uint32_t a1, struct class_1463c0040 *a2, struct s_1409ccde0_2 *a3);
void sub_1409cce30(struct class_1463c0050 *a1, uint8_t a2, void *a3);
void sub_1409ccfe0(struct class_1463c0050 *a1, uint8_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
