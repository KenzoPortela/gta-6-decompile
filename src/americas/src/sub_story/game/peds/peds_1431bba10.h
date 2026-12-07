#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"
#define s_1431bbab0_32 s_140001440_32

#define FD_SLOTS_class_1463d60c0 FD_SLOTS_class_1463d6080 \
    fn_t vf3__purecall;
struct class_1463d60c0_vtbl { FD_SLOTS_class_1463d60c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d60c0_vtbl) == 32, "");
#define FD_SLOTS_class_1463d6100 FD_SLOTS_class_1463d60c0
struct class_1463d6100_vtbl { FD_SLOTS_class_1463d6100 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6100_vtbl) == 32, "");
#define FD_FIELDS_class_1463d60c0 FD_FIELDS_class_1463d6080 \
    uint32_t f0x18_32;
struct class_1463d60c0 { union { struct class_1463d60c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d60c0 
#ifdef __cplusplus
struct class_1463d60c0 * ctor(struct class_1463d8d70 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d60c0) == 28, "");
#define FD_FIELDS_class_1463d6100 FD_FIELDS_class_1463d60c0 \
    uint8_t _pad_0x1c[4]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; };
struct class_1463d6100 { union { struct class_1463d6100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6100 
#ifdef __cplusplus
float vf3(); struct class_1463d6100 * ctor(struct class_1463d8d70 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6100) == 40, "");
#define s_1431bba10_32 class_146628a10

struct class_1463d60c0;
struct class_1463d6100;
struct class_1463d8d70;

extern const uint8_t g_1463d60c0[];
extern const uint8_t g_1463d6100[];


#ifdef __cplusplus
}
#endif
