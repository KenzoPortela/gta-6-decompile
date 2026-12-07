#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#define s_140a28620_2 s_140a28500_32
#define s_140a285d0_32 s_14003e200_32
#define s_140a285d0_33 s_140003340_34
#define s_140a28620_32 s_1405334e0_37
#define s_140a28820_32 s_140040120_33
#define s_140a28820_34 s_1404b31d0_0
#define s_140ef8120_0 s_140143bb0_42
#define s_144fa9510_0 s_14095c9d0_1
#define s_144fcb220_0 s_1410c9460_3

#define FD_SLOTS_class_146397030 FD_SLOTS_class_1463948f0 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146397030_vtbl { FD_SLOTS_class_146397030 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397030_vtbl) == 176, "");
#define FD_FIELDS_class_146397030 FD_FIELDS_class_1463948f0 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[24]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[3072]; \
    uint32_t f0xc38_32; \
    uint8_t _pad_0xc3c[4]; \
    uint32_t f0xc40_32; \
    uint32_t f0xc44_32; \
    uint32_t f0xc48_32; \
    uint32_t f0xc4c_32; \
    uint64_t f0xc50_64;  \
    uint8_t _pad_0xc58[5560];
struct class_146397030 { union { struct class_146397030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397030 
#ifdef __cplusplus
int32_t vf18(); struct class_146397030 * ctor(void *a2); struct class_146397030 * deleting_dtor(uint32_t a2); uint64_t vf16(); void vf1(struct s_140a28500_1 *a2); void vf19(); void vf3(struct s_141fe6980_1 *a2); void vf8(struct s_1413f4540_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397030) == 8720, "");
struct s_140a28500_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a28500_1) == 28, "");
struct s_140a28500_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a28500_32) == 68, "");
struct s_140a28820_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a28820_33) == 26, "");
#define s_140a28820_0 class_146397030

struct class_146397030;
struct s_140a28500_1;
struct s_140a28500_32;
struct s_140143bb0_42;
struct s_14095c9d0_1;
struct s_1410c9460_3;

extern const uint8_t g_1462045d0[];
extern uint64_t g_1498f84b8;

int8_t sub_140a285c0(struct s_144fa9510_0 *a1);
int8_t sub_140a285d0(uint32_t a1);
void sub_140a28620(uint32_t a1, void *a2, struct s_140a28620_2 *a3, uint64_t a4, uint32_t a5);
void sub_140a28710(struct s_144fcb220_0 *a1, struct s_140ef8120_0 *a2);
void sub_140a28730(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_140a28820(struct class_146397030 *a1, uint32_t a2, int32_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
