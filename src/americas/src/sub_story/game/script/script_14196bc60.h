#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"
#define s_14196bc60_32 s_1400682f0_32
#define s_14196bc60_33 s_1400682f0_33
#define s_14196be30_2 s_1400044d0_16
#define s_14196be30_3 s_1400044d0_16
#define s_141044ef0_0 s_140082520_32

#define FD_SLOTS_class_146376aa0 FD_SLOTS_class_1463720d0
struct class_146376aa0_vtbl { FD_SLOTS_class_146376aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146376aa0_vtbl) == 256, "");
#define FD_FIELDS_class_146376aa0 FD_FIELDS_class_1463720d0 \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4];
struct class_146376aa0 { union { struct class_146376aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146376aa0 
#ifdef __cplusplus
int32_t vf7(void *a2, void *a3, struct s_142d19db0_3 *a4); int8_t sub_14196be30(uint32_t a2, struct s_1400044d0_16 *a3, struct s_1400044d0_16 *a4); struct class_146376aa0 * ctor(); void vf18(struct s_142d19f50_1 *a2, struct s_142d19770_2 *a3); void vf19(struct s_14196bc60_1 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146376aa0) == 72, "");
struct s_14196bc60_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196bc60_1) == 24, "");
#define s_14196be30_0 class_146376aa0

struct class_146376aa0;
struct s_140082520_32;
struct s_14196bc60_1;
struct s_1400044d0_16;
struct s_1400044d0_16;

void sub_14196bdf0(struct s_141044ef0_0 *a1, void *a2);
int8_t sub_14196bfd0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
