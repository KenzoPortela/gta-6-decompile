#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"

#define FD_SLOTS_class_1463d6020 FD_SLOTS_class_1463d6080
struct class_1463d6020_vtbl { FD_SLOTS_class_1463d6020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6020_vtbl) == 24, "");
#define FD_FIELDS_class_1463d6020 FD_FIELDS_class_1463d6080 \
    uint32_t f0x18_32; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    uint32_t f0x24_32;
struct class_1463d6020 { union { struct class_1463d6020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6020 
#ifdef __cplusplus
struct class_1463d6020 * ctor(struct class_1463d6250 *a2, uint64_t a3); uint128_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6020) == 40, "");
#define s_1431c16e0_1 class_1463d6250
#define s_1431c1640_32 class_146628a10

struct class_1463d6020;
struct class_1463d6250;

extern const uint8_t g_1463d6020[];


#ifdef __cplusplus
}
#endif
