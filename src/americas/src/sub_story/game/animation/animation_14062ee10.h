#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146675580 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146675580_vtbl { FD_SLOTS_class_146675580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675580_vtbl) == 40, "");
#define FD_FIELDS_class_146675580 \
    uint16_t f0x8_16; \
    uint16_t f0xa_16; \
    uint16_t f0xc_16; \
    uint16_t f0xe_16; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[74]; \
    union { uint32_t f0x5c_32; float f0x5c_f32; }; \
    uint8_t _pad_0x60[8]; \
    uint32_t f0x68_32; \
    uint64_t f0x6c_64; \
    uint8_t f0x74_8; \
    uint8_t _pad_0x75[3]; \
    uint8_t f0x78_8; \
    uint8_t _pad_0x79[7];
struct class_146675580 { union { struct class_146675580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675580 
#ifdef __cplusplus
int32_t vf1(); struct class_146675580 * ctor(uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5); struct class_146675580 * vf0(uint32_t a2); uint64_t vf3(uint64_t a2, struct s_1400ffb50_32 *a3); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675580) == 128, "");

struct class_146675460;
struct class_146675520;
struct class_146675580;

extern const v256_t g_14617bf80;
extern const v256_t g_14617bfa0;
extern const uint8_t g_146675460[];
extern const uint8_t g_146675520[];
extern const uint8_t g_146675580[];

struct class_146675460 *sub_14062ee10(uint16_t a1, uint16_t a2, uint16_t a3, uint16_t a4);
struct class_146675520 *sub_14062ee60(uint16_t a1, uint16_t a2, uint16_t a3, uint16_t a4);
struct class_146675580 *sub_14062eef0(uint16_t a1, uint16_t a2, uint16_t a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
