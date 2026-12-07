#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"

#define FD_SLOTS_class_1465e5a50 FD_SLOTS_class_1465e5a20
struct class_1465e5a50_vtbl { FD_SLOTS_class_1465e5a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5a50_vtbl) == 48, "");
#define FD_FIELDS_class_1465e5a50 FD_FIELDS_class_1465e5a20 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint32_t f0x24_32; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
        }; \
    };
struct class_1465e5a50 { union { struct class_1465e5a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5a50 
#ifdef __cplusplus
double vf1(); struct class_1465e5a50 * ctor(uint32_t a2, uint8_t a3, float a4, uint32_t a5, uint64_t a6, uint32_t a7); struct class_1465e5a50 * ctor_2(); struct class_1465e5a50 * deleting_dtor(uint32_t a2); void * vf3(); void * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5a50) == 64, "");

struct class_1465e5a50;


#ifdef __cplusplus
}
#endif
