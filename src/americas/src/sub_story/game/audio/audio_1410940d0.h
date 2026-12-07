#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"

#define FD_SLOTS_class_14639c870 FD_SLOTS_class_14639b670
struct class_14639c870_vtbl { FD_SLOTS_class_14639c870 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639c870_vtbl) == 528, "");
#define FD_FIELDS_class_14639c870 FD_FIELDS_class_14639b670 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x10_64; struct class_14639c840 *f0x10_p; }; \
            uint64_t f0x18_64;  \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t _pad_0x22[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[16]; \
            uint16_t f0x20_16; \
        }; \
    };
struct class_14639c870 { union { struct class_14639c870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639c870 
#ifdef __cplusplus
struct class_14639c870 * ctor(struct class_14639c840 *a2); struct class_14639c870 * deleting_dtor(uint32_t a2); struct class_14639c870 * vf45(); struct class_14639c870 * vf57(uint64_t a2); struct class_1463a78c0 * vf2(); uint64_t vf1(); uint64_t vf6(); void dtor(); void sub_141094200(); void vf10(); void vf11(); void vf37(); void vf4(struct s_14031f560_33 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639c870) == 40, "");

struct class_14639c870;


#ifdef __cplusplus
}
#endif
