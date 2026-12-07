#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#define s_144596870_32 s_1407d4d30_32
#define s_144596870_33 s_140096f50_41

#define FD_SLOTS_class_1466375f0 FD_SLOTS_class_14674a860 \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1466375f0_vtbl { FD_SLOTS_class_1466375f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466375f0_vtbl) == 80, "");
#define FD_FIELDS_class_1466375f0 FD_FIELDS_class_14674a860 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    union { uint32_t f0x2c_32; float f0x2c_f32; }; \
    uint8_t _pad_0x30[32]; \
    uint64_t f0x50_64;
struct class_1466375f0 { union { struct class_1466375f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466375f0 
#ifdef __cplusplus
int32_t vf6(struct s_140008a30_3 *a2); struct class_1466375f0 * ctor(); struct class_1466375f0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466375f0) == 88, "");
struct s_144596870_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[888];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[92];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144596870_0) == 1056, "");

struct s_144596870_0;

void sub_144596870(struct s_144596870_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
