#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#define s_1407c6310_32 s_14023f840_38

#define FD_SLOTS_class_1465b8d70 FD_SLOTS_class_1465c0eb0
struct class_1465b8d70_vtbl { FD_SLOTS_class_1465b8d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8d70_vtbl) == 64, "");
#define FD_SLOTS_class_1465bbf40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1465bbf40_vtbl { FD_SLOTS_class_1465bbf40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bbf40_vtbl) == 64, "");
#define FD_FIELDS_class_1465b8d70 FD_FIELDS_class_1465c0eb0 \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[8]; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    union { uint32_t f0x34_32; float f0x34_f32; }; \
    union { uint32_t f0x38_32; float f0x38_f32; }; \
    uint8_t _pad_0x3c[404]; \
    union { uint32_t f0x1d0_32; float f0x1d0_f32; };
struct class_1465b8d70 { union { struct class_1465b8d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8d70 
#ifdef __cplusplus
struct class_1465b8d70 * ctor(void *a2, void *a3, void *a4, uint64_t a5); struct class_1465b8d70 * deleting_dtor(uint32_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8d70) == 468, "");
#define FD_FIELDS_class_1465bbf40 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[104]; \
    uint64_t f0x98_64;  \
    uint32_t f0xa0_32; \
    uint32_t f0xa4_32; \
    uint64_t f0xa8_64; \
    uint8_t _pad_0xb0[104]; \
    uint64_t f0x118_64;  \
    uint32_t f0x120_32; \
    uint32_t f0x124_32; \
    uint64_t f0x128_64;
struct class_1465bbf40 { union { struct class_1465bbf40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bbf40 
#ifdef __cplusplus
int32_t vf4(); int32_t vf5(); int32_t vf6(); struct class_1465bbf40 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6); struct class_1465bbf40 * deleting_dtor(uint32_t a2); void * vf3(void *a2); void dtor(); void vf1(); void vf1(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bbf40) == 304, "");

struct class_1465b8d70;
struct class_1465bbf40;


#ifdef __cplusplus
}
#endif
