#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465b7d70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b7d70_vtbl { FD_SLOTS_class_1465b7d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7d70_vtbl) == 72, "");
#define FD_FIELDS_class_1465b7d70 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64; \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64; \
            uint64_t f0x78_64;  \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint8_t _pad_0x88[16]; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint8_t _pad_0xc0[12]; \
            uint32_t f0xcc_32; \
            uint8_t f0xd0_8; \
            uint8_t f0xd1_8; \
            uint8_t f0xd2_8; \
            uint8_t f0xd3_8; \
            uint8_t f0xd4_8; \
            uint8_t f0xd5_8; \
            uint8_t f0xd6_8; \
            uint8_t f0xd7_8; \
            uint8_t f0xd8_8; \
            uint8_t f0xd9_8; \
            uint8_t f0xda_8; \
            uint8_t f0xdb_8; \
            uint8_t f0xdc_8; \
            uint8_t f0xdd_8; \
            uint8_t f0xde_8; \
            uint8_t f0xdf_8; \
            uint8_t f0xe0_8; \
            uint8_t _pad_0xe1[1]; \
            uint8_t f0xe2_8; \
            uint8_t _pad_0xe3[2]; \
            uint8_t f0xe5_8; \
            uint8_t f0xe6_8; \
            uint8_t f0xe7_8; \
            uint8_t f0xe8_8; \
            uint8_t f0xe9_8; \
            uint8_t f0xea_8; \
            uint8_t f0xeb_8; \
            uint8_t f0xec_8; \
            uint8_t f0xed_8; \
            uint8_t _pad_0xee[2]; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[120]; \
            uint64_t f0x80_64; \
            uint8_t _pad1_0x88[72]; \
            uint64_t f0xd0_64; \
            uint8_t _pad1_0xd8[14]; \
            uint64_t f0xe6_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[124]; \
            uint64_t f0x84_64; \
            uint8_t _pad2_0x8c[73]; \
            uint16_t f0xd5_16; \
        }; \
    };
struct class_1465b7d70 { union { struct class_1465b7d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7d70 
#ifdef __cplusplus
int32_t sub_14045f510(uint32_t a2); int32_t sub_144224500(); int32_t sub_144224960(uint32_t a2); int8_t sub_1406de550(); int8_t sub_1406de570(); int8_t sub_140ae2840(); struct class_1465b7d70 * ctor(struct s_145c18db0_1 *a2); struct class_1465b7d70 * vf3(uint32_t a2); uint64_t sub_1406de460(); uint64_t sub_140ae2580(); uint64_t sub_1420b9860(); uint64_t sub_1442245c0(); uint64_t sub_144224870(int32_t a2); uint64_t vf5(); void sub_1409ac5a0(struct s_1400016d0_33 *a2); void sub_140aa00f0(); void sub_140d47a50(); void sub_1420b9640(struct s_1400016d0_33 *a2); void sub_1420b96e0(); void sub_1420b9780(); void sub_144224620(); void sub_144224710(uint64_t a2, uint64_t a3); void sub_144224860(); void sub_144224860(uint64_t x1); void sub_144224980();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7d70) == 256, "");

int32_t class_14664ad10__vf4(void);

#ifdef __cplusplus
}
#endif
