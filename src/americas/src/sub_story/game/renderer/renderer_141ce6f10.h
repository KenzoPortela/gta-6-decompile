#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146301c90 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11; \
    fn_t vf12__purecall; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16__purecall; \
    fn_t vf17__purecall; \
    fn_t vf18__purecall; \
    fn_t vf19__purecall; \
    fn_t vf20__purecall; \
    fn_t vf21;
#define FD_SLOTS_class_146301460 FD_SLOTS_class_146301c90
struct class_146301460_vtbl { FD_SLOTS_class_146301460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146301460_vtbl) == 176, "");
#define FD_FIELDS_class_146301c90
#define FD_FIELDS_class_146301460 FD_FIELDS_class_146301c90 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;
struct class_146301460 { union { struct class_146301460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146301460 
#ifdef __cplusplus
int32_t vf10(void *a2, uint64_t a3, struct s_140007b80_0 *a4); int32_t vf12(void *a2); int32_t vf20(void *a2, void *a3); int32_t vf7(void *a2, struct s_1429330d0_2 *a3, uint64_t a4); int32_t vf9(void *a2, uint64_t a3, struct s_140007b80_0 *a4); int8_t vf8(void *a2); struct class_146301460 * ctor(); struct class_146301460 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_141ce6f10_1 *a2, struct s_145a3f590_0 *a3); uint64_t vf16(void *a2); uint64_t vf17(void *a2); uint64_t vf18(void *a2, struct s_140003fc0_0 *a3); uint64_t vf19(void *a2, struct s_140003fc0_0 *a3); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146301460) == 88, "");
struct s_141ce6f10_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ce6f10_1) == 56, "");

struct class_146301460;
struct s_141ce6f10_1;
struct s_145a3f590_0;


#ifdef __cplusplus
}
#endif
