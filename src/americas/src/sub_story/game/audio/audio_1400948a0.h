#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"

#define FD_SLOTS_class_14639b880 FD_SLOTS_class_14639b670 \
    fn_t vf66__purecall; \
    fn_t vf67__purecall; \
    fn_t vf68__purecall; \
    fn_t vf69__purecall;
struct class_14639b880_vtbl { FD_SLOTS_class_14639b880 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639b880_vtbl) == 560, "");
#define FD_FIELDS_class_14639b880 FD_FIELDS_class_14639b670 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[3]; \
            uint8_t f0x1c_8; \
            uint8_t _pad_0x1d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[5]; \
            uint64_t f0x15_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x10[8]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
        }; \
    };
struct class_14639b880 { union { struct class_14639b880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639b880 
#ifdef __cplusplus
struct class_14639b880 * ctor(struct class_14639af80 *a2); uint64_t vf56(); void * vf1(); void * vf10(uint32_t a2); void * vf11(); void * vf5(); void * vf57(uint32_t a2); void * vf58(); void * vf59(); void * vf62(); void * vf63(uint32_t a2); void * vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639b880) == 32, "");

struct class_14639b880;


#ifdef __cplusplus
}
#endif
