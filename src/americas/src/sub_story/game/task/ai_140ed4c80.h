#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#define s_140ed4c80_32 s_14001a900_38

#define FD_SLOTS_class_1465c0a50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13_deleting_dtor;
struct class_1465c0a50_vtbl { FD_SLOTS_class_1465c0a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0a50_vtbl) == 112, "");
#define FD_SLOTS_class_1465b87f0 FD_SLOTS_class_1465c0eb0
struct class_1465b87f0_vtbl { FD_SLOTS_class_1465b87f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b87f0_vtbl) == 64, "");
#define FD_FIELDS_class_1465c0a50 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64; \
    uint64_t f0x70_64;  \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64;  \
    uint64_t f0x88_64;  \
    uint8_t _pad_0x90[80]; \
    uint16_t f0xe0_16; \
    uint8_t _pad_0xe2[6]; \
    uint64_t f0xe8_64;  \
    uint8_t _pad_0xf0[80]; \
    uint16_t f0x140_16; \
    uint8_t _pad_0x142[6]; \
    uint64_t f0x148_64;  \
    uint8_t _pad_0x150[20]; \
    uint32_t f0x164_32; \
    union { uint32_t f0x168_32; float f0x168_f32; }; \
    uint8_t _pad_0x16c[36]; \
    uint8_t f0x190_8; \
    uint8_t _pad_0x191[31]; \
    uint8_t f0x1b0_8;
struct class_1465c0a50 { union { struct class_1465c0a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0a50 
#ifdef __cplusplus
int32_t vf6(); struct class_1465c0a50 * ctor(); struct class_1465c0a50 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); uint64_t vf2(void *a2); uint64_t vf3(void *a2); uint64_t vf4(void *a2); void sub_14123dfe0(uint8_t a2); void sub_144200b40(); void sub_1442012a0(); void sub_145747590(uint8_t a2); void sub_145df3690(void *a2); void sub_145df3710(void *a2); void vf10(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0a50) == 433, "");
#define FD_FIELDS_class_1465b87f0 FD_FIELDS_class_1465c0eb0 \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;
struct class_1465b87f0 { union { struct class_1465b87f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b87f0 
#ifdef __cplusplus
struct class_1465b87f0 * ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16); struct class_1465b87f0 * deleting_dtor(uint32_t a2); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b87f0) == 104, "");
#define s_140ed4e60_0 class_1465b87f0
#define s_140ed4e90_0 class_1465b87f0

struct class_1465b87f0;
struct class_1465c0a50;

void sub_140ed4e60(struct class_1465b87f0 *a1);
void sub_140ed4e90(struct class_1465b87f0 *a1);

#ifdef __cplusplus
}
#endif
