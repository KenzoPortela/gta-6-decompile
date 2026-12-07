#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

#define FD_SLOTS_class_1464807a0 FD_SLOTS_class_14647c890
struct class_1464807a0_vtbl { FD_SLOTS_class_1464807a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464807a0_vtbl) == 96, "");
#define FD_FIELDS_class_1464807a0 FD_FIELDS_class_14647c890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x48[32]; \
            uint32_t f0x68_32; \
            uint8_t f0x6c_8; \
            uint8_t f0x6d_8; \
            uint8_t _pad_0x6e[2]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64;  \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x48[36]; \
            uint16_t f0x6c_16; \
        }; \
    };
struct class_1464807a0 { union { struct class_1464807a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464807a0 
#ifdef __cplusplus
struct class_1464807a0 * ctor(void *a2, void *a3, void *a4); struct class_1464807a0 * vf2(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464807a0) == 144, "");

struct class_1464807a0;

void *class_1464807a0__vf4(struct class_1464807a0 *self, void *a2);

#ifdef __cplusplus
}
#endif
