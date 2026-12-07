#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abce0.h"
#define s_1417abfe0_32 s_140247060_32

#define FD_SLOTS_class_1463d6290 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d6290_vtbl { FD_SLOTS_class_1463d6290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6290_vtbl) == 24, "");
#define FD_SLOTS_class_1463d63d0 FD_SLOTS_class_1463d60a0
struct class_1463d63d0_vtbl { FD_SLOTS_class_1463d63d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d63d0_vtbl) == 32, "");
#define FD_FIELDS_class_1463d6290 \
    uint64_t f0x8_64;
struct class_1463d6290 { union { struct class_1463d6290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6290 
#ifdef __cplusplus
struct class_1463d6290 * ctor(); struct class_1463d63d0 * vf2(uint64_t a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6290) == 16, "");
#define FD_FIELDS_class_1463d63d0 FD_FIELDS_class_1463d60a0 \
    uint32_t f0x28_32; \
    union { uint32_t f0x2c_32; float f0x2c_f32; }; \
    uint8_t f0x30_8;
struct class_1463d63d0 { union { struct class_1463d63d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d63d0 
#ifdef __cplusplus
struct class_1463d63d0 * ctor(struct class_1463d6290 *a2, uint64_t a3, uint64_t a4, uint64_t a5); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d63d0) == 49, "");
#define s_1417abf20_32 class_146628a10

struct class_1463d6290;
struct class_1463d63d0;

extern const uint8_t g_1463d63d0[];


#ifdef __cplusplus
}
#endif
