#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140c73390.h"
#define s_14155a0c0_32 s_140001550_32
#define s_14155a0c0_33 s_140003a10_33
#define s_14155a0c0_34 s_14011b010_33
#define s_14155a0c0_35 s_140003a10_33
#define s_14155a0c0_36 s_140003a10_33
#define s_14155a0c0_37 s_140003a10_33

#define FD_SLOTS_class_146209118 \
    fn_t vf0_deleting_dtor;
struct class_146209118_vtbl { FD_SLOTS_class_146209118 } __attribute__((packed));
_Static_assert(sizeof(struct class_146209118_vtbl) == 8, "");
#define FD_SLOTS_class_1466807f0 FD_SLOTS_class_146209118 \
    fn_t vf1;
#define FD_SLOTS_class_14667a140 FD_SLOTS_class_1466807f0
struct class_14667a140_vtbl { FD_SLOTS_class_14667a140 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667a140_vtbl) == 16, "");
#define FD_SLOTS_class_1466801b8 FD_SLOTS_class_1466807f0
struct class_1466801b8_vtbl { FD_SLOTS_class_1466801b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466801b8_vtbl) == 16, "");
#define FD_FIELDS_class_146209118 FD_FIELDS_class_1465e3ea0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x48_8; \
            uint8_t f0x49_8; \
            uint8_t f0x4a_8; \
            uint8_t f0x4b_8; \
            uint16_t f0x4c_16; \
            uint8_t _pad_0x4e[1]; \
            uint32_t f0x4f_32; \
            uint8_t f0x53_8; \
            uint8_t f0x54_8; \
            uint8_t _pad_0x55[3]; \
            uint8_t f0x58_8; \
            uint8_t _pad_0x59[1]; \
            uint16_t f0x5a_16; \
            uint8_t f0x5c_8; \
            uint8_t _pad_0x5d[3]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint8_t f0x68_8; \
            uint8_t f0x69_8; \
            uint8_t f0x6a_8; \
            uint8_t f0x6b_8; \
            uint8_t f0x6c_8; \
            uint8_t _pad_0x6d[1]; \
            uint64_t f0x6e_64; \
            uint8_t f0x76_8; \
            uint8_t _pad_0x77[1]; \
            uint8_t f0x78_8; \
            uint8_t f0x79_8; \
            uint16_t f0x7a_16; \
            uint8_t f0x7c_8; \
            uint8_t f0x7d_8; \
            uint8_t _pad_0x7e[1]; \
            uint32_t f0x7f_32; \
            uint8_t f0x83_8; \
            uint8_t f0x84_8; \
            uint8_t f0x85_8; \
            uint8_t f0x86_8; \
            uint8_t f0x87_8; \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[1]; \
            uint16_t f0x8a_16; \
            uint32_t f0x8c_32; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[3]; \
            uint16_t f0x94_16; \
            uint8_t _pad_0x96[2]; \
            uint16_t f0x98_16; \
            uint16_t f0x9a_16; \
            uint8_t f0x9c_8; \
            uint16_t f0x9d_16; \
            uint8_t f0x9f_8; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[1]; \
            uint8_t f0xa2_8; \
            uint8_t _pad_0xa3[1]; \
            uint16_t f0xa4_16; \
            uint8_t _pad_0xa6[2]; \
            uint16_t f0xa8_16; \
            uint16_t f0xaa_16; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            uint32_t f0xb0_32; \
            uint16_t f0xb4_16; \
            uint8_t _pad_0xb6[2]; \
            uint8_t f0xb8_8; \
            uint8_t _pad_0xb9[1]; \
            uint16_t f0xba_16; \
            union { uint32_t f0xbc_32; float f0xbc_f32; }; \
            uint32_t f0xc0_32; \
            uint16_t f0xc4_16; \
            uint8_t _pad_0xc6[2]; \
            uint16_t f0xc8_16; \
            uint16_t f0xca_16; \
            uint16_t f0xcc_16; \
            uint8_t f0xce_8; \
            uint8_t _pad_0xcf[1]; \
            uint16_t f0xd0_16; \
            uint8_t _pad_0xd2[2]; \
            uint16_t f0xd4_16; \
            uint8_t _pad_0xd6[2]; \
            uint8_t f0xd8_8; \
            uint8_t f0xd9_8; \
            uint8_t f0xda_8; \
            uint8_t _pad_0xdb[5]; \
            uint8_t f0xe0_8; \
            uint8_t _pad_0xe1[1]; \
            uint16_t f0xe2_16; \
            uint16_t f0xe4_16; \
            uint8_t _pad_0xe6[2]; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[4]; \
            union { uint32_t f0xf0_32; float f0xf0_f32; }; \
            uint16_t f0xf4_16; \
            uint8_t _pad_0xf6[2]; \
            uint8_t f0xf8_8; \
            uint8_t f0xf9_8; \
            uint8_t f0xfa_8; \
            uint8_t f0xfb_8; \
            uint8_t f0xfc_8; \
            uint8_t _pad_0xfd[3]; \
            uint8_t f0x100_8; \
            uint16_t f0x101_16; \
            uint8_t f0x103_8; \
            uint32_t f0x104_32; \
            union { uint64_t f0x108_64; struct class_1462093e0 *f0x108_p; }; \
            uint8_t f0x110_8; \
            uint8_t f0x111_8; \
            uint8_t f0x112_8; \
            uint8_t _pad_0x113[1]; \
            uint32_t f0x114_32; \
            uint32_t f0x118_32; \
            uint8_t _pad_0x11c[4]; \
            uint8_t f0x120_8; \
            uint8_t _pad_0x121[7]; \
            uint8_t f0x128_8; \
            uint8_t f0x129_8; \
            uint16_t f0x12a_16; \
            uint32_t f0x12c_32; \
            uint32_t f0x130_32; \
            uint32_t f0x134_32; \
            uint16_t f0x138_16; \
            uint16_t f0x13a_16; \
            uint8_t _pad_0x13c[2]; \
            uint64_t f0x13e_64; \
            uint8_t _pad_0x146[2]; \
            uint32_t f0x148_32; \
            uint32_t f0x14c_32; \
            uint32_t f0x150_32; \
            uint32_t f0x154_32; \
            uint32_t f0x158_32; \
            uint32_t f0x15c_32; \
            uint32_t f0x160_32; \
            uint32_t f0x164_32; \
            uint32_t f0x168_32; \
            uint32_t f0x16c_32; \
            uint32_t f0x170_32; \
            uint32_t f0x174_32; \
            uint8_t f0x178_8; \
            uint8_t f0x179_8; \
            uint8_t _pad_0x17a[1]; \
            uint8_t f0x17b_8; \
            uint8_t f0x17c_8; \
            uint8_t f0x17d_8; \
            uint8_t f0x17e_8; \
            uint8_t f0x17f_8; \
            uint8_t f0x180_8; \
            uint8_t f0x181_8; \
            uint8_t _pad_0x182[6]; \
            uint32_t f0x188_32; \
            uint8_t f0x18c_8; \
            uint8_t _pad_0x18d[3]; \
            uint16_t f0x190_16; \
            uint16_t f0x192_16; \
            uint32_t f0x194_32; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            uint8_t f0x50_8; \
            uint8_t _pad1_0x51[1]; \
            uint8_t f0x52_8; \
            uint8_t _pad1_0x53[1]; \
            uint32_t f0x54_32; \
            uint16_t f0x58_16; \
            uint8_t _pad1_0x5a[1]; \
            uint8_t f0x5b_8; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64;  \
            uint16_t f0x68_16; \
            uint16_t f0x6a_16; \
            uint16_t f0x6c_16; \
            uint8_t _pad1_0x6e[2]; \
            uint16_t f0x70_16; \
            uint8_t f0x72_8; \
            uint8_t f0x73_8; \
            uint8_t f0x74_8; \
            uint8_t f0x75_8; \
            uint16_t f0x76_16; \
            uint16_t f0x78_16; \
            uint8_t _pad1_0x7a[2]; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            uint8_t f0x80_8; \
            uint8_t f0x81_8; \
            uint8_t f0x82_8; \
            uint32_t f0x83_32; \
            uint8_t _pad1_0x87[1]; \
            uint16_t f0x88_16; \
            uint8_t _pad1_0x8a[2]; \
            uint64_t f0x8c_64; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            uint16_t f0x9c_16; \
            uint8_t f0x9e_8; \
            uint8_t _pad1_0x9f[1]; \
            uint16_t f0xa0_16; \
            uint8_t _pad1_0xa2[6]; \
            uint32_t f0xa8_32; \
            uint64_t f0xac_64; \
            uint32_t f0xb4_32; \
            uint16_t f0xb8_16; \
            uint8_t _pad1_0xba[6]; \
            uint64_t f0xc0_64;  \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint16_t f0xd8_16; \
            uint16_t f0xda_16; \
            uint8_t _pad1_0xdc[4]; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint64_t f0xe8_64;  \
            uint64_t f0xf0_64;  \
            uint16_t f0xf8_16; \
            uint16_t f0xfa_16; \
            uint32_t f0xfc_32; \
            uint32_t f0x100_32; \
            uint8_t _pad1_0x104[7]; \
            uint8_t f0x10b_8; \
            uint32_t f0x10c_32; \
            uint16_t f0x110_16; \
            uint8_t _pad1_0x112[5]; \
            uint32_t f0x117_32; \
            uint8_t _pad1_0x11b[5]; \
            uint32_t f0x120_32; \
            uint8_t _pad1_0x124[4]; \
            uint16_t f0x128_16; \
            uint8_t _pad1_0x12a[6]; \
            union { uint64_t f0x130_64; struct class_14667f0c0 *f0x130_p; }; \
            uint32_t f0x138_32; \
            uint8_t _pad1_0x13c[4]; \
            uint32_t f0x140_32; \
            uint16_t f0x144_16; \
            uint8_t _pad1_0x146[2]; \
            uint64_t f0x148_64;  \
            uint64_t f0x150_64;  \
            uint64_t f0x158_64;  \
            uint64_t f0x160_64; \
            uint64_t f0x168_64; \
            uint64_t f0x170_64;  \
            uint32_t f0x178_32; \
            uint32_t f0x17c_32; \
            uint64_t f0x180_64; \
            uint64_t f0x188_64;  \
            uint32_t f0x190_32; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x48_32; \
            uint8_t _pad2_0x4c[4]; \
            uint16_t f0x50_16; \
            uint8_t _pad2_0x52[6]; \
            uint32_t f0x58_32; \
            uint64_t f0x5c_64; \
            uint64_t f0x64_64; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            uint16_t f0x74_16; \
            uint8_t _pad2_0x76[2]; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            uint64_t f0x7c_64; \
            uint16_t f0x84_16; \
            uint8_t _pad2_0x86[2]; \
            uint32_t f0x88_32; \
            uint8_t _pad2_0x8c[4]; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            uint8_t _pad2_0x94[4]; \
            union { uint64_t f0x98_64; struct class_1461fe2f0 *f0x98_p; }; \
            uint32_t f0xa0_32; \
            uint8_t _pad2_0xa4[4]; \
            uint64_t f0xa8_64; \
            uint64_t f0xb0_64;  \
            uint32_t f0xb8_32; \
            uint8_t _pad2_0xbc[8]; \
            uint32_t f0xc4_32; \
            union { uint64_t f0xc8_64; struct class_14667c1b0 *f0xc8_p; }; \
            union { uint64_t f0xd0_64; struct class_1462093e0 *f0xd0_p; }; \
            uint32_t f0xd8_32; \
            uint8_t _pad2_0xdc[4]; \
            union { uint64_t f0xe0_64; struct class_146625660 *f0xe0_p; }; \
            uint8_t _pad2_0xe8[12]; \
            uint32_t f0xf4_32; \
            uint32_t f0xf8_32; \
            uint8_t _pad2_0xfc[4]; \
            uint64_t f0x100_64; \
            uint8_t _pad2_0x108[8]; \
            uint32_t f0x110_32; \
            uint8_t _pad2_0x114[4]; \
            uint64_t f0x118_64;  \
            union { uint64_t f0x120_64; struct class_1465a3000 *f0x120_p; }; \
            uint32_t f0x128_32; \
            uint8_t _pad2_0x12c[12]; \
            union { uint64_t f0x138_64; struct class_14667f230 *f0x138_p; }; \
            uint64_t f0x140_64; \
            uint8_t _pad2_0x148[48]; \
            uint64_t f0x178_64;  \
            uint8_t _pad2_0x180[12]; \
            uint32_t f0x18c_32; \
            uint64_t f0x190_64;  \
        }; \
        struct __attribute__((packed)) { \
            union { uint64_t f0x48_64; struct class_146209118 *f0x48_p; }; \
            uint32_t f0x50_32; \
            uint8_t _pad3_0x54[4]; \
            uint64_t f0x58_64;  \
            uint8_t _pad3_0x60[2]; \
            uint16_t f0x62_16; \
            uint8_t _pad3_0x64[4]; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            uint64_t f0x6c_64; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            uint64_t f0x78_64;  \
            uint16_t f0x80_16; \
            uint16_t f0x82_16; \
            uint32_t f0x84_32; \
            union { uint64_t f0x88_64; struct class_1461fe2f0 *f0x88_p; }; \
            uint64_t f0x90_64;  \
            uint8_t _pad3_0x98[4]; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64;  \
            uint8_t _pad3_0xa8[16]; \
            uint64_t f0xb8_64;  \
            uint8_t _pad3_0xc0[4]; \
            uint64_t f0xc4_64; \
            uint8_t _pad3_0xcc[12]; \
            uint64_t f0xd8_64;  \
            uint8_t _pad3_0xe0[24]; \
            uint64_t f0xf8_64;  \
            uint8_t _pad3_0x100[16]; \
            uint64_t f0x110_64; \
            uint8_t _pad3_0x118[16]; \
            uint64_t f0x128_64; \
            uint8_t _pad3_0x130[19]; \
            uint8_t f0x143_8; \
            uint32_t f0x144_32; \
            uint8_t _pad3_0x148[49]; \
            uint16_t f0x179_16; \
            uint8_t _pad3_0x17b[2]; \
            uint32_t f0x17d_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad4_0x48[8]; \
            union { uint64_t f0x50_64; struct class_146209118 *f0x50_p; }; \
            uint8_t _pad4_0x58[16]; \
            union { uint64_t f0x68_64; struct class_1466236a0 *f0x68_p; }; \
            uint64_t f0x70_64;  \
            uint8_t _pad4_0x78[8]; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            uint8_t _pad4_0x84[69]; \
            uint8_t f0xc9_8; \
            uint8_t _pad4_0xca[122]; \
            uint64_t f0x144_64; \
            uint8_t _pad4_0x14c[51]; \
            uint16_t f0x17f_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad5_0x48[33]; \
            uint32_t f0x69_32; \
            uint8_t _pad5_0x6d[5]; \
            uint16_t f0x72_16; \
            uint64_t f0x74_64; \
            uint8_t _pad5_0x7c[4]; \
            uint64_t f0x80_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad6_0x48[57]; \
            uint16_t f0x81_16; \
        }; \
    };
