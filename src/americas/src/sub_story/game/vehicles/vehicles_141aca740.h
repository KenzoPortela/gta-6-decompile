#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aca740_33 s_14001b020_1
#define s_141aca740_34 s_140445540_32
#define s_141aca870_32 s_140001550_32
#define s_141aca870_33 s_140003a10_33
#define s_141aca870_34 s_140003fc0_33

#define FD_SLOTS_class_146545e90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146545e90_vtbl { FD_SLOTS_class_146545e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146545e90_vtbl) == 32, "");
#define FD_FIELDS_class_146545e90 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[196]; \
    uint32_t f0xd8_32; \
    uint8_t _pad_0xdc[4]; \
    uint8_t f0xe0_8; \
    uint8_t _pad_0xe1[23]; \
    uint64_t f0xf8_64; \
    uint8_t f0x100_8; \
    uint8_t _pad_0x101[3]; \
    uint32_t f0x104_32; \
    uint64_t f0x108_64; \
    uint16_t f0x110_16;
struct class_146545e90 { union { struct class_146545e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146545e90 
#ifdef __cplusplus
struct class_146545e90 * ctor(); struct class_146545e90 * vf0(uint32_t a2); void sub_141b62070(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146545e90) == 274, "");
#define s_141aca740_32 class_146628a10

struct class_1461f8a28;
struct class_146545e90;

extern const uint8_t g_1461f8a28[];
extern const uint8_t g_146545e90[];

uint64_t sub_141aca740(void *a1, uint64_t a2, uint32_t a3, struct class_146545e90 *a4);

#ifdef __cplusplus
}
#endif
