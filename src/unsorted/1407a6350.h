#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146506700 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146506700_vtbl { FD_SLOTS_class_146506700 } __attribute__((packed));
_Static_assert(sizeof(struct class_146506700_vtbl) == 48, "");
#define FD_FIELDS_class_146506700 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146506730 *f0x8_p; }; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_146506700 { union { struct class_146506700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146506700 
#ifdef __cplusplus
int32_t vf2(struct s_1437ae4f0_1 *a2, struct s_14006bd80_33 *a3); int32_t vf4(uint64_t a2, struct class_1466e4b68 *a3, uint32_t a4); int32_t vf5(uint64_t a2, struct s_1400016d0_33 *a3, uint32_t a4); struct class_146506700 * ctor(); struct class_146506700 * ctor_2(void *a2); struct class_146506700 * deleting_dtor(uint32_t a2); uint64_t vf3(void *a2, uint32_t a3); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146506700) == 33, "");
#define s_1407a6390_0 class_146506730

struct class_146506700;
struct class_146506730;

extern const uint8_t g_146506700[];
extern const uint8_t g_146506730[];

void sub_1407a6390(struct class_146506730 *a1);
struct class_146506730 *sub_1407a63c0(struct class_146506730 *a1, void *a2);

#ifdef __cplusplus
}
#endif
