#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be8140_0 s_14006d0b0_0

#define FD_SLOTS_class_146530510 \
    fn_t vf0_deleting_dtor;
struct class_146530510_vtbl { FD_SLOTS_class_146530510 } __attribute__((packed));
_Static_assert(sizeof(struct class_146530510_vtbl) == 8, "");
#define FD_FIELDS_class_146530510 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint16_t f0x18_16; \
    uint8_t _pad_0x1a[2]; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[40]; \
    uint64_t f0x50_64;  \
    uint8_t _pad_0x58[40]; \
    uint64_t f0x80_64;  \
    uint8_t _pad_0x88[40]; \
    uint64_t f0xb0_64;  \
    uint8_t _pad_0xb8[40]; \
    uint32_t f0xe0_32; \
    uint8_t _pad_0xe4[12]; \
    uint64_t f0xf0_64;  \
    uint8_t _pad_0xf8[24]; \
    uint8_t f0x110_8; \
    uint8_t _pad_0x111[15]; \
    uint8_t f0x120_8; \
    uint8_t _pad_0x121[3]; \
    uint64_t f0x124_64; \
    uint8_t _pad_0x12c[4]; \
    uint64_t f0x130_64;  \
    uint8_t _pad_0x138[24]; \
    uint8_t f0x150_8; \
    uint8_t _pad_0x151[15]; \
    uint8_t f0x160_8; \
    uint8_t _pad_0x161[3]; \
    uint64_t f0x164_64; \
    uint8_t _pad_0x16c[4]; \
    uint64_t f0x170_64;  \
    uint8_t _pad_0x178[24]; \
    uint8_t f0x190_8; \
    uint8_t _pad_0x191[15]; \
    uint8_t f0x1a0_8; \
    uint8_t _pad_0x1a1[3]; \
    uint64_t f0x1a4_64; \
    uint8_t _pad_0x1ac[4]; \
    uint64_t f0x1b0_64;  \
    uint8_t _pad_0x1b8[24]; \
    uint8_t f0x1d0_8; \
    uint8_t _pad_0x1d1[15]; \
    uint8_t f0x1e0_8; \
    uint8_t _pad_0x1e1[3]; \
    uint64_t f0x1e4_64; \
    uint8_t _pad_0x1ec[4]; \
    uint32_t f0x1f0_32; \
    uint8_t _pad_0x1f4[13]; \
    uint8_t f0x201_8; \
    uint8_t _pad_0x202[42]; \
    uint32_t f0x22c_32; \
    uint8_t _pad_0x230[32]; \
    uint8_t f0x250_8; \
    uint8_t _pad_0x251[291]; \
    uint32_t f0x374_32; \
    uint8_t _pad_0x378[8]; \
    uint64_t f0x380_64; \
    uint32_t f0x388_32; \
    uint8_t _pad_0x38c[20]; \
    uint8_t f0x3a0_8; \
    uint8_t _pad_0x3a1[111]; \
    uint64_t f0x410_64; \
    uint32_t f0x418_32; \
    uint8_t f0x41c_8; \
    uint8_t f0x41d_8;
struct class_146530510 { union { struct class_146530510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146530510 
#ifdef __cplusplus
struct class_146530510 * ctor(); struct class_146530510 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146530510) == 1054, "");
struct s_140be8120_0 {
    uint8_t _pad_0x0[26912];
    uint64_t f0x6920_64;
    uint32_t f0x6928_32;
    uint8_t _pad_0x692c[4];
    uint64_t f0x6930_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be8120_0) == 26936, "");
struct s_140be8140_1 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[4];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be8140_1) == 288, "");
struct s_140be81e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[3];
    uint16_t f0x17_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be81e0_0) == 25, "");
struct s_140be81e0_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be81e0_32) == 104, "");

struct class_146530510;
struct s_140be8120_0;
struct s_14006d0b0_0;
struct s_140be8140_1;
struct s_140be81e0_0;

extern const uint8_t g_146530510[];
extern uint64_t g_1477bc190;

void sub_140be8120(struct s_140be8120_0 *a1);
void sub_140be8140(struct s_140be8140_0 *a1, struct s_140be8140_1 *a2);
int32_t sub_140be81e0(struct s_140be81e0_0 *a1);

#ifdef __cplusplus
}
#endif
