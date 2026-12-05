#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14001cc30.h"
#define s_14025e870_32 s_1400065c0_32

#define FD_SLOTS_class_146636560 FD_SLOTS_class_14674a860 \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14;
struct class_146636560_vtbl { FD_SLOTS_class_146636560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146636560_vtbl) == 120, "");
#define FD_FIELDS_class_146636560 FD_FIELDS_class_14674a860 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    union { uint64_t f0x20_64; struct class_1466321a0 *f0x20_p; }; \
    union { uint64_t f0x28_64; struct class_146636ef0 *f0x28_p; }; \
    union { uint64_t f0x30_64; struct class_146636ef0 *f0x30_p; };
struct class_146636560 { union { struct class_146636560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146636560 
#ifdef __cplusplus
int32_t vf6(struct s_140008a30_3 *a2, uint64_t a3, struct s_14459a7d0_3 *a4); int8_t vf14(); struct class_146636560 * ctor(); struct class_146636560 * vf0(uint32_t a2); uint64_t vf7(uint64_t a2); void * vf13(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146636560) == 56, "");

struct class_146636560;


#ifdef __cplusplus
}
#endif
