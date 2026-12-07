#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"

#define FD_SLOTS_class_14639e980 FD_SLOTS_class_14639b610 \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_14639e980_vtbl { FD_SLOTS_class_14639e980 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639e980_vtbl) == 80, "");
#define FD_FIELDS_class_14639e980 FD_FIELDS_class_14639b610 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[8]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_14639e980 { union { struct class_14639e980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639e980 
#ifdef __cplusplus
int16_t vf9(); struct class_14639e980 * ctor(struct class_14639e980 *a2); struct class_14639e980 * ctor_2(); struct class_14639e980 * deleting_dtor(uint32_t a2); struct class_14639e980 * vf4(); struct class_14639e9d0 * vf1(); struct s_140196350_32 * sub_142f143f0(struct s_140196350_32 *a2); struct s_140196350_32 * vf8(struct s_140196350_32 *a2, uint32_t a3); uint64_t vf2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639e980) == 48, "");

struct class_14639e980;

void sub_142f14360(uint64_t a1, struct class_14639e980 *a2);

#ifdef __cplusplus
}
#endif
