#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"

#define FD_SLOTS_class_14639afb0 FD_SLOTS_class_14639b670
struct class_14639afb0_vtbl { FD_SLOTS_class_14639afb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639afb0_vtbl) == 528, "");
#define FD_FIELDS_class_14639afb0 FD_FIELDS_class_14639b670 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint16_t f0x1c_16; \
            uint8_t f0x1e_8; \
            uint8_t f0x1f_8; \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t f0x22_8; \
            uint8_t f0x23_8; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[6]; \
            uint16_t f0x1e_16; \
            uint8_t _pad1_0x20[1]; \
            uint16_t f0x21_16; \
        }; \
    };
struct class_14639afb0 { union { struct class_14639afb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639afb0 
#ifdef __cplusplus
__regs_t vf12(); int32_t vf10(uint32_t a2); int32_t vf6(); int8_t sub_1412cfff0(); int8_t vf31(); struct class_14639afb0 * ctor(struct class_14639af80 *a2); struct class_14639afb0 * deleting_dtor(uint32_t a2); struct s_140094bc0_1 * vf13(struct s_140094bc0_1 *a2); uint64_t vf15(); uint64_t vf4(uint64_t a2, uint32_t a3); uint64_t vf50(); void * vf14(void *a2); void sub_142f17c50(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639afb0) == 40, "");

struct class_14639afb0;


#ifdef __cplusplus
}
#endif