struct class_146209118 { union { struct class_146209118_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146209118 
#ifdef __cplusplus
struct class_146209118 * ctor(); struct class_146209118 * ctor(uint64_t x1); struct class_146209118 * ctor_10(); struct class_146209118 * ctor_12(); struct class_146209118 * ctor_14(); struct class_146209118 * ctor_14(uint64_t x1); struct class_146209118 * ctor_14(uint64_t x1, uint64_t x2); struct class_146209118 * ctor_5(); struct class_146209118 * ctor_7(); struct class_146209118 * sub_140787f40(uint32_t a2); uint64_t dtor(); uint64_t dtor_2(); uint64_t dtor_4(); void ctor_11(); void ctor_13(); void ctor_15(); void ctor_2(); void ctor_3(); void ctor_4(); void ctor_6(); void ctor_8(); void ctor_9(); void dtor_3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146209118) == 408, "");
#define FD_FIELDS_class_1466807f0 FD_FIELDS_class_146209118
#define FD_FIELDS_class_14667a140 FD_FIELDS_class_1466807f0
struct class_14667a140 { union { struct class_14667a140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667a140 
#ifdef __cplusplus
struct class_14667a140 * ctor(void *a2); struct class_14667a140 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667a140) == 408, "");
#define FD_FIELDS_class_1466801b8 FD_FIELDS_class_1466807f0 \
    uint8_t f0x198_8; \
    uint8_t _pad_0x199[39];
struct class_1466801b8 { union { struct class_1466801b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466801b8 
#ifdef __cplusplus
struct class_1466801b8 * ctor(void *a2); struct class_1466801b8 * ctor_2(); struct class_1466801b8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466801b8) == 448, "");

struct class_14667a140;

extern const uint8_t g_14667a140[];
extern const uint8_t g_1466807f0[];


#ifdef __cplusplus
}
#endif
