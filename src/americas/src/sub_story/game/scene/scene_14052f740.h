#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146624f30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32;
struct class_146624f30_vtbl { FD_SLOTS_class_146624f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146624f30_vtbl) == 264, "");
#define FD_FIELDS_class_146624f30 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint8_t _pad_0x14[4]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146624f30 { union { struct class_146624f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146624f30 
#ifdef __cplusplus
int32_t vf19(uint64_t a2, struct s_140674770_0 *a3, uint128_t a4); int8_t vf10(void *a2); struct class_146624f30 * deleting_dtor(uint64_t a2); uint64_t vf20(void *a2); uint64_t vf5(); uint64_t vf9(); void vf17(uint64_t a2, void *a3); void vf32(struct s_140101200_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146624f30) == 48, "");

struct class_146624f30;


#ifdef __cplusplus
}
#endif
