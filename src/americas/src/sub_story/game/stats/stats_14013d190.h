#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"
#define s_14013d190_1 s_140001140_32
#define s_14013d190_32 s_140057c80_38
#define s_14013d190_33 s_140001440_34

#define FD_SLOTS_class_146376da0 FD_SLOTS_class_1463720d0
struct class_146376da0_vtbl { FD_SLOTS_class_146376da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146376da0_vtbl) == 256, "");
#define FD_FIELDS_class_146376da0 FD_FIELDS_class_1463720d0 \
    uint8_t _pad_0x38[4]; \
    union { uint32_t f0x3c_32; float f0x3c_f32; }; \
    union { uint32_t f0x40_32; float f0x40_f32; }; \
    uint8_t _pad_0x44[4];
struct class_146376da0 { union { struct class_146376da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146376da0 
#ifdef __cplusplus
float vf10(struct s_140001140_32 *a2, struct class_146661740 *a3); int32_t sub_145234720(struct s_1400016d0_33 *a2, struct s_14119cb90_34 *a3, void *a4); int32_t vf12(struct s_1404e2000_1 *a2, struct class_146661740 *a3); struct class_146376da0 * ctor(); void * sub_1452d75d0(struct s_1400682f0_33 *a2, struct class_146661740 *a3); void vf19(struct s_140660160_1 *a2, struct s_1406604a0_0 *a3); void vf2(void *a2, struct s_1452340d0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146376da0) == 72, "");
#define s_14013d190_2 class_146661740

struct class_146376da0;
struct s_140001140_32;
#define s_14013d190_2 class_146661740
struct class_146661740;

extern const uint8_t g_14615d5d8[];


#ifdef __cplusplus
}
#endif
