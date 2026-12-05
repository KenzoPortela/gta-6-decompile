#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14118f8f0_0 s_140fe97c0_0
#define s_14118f8f0_32 s_1400189b0_35
#define s_14118f8f0_33 s_140003fc0_36
#define s_14118f8f0_34 s_140003fc0_36
#define s_14118fbc0_32 s_140003fc0_36
#define s_14118fbc0_33 s_140003fc0_36
#define s_14118fd90_32 s_1400189b0_35
#define s_14118fd90_33 s_1400189b0_35
#define s_14118fd90_34 s_140003fc0_36
#define s_14118fd90_35 s_140003fc0_36
#define s_141190000_32 s_140001550_32
#define s_141190000_33 s_140001550_33
#define s_141190000_34 s_140001550_33
#define s_141190000_35 s_140001550_33

#define FD_SLOTS_class_14633dbb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14633dbb0_vtbl { FD_SLOTS_class_14633dbb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633dbb0_vtbl) == 24, "");
#define FD_FIELDS_class_14633dbb0 \
    uint64_t f0x8_64;
struct class_14633dbb0 { union { struct class_14633dbb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633dbb0 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633dbb0) == 16, "");
struct s_14118fbc0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[40];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118fbc0_0) == 160, "");
struct s_14118fd90_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[40];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[56];
    uint16_t f0xf0_16;
    uint8_t f0xf2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14118fd90_0) == 243, "");
struct s_141190000_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141190000_0) == 45, "");

struct class_14633db90;
struct class_14633dbb0;
struct class_1465605e8;
struct class_146560800;
struct s_140fe97c0_0;
struct s_14118fbc0_0;
struct s_14118fd90_0;
struct s_141190000_0;

extern uint8_t g_1498fb708[];
extern uint32_t g_149930784;
extern uint32_t g_149930788;
extern uint32_t g_14993078c;
extern uint32_t g_149930790;
extern uint32_t g_149930794;

void sub_14118f8f0(struct s_14118f8f0_0 *a1);
void sub_14118fbc0(struct s_14118fbc0_0 *a1);
void sub_14118fd30(uint32_t a1);
void sub_14118fd90(struct s_14118fd90_0 *a1);
int32_t sub_141190000(struct s_141190000_0 *a1);

#ifdef __cplusplus
}
#endif
